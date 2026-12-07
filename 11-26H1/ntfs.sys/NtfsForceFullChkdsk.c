/*
 * XREFs of NtfsForceFullChkdsk
 * Callers:
 *     NtfsCorruptionHandling
 *     NtfsMountVolume
 *     NtfsProcessAttachedCorruptions
 *     NtfsSetVcbDirtyFlag
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionSimple
 *     NtfsProcessPseudoCorruption
 *     NtfsTestCorruptionLru
 *     NtfsTriggerFullChkdsk
 */

__int64 __fastcall NtfsForceFullChkdsk(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  char v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)v9 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(v9, 1u, a2) < 0 )
  {
    return NtfsTriggerFullChkdsk(a1, *(_QWORD *)(a1 + 104));
  }
  NtfsBuildCorruptionCtx_CallStack(v9, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 104), (_DWORD **)v9);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 104), v9, a4, v8);
}
