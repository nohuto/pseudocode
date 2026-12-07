/*
 * XREFs of FsRtlLookupLastMcbEntry
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlLookupLastLargeMcbEntry
 */

BOOLEAN __stdcall FsRtlLookupLastMcbEntry(PMCB Mcb, PVBN Vbn, PLBN Lbn)
{
  BOOLEAN result; // al
  LBN v6; // edx
  LONGLONG v7[3]; // [rsp+20h] [rbp-18h] BYREF
  LONGLONG v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v7[0] = 0LL;
  result = FsRtlLookupLastLargeMcbEntry(&Mcb->DummyFieldThatSizesThisStructureCorrectly, &v8, v7);
  if ( result )
  {
    v6 = v7[0];
    *Vbn = v8;
    if ( v6 == -1 )
    {
      v6 = 0;
    }
    *Lbn = v6;
  }
  return result;
}
