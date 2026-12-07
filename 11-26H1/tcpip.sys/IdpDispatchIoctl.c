/*
 * XREFs of IdpDispatchIoctl
 * Callers:
 *     <none>
 * Callees:
 *     IdpProcessEnumStateIoctl
 *     IdpProcessQueryStatsIoctl
 *     WfpErrorToNtStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpDispatchIoctl(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // r8d
  unsigned int v5; // eax
  _DWORD *v6; // rbx
  unsigned int v7; // esi
  PVOID v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0;
  KeGetCurrentIrql();
  if ( gIdpShutdownInProgress )
  {
    v4 = -1073741077;
LABEL_3:
    v5 = WfpReportSysErrorAsNtStatus(v3, "IdpDispatchIoctl", v4);
    goto LABEL_15;
  }
  v6 = *(_DWORD **)(a2 + 184);
  v7 = v6[2];
  v3 = (unsigned int)(v6[6] - 1196034);
  if ( v6[6] != 1196034 )
  {
    if ( v6[6] == 1196036 )
    {
      v5 = IdpProcessQueryStatsIoctl(*(__int128 **)(a2 + 24), v7, &v13);
      goto LABEL_15;
    }
    v4 = -1073741823;
    goto LABEL_3;
  }
  v8 = 0LL;
  if ( !v7
    || ((v9 = *(_QWORD *)(a2 + 8), (*(_BYTE *)(v9 + 10) & 5) == 0)
      ? (v8 = MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000010u))
      : (v8 = *(PVOID *)(v9 + 24)),
        v8) )
  {
    v5 = IdpProcessEnumStateIoctl(*(_QWORD *)(a2 + 24), v6[4], (__int64)v8, v7, &v13);
  }
  else
  {
    v5 = WfpReportSysErrorAsNtStatus(v9, "MmGetSystemAddressForMdlSafe", -1073741801);
  }
LABEL_15:
  v10 = WfpErrorToNtStatus(v5);
  *(_QWORD *)(a2 + 56) = v13;
  v11 = v10;
  *(_DWORD *)(a2 + 48) = v10;
  IofCompleteRequest((PIRP)a2, 0);
  KeGetCurrentIrql();
  return v11;
}
