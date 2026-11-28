/*
 * XREFs of NtfsForceProactiveScan @ 0x140262164
 * Callers:
 *     NtfsSpotVerifyExpiryWorker @ 0x1400BCD30 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1400CB620 (NtfsTriggerSpotVerify.c)
 *     NtfsProcessAttachedCorruptions @ 0x1401BFB3C (NtfsProcessAttachedCorruptions.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsProcessPseudoCorruption @ 0x1400B9740 (NtfsProcessPseudoCorruption.c)
 *     NtfsBuildCorruptionSimple @ 0x1400B9E4C (NtfsBuildCorruptionSimple.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTriggerProactiveScan @ 0x14026263C (NtfsTriggerProactiveScan.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, __int16 a2, int a3, int a4)
{
  int v7; // r9d
  char v9[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)v10 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(v10, 2u, a2) < 0 )
    return NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 104), 0LL);
  NtfsBuildCorruptionCtx_CallStack((unsigned int)v10, a3, 1, v7);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 104), v10);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 104), (__int64)v10, a4, v9);
}
