/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete
 * Callers:
 *     <none>
 * Callees:
 *     IsTupleStateEntryAuthFw
 *     WfpAleDestroyTupleEntry
 */

unsigned __int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  _QWORD *v1; // rcx

  _InterlockedDecrement(&dword_14022FA84);
  if ( IsTupleStateEntryAuthFw(a1 - 24) )
  {
    _InterlockedDecrement(&dword_14022FA88);
  }
  return WfpAleDestroyTupleEntry(v1);
}
