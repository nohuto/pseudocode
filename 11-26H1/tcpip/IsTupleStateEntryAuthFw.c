/*
 * XREFs of IsTupleStateEntryAuthFw @ 0x14017C608
 * Callers:
 *     WfpAleGetTupleStateEntry @ 0x14010FA00 (WfpAleGetTupleStateEntry.c)
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x14017C740 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpAleInsertTupleStateEntry @ 0x14017C828 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTupleStateEntryAuthFw(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 128);
  return v1 == 2 || v1 == 3;
}
