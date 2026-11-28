/*
 * XREFs of PmIoctlGrowPartition @ 0x1C00181BC
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0001FD0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     PmGrowPartition @ 0x1C000A0C4 (PmGrowPartition.c)
 */

__int64 __fastcall PmIoctlGrowPartition(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  int v3; // ebx
  __int64 v5; // rbp
  __int64 v6; // rsi
  int DriveLayout; // eax
  PVOID v8; // rdi
  PVOID P; // [rsp+50h] [rbp+8h] BYREF
  LONGLONG v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_DWORD **)(a2 + 184);
  v3 = 0;
  P = 0LL;
  v5 = *(_QWORD *)(a1 + 64);
  if ( v2[4] >= 0x10u )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(v6 + 8) )
    {
      v2[4] = 0;
      v2[2] = 8;
      v2[6] = 475228;
      *(_QWORD *)(a2 + 24) = &v11;
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v5 + 24), (PIRP)a2);
      v3 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = v6;
      if ( v3 >= 0 )
      {
        KeWaitForSingleObject((PVOID)(v5 + 40), Executive, 0, 0, 0LL);
        DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v5, &P);
        v8 = P;
        v3 = DriveLayout;
        if ( DriveLayout >= 0 )
          v3 = PmGrowPartition(v5, (struct _DRIVE_LAYOUT_INFORMATION_EX *)P, v6, v11);
        KeReleaseMutex((PRKMUTEX)(v5 + 40), 0);
        if ( v8 )
          ExFreePoolWithTag(v8, 0);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)v3;
}
