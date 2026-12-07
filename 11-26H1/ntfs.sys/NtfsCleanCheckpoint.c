/*
 * XREFs of NtfsCleanCheckpoint
 * Callers:
 *     NtfsAcquireFileForCcFlush
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsReleaseScbFromLazyWrite
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsFspDispatch
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  __int64 v2; // rax
  GUID *v3; // [rsp+20h] [rbp-2B8h] BYREF
  _QWORD StartContext[82]; // [rsp+30h] [rbp-2A8h] BYREF

  memset(StartContext, 0, sizeof(StartContext));
  v3 = (GUID *)StartContext;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v3) )
  {
    HIWORD(v3->Data1) = 656;
  }
  NtfsSetIrpContextVcb((__int64)StartContext, a1);
  v2 = *(_QWORD *)(a1 + 1336);
  if ( !v2 )
  {
    v2 = *(_QWORD *)(a1 + 824);
  }
  StartContext[25] = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(StartContext[13] + 576LL));
  *(_DWORD *)(StartContext[13] + 572LL) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(StartContext[13] + 576LL));
  StartContext[2] |= 0x100uLL;
  NtfsFspDispatch((char *)StartContext);
}
