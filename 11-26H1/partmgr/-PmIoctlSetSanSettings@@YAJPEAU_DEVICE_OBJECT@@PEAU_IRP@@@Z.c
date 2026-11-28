/*
 * XREFs of ?PmIoctlSetSanSettings@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020A48
 * Callers:
 *     ?PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000C2D0 (-PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlSetSanSettings(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rax
  NTSTATUS v3; // ebx
  _DWORD *v4; // r14
  __int64 v5; // rbp
  _DWORD *v6; // r14
  char v7; // si
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  KeyHandle = 0LL;
  if ( *(_DWORD *)(v2 + 16) >= 8u )
  {
    v4 = (_DWORD *)*((_QWORD *)a2 + 3);
    if ( *v4 == 8 )
    {
      v5 = *((_QWORD *)a1 + 8);
      v6 = v4 + 1;
      v7 = 1;
      if ( (unsigned int)(*v6 - 1) > 5 )
      {
        v7 = 0;
        v3 = -1073741811;
      }
      else
      {
        KeWaitForSingleObject((PVOID)(v5 + 16), Executive, 0, 0, 0LL);
        v3 = IoOpenDriverRegistryKey(*(_QWORD *)(v5 + 8), 1LL, 2LL, 0LL, &KeyHandle);
        if ( v3 >= 0 )
        {
          v3 = ZwSetValueKey(KeyHandle, &SanPolicy, 0, 4u, v6, 4u);
          if ( v3 >= 0 )
            *(_DWORD *)(v5 + 160) = *v6;
        }
      }
      if ( KeyHandle )
        ZwClose(KeyHandle);
      if ( v7 )
        KeReleaseMutex((PRKMUTEX)(v5 + 16), 0);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)v3;
}
