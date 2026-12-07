/*
 * XREFs of FsRtlGetNextMcbEntry
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlGetNextLargeMcbEntry
 */

BOOLEAN __stdcall FsRtlGetNextMcbEntry(PMCB Mcb, ULONG RunIndex, PVBN Vbn, PLBN Lbn, PULONG SectorCount)
{
  BOOLEAN result; // al
  LBN v8; // edx
  ULONG v9; // ecx
  LONGLONG v10; // [rsp+30h] [rbp-28h] BYREF
  LONGLONG v11; // [rsp+38h] [rbp-20h] BYREF
  LONGLONG v12[3]; // [rsp+40h] [rbp-18h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12[0] = 0LL;
  result = FsRtlGetNextLargeMcbEntry(&Mcb->DummyFieldThatSizesThisStructureCorrectly, RunIndex, &v10, &v11, v12);
  if ( result )
  {
    v8 = v11;
    *Vbn = v10;
    if ( v8 == -1 )
    {
      v8 = 0;
    }
    v9 = v12[0];
    *Lbn = v8;
    *SectorCount = v9;
  }
  return result;
}
