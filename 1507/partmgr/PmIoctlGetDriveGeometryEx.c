/*
 * XREFs of PmIoctlGetDriveGeometryEx @ 0x1C0016098
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0001FD0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlGetDriveGeometryEx(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbp
  int DriveLayout; // esi
  __int64 v6; // rbx
  int v7; // edx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  DriveLayout = *(_DWORD *)(a2 + 48);
  if ( DriveLayout >= 0 && *(_DWORD *)(v4 + 8) >= 0x38u )
  {
    v6 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v6 + 32) = 0LL;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    KeWaitForSingleObject((PVOID)(v2 + 40), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
    if ( DriveLayout >= 0 )
    {
      *(_DWORD *)(v6 + 32) = 24;
      v7 = *(_DWORD *)(v2 + 592);
      *(_DWORD *)(v6 + 36) = v7;
      if ( v7 )
      {
        if ( v7 == 1 )
          *(_OWORD *)(v6 + 40) = *(_OWORD *)(v2 + 600);
      }
      else
      {
        *(_QWORD *)(v6 + 40) = *(unsigned int *)(v2 + 600);
      }
    }
    KeReleaseMutex((PRKMUTEX)(v2 + 40), 0);
  }
  return (unsigned int)DriveLayout;
}
