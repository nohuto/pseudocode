/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete @ 0x14017C740
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDestroyTupleEntry @ 0x14015639C (WfpAleDestroyTupleEntry.c)
 *     IsTupleStateEntryAuthFw @ 0x14017C608 (IsTupleStateEntryAuthFw.c)
 */

unsigned __int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  __int64 v1; // rcx

  _InterlockedDecrement(&dword_14022FA84);
  if ( IsTupleStateEntryAuthFw(a1 - 24) )
    _InterlockedDecrement(&dword_14022FA88);
  return WfpAleDestroyTupleEntry(v1);
}
