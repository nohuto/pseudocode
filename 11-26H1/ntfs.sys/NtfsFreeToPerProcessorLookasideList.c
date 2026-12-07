/*
 * XREFs of NtfsFreeToPerProcessorLookasideList
 * Callers:
 *     NtfsNonCachedIo
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeToPerProcessorLookasideList(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax

  v2 = *(_DWORD *)(a2 - 8);
  if ( v2 >= NtfsNumberProcessors )
  {
    v2 %= (unsigned int)NtfsNumberProcessors;
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(a1 + 96LL * v2), (PVOID)(a2 - 8));
}
