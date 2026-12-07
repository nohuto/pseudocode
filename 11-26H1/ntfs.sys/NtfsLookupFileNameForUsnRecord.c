/*
 * XREFs of NtfsLookupFileNameForUsnRecord
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption
 * Callees:
 *     NtfsLookupPrimaryLink
 */

char __fastcall NtfsLookupFileNameForUsnRecord(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  char result; // al

  *(_QWORD *)(a1 + 16) |= 0x200000uLL;
  result = NtfsLookupPrimaryLink(a1, a2, a3, a4);
  *(_QWORD *)(a1 + 16) &= ~0x200000uLL;
  return result;
}
