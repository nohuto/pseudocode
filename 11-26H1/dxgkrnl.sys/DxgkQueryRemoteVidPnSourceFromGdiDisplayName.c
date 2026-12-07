/*
 * XREFs of DxgkQueryRemoteVidPnSourceFromGdiDisplayName
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkQueryRemoteVidPnSourceFromGdiDisplayName(__int64 a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( Current )
  {
    return (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)Current + 11) + 456LL))(a1);
  }
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
  WdLogGlobalForLineNumber = 1728;
  v9 = PsGetCurrentProcess(v8, v7);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x 0x%I64x encountered exception",
    -1073741811LL,
    v9,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
