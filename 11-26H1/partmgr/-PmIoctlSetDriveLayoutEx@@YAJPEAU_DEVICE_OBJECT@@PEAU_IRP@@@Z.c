/*
 * XREFs of ?PmIoctlSetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020974
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140022844 (-PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmIoctlSetDriveLayoutEx(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  unsigned int v4; // edx
  signed int v5; // ebx
  struct _DRIVE_LAYOUT_INFORMATION_EX *v6; // r15
  unsigned int v7; // esi
  unsigned __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rbx
  signed int v11; // eax
  struct _KMUTANT *v12; // rcx
  __int64 v13; // rcx

  v2 = *((_QWORD *)a2 + 23);
  v4 = *(_DWORD *)(v2 + 16);
  if ( v4 < 0x30 )
    return (unsigned int)-1073741820;
  v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)*((_QWORD *)a2 + 3);
  v7 = -1;
  v8 = 144LL * v6->PartitionCount;
  if ( v8 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v9 = v8 + 48;
  if ( v9 >= 0x30 )
    v7 = v9;
  v5 = v9 < 0x30 ? 0xC0000095 : 0;
  if ( v9 >= 0x30 )
  {
    if ( v4 < v7 )
      return (unsigned int)-1073741820;
    v10 = *((_QWORD *)a1 + 8);
    KeWaitForSingleObject((PVOID)(v10 + 56), Executive, 0, 0, 0LL);
    v11 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v10, v6);
    v12 = (struct _KMUTANT *)(v10 + 56);
    v5 = v11;
    KeReleaseMutex(v12, 0);
    if ( v5 >= 0 )
    {
      v13 = *(unsigned int *)(v2 + 8);
      if ( (unsigned int)v13 >= v7 )
        v13 = v7;
      *((_QWORD *)a2 + 7) = v13;
    }
  }
  return (unsigned int)v5;
}
