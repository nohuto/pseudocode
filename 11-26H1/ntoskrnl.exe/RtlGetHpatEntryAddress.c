/*
 * XREFs of RtlGetHpatEntryAddress
 * Callers:
 *     RtlApplyHotPatch
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlGetHpatEntryAddress(__int64 a1, unsigned int a2)
{
  return a1 + ((a2 >> 9 << 13) | (8LL * (a2 & 0x1FF)));
}
