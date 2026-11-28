/*
 * XREFs of NtfsRestartVolume @ 0x140203D54
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     ReleaseRestartState @ 0x1400BC478 (ReleaseRestartState.c)
 *     UndoPass @ 0x1401CEB7C (UndoPass.c)
 *     OpenAttributesForRestart @ 0x1401CED6C (OpenAttributesForRestart.c)
 *     LfsResetUndoTotal @ 0x140203F20 (LfsResetUndoTotal.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 *     RedoPass @ 0x14029FD08 (RedoPass.c)
 */

char __fastcall NtfsRestartVolume(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // di
  void *v8; // [rsp+38h] [rbp-130h] BYREF
  __int64 v9; // [rsp+40h] [rbp-128h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v11[224]; // [rsp+60h] [rbp-108h] BYREF

  v10[1] = a2;
  v6 = 0;
  v9 = 0LL;
  v10[0] = 0LL;
  v8 = 0LL;
  memset(v11, 0, sizeof(v11));
  InitializeRestartState(a1, a2, v11, &v8, &v9, a3, 0);
  if ( v9 )
  {
    if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
      AnalysisPass(a1, a2, v9, v11, v10);
    if ( *(_WORD *)(*(_QWORD *)&v11[208] + 4LL) || *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1E015Bu);
        NtfsRaiseStatusInternal(a1, 3221225634LL, 0LL, 0LL, 1966427LL);
      }
      v6 = 1;
      if ( *(_DWORD *)(a2 + 4892) < 2u )
        OpenAttributesForRestart(a1, a2, (__int64)v11);
      RedoPass(a1);
      UndoPass(a1, a2);
    }
  }
  LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
  ReleaseRestartState(a2, (struct _ERESOURCE *)v11, v8, 1);
  return v6;
}
