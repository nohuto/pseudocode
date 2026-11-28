/*
 * XREFs of ?PmIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EB5C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlGetPartitionInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _DWORD *v2; // rax
  int v4; // ebp
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_DWORD *)*((_QWORD *)a2 + 23);
  v8 = 0LL;
  if ( v2[2] >= 0x20u )
  {
    v5 = *((_QWORD *)a1 + 8);
    v6 = *((_QWORD *)a2 + 3);
    v2[2] = 8;
    v2[4] = 0;
    v2[6] = 475228;
    *((_QWORD *)a2 + 3) = &v8;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v5 + 16), a2);
    v4 = *((_DWORD *)a2 + 12);
    *((_QWORD *)a2 + 3) = v6;
    if ( v4 >= 0 )
    {
      *(_OWORD *)v6 = 0LL;
      *(_OWORD *)(v6 + 16) = 0LL;
      KeWaitForSingleObject((PVOID)(v5 + 56), Executive, 0, 0, 0LL);
      *(_QWORD *)v6 = 0LL;
      *(_QWORD *)(v6 + 8) = v8;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_DWORD *)(v6 + 24) = 0;
      *((_QWORD *)a2 + 7) = 32LL;
      KeReleaseMutex((PRKMUTEX)(v5 + 56), 0);
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v4;
}
