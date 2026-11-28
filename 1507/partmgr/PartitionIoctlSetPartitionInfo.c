/*
 * XREFs of PartitionIoctlSetPartitionInfo @ 0x1C0017888
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0001BA0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     PmSetPartitionInformationEx @ 0x1C001B184 (PmSetPartitionInformationEx.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int DriveLayout; // ebx
  char *v4; // rax
  int v6; // [rsp+30h] [rbp-88h] BYREF
  char v7; // [rsp+38h] [rbp-80h]

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) )
  {
    v4 = *(char **)(a2 + 24);
    v6 = 0;
    v7 = *v4;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 40LL), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v2 + 32), 0LL);
    if ( DriveLayout >= 0 )
    {
      if ( *(_DWORD *)(v2 + 112) )
        DriveLayout = -1073741808;
      else
        DriveLayout = PmSetPartitionInformationEx(v2, &v6);
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 40LL), 0);
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)DriveLayout;
}
