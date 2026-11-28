/*
 * XREFs of NtfsCleanCheckpoint @ 0x14028DD70
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x140024890 (NtfsAcquireFileForCcFlush.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1401CFB80 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // [rsp+20h] [rbp-2B8h] BYREF
  _QWORD StartContext[82]; // [rsp+30h] [rbp-2A8h] BYREF

  memset(StartContext, 0, sizeof(StartContext));
  v3 = StartContext;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v3) )
    *((_WORD *)v3 + 1) = 656;
  NtfsSetIrpContextVcb((__int64)StartContext, a1);
  v2 = *(_QWORD *)(a1 + 1336);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 824);
  StartContext[25] = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(StartContext[13] + 576LL));
  *(_DWORD *)(StartContext[13] + 572LL) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(StartContext[13] + 576LL));
  StartContext[2] |= 0x100uLL;
  NtfsFspDispatch((char *)StartContext);
}
