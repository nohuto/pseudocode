/*
 * XREFs of NtfsForceFullChkdsk @ 0x1400C9F04
 * Callers:
 *     NtfsSetVcbDirtyFlag @ 0x140116ABC (NtfsSetVcbDirtyFlag.c)
 *     NtfsProcessAttachedCorruptions @ 0x1401BFB3C (NtfsProcessAttachedCorruptions.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsProcessPseudoCorruption @ 0x1400B9740 (NtfsProcessPseudoCorruption.c)
 *     NtfsBuildCorruptionSimple @ 0x1400B9E4C (NtfsBuildCorruptionSimple.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x140262D0C (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsForceFullChkdsk(__int64 a1, __int16 a2, int a3, int a4)
{
  int v7; // r9d
  char v9[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)v10 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(v10, 1u, a2) < 0 )
    return NtfsTriggerFullChkdsk(a1, *(_QWORD *)(a1 + 104));
  NtfsBuildCorruptionCtx_CallStack((unsigned int)v10, a3, 1, v7);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 104), v10);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 104), (__int64)v10, a4, v9);
}
