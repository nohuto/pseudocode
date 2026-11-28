/*
 * XREFs of NtOfsMarkFileModified @ 0x1C01E1248
 * Callers:
 *     EfsDeleteEfsData @ 0x1C01E8000 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C01E80E4 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01E8230 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01E8678 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C01E9A18 (SetEfsData.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x40000, 0, 0LL, 0LL, 0LL);
  NtfsReleaseFcb(a1, a2);
}
