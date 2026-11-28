/*
 * XREFs of NtfsLookupFileNameForUsnRecord @ 0x1400305F0
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsLookupPrimaryLink @ 0x140217D50 (NtfsLookupPrimaryLink.c)
 */

__int64 __fastcall NtfsLookupFileNameForUsnRecord(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) |= 0x200000uLL;
  result = NtfsLookupPrimaryLink();
  *(_QWORD *)(a1 + 16) &= ~0x200000uLL;
  return result;
}
