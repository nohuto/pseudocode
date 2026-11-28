/*
 * XREFs of NtfsForceFullChkdsk @ 0x1C016DFF0
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0126D54 (NtfsCorruptionHandling.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C016F404 (NtfsProcessAttachedCorruptions.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C01E31FC (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C016AFB8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C016C888 (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C016F5AC (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C017023C (NtfsTestCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x1C0170548 (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsForceFullChkdsk(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9[4]; // [rsp+38h] [rbp-20h] BYREF

  if ( (int)NtfsBuildCorruptionSimple(v9, 1u, a2) < 0 )
    return NtfsTriggerFullChkdsk(a1, *(_QWORD *)(a1 + 64));
  NtfsBuildCorruptionCtx_CallStack(v9, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), v9);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 64), (unsigned int)v9, a4, (__int64)v8);
}
