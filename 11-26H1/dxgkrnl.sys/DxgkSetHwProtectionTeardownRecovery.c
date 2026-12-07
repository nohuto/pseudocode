/*
 * XREFs of DxgkSetHwProtectionTeardownRecovery
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSetHwProtectionTeardownRecovery(volatile void *Source)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 Destination; // [rsp+68h] [rbp+10h] BYREF

  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  Current = DXGPROCESS::GetCurrent(v2, v1);
  if ( Current )
  {
    return (*(__int64 (__fastcall **)(__int64 *))(*((_QWORD *)Current + 11) + 448LL))(&Destination);
  }
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
  WdLogGlobalForLineNumber = 1712;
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
