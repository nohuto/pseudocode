/*
 * XREFs of WfpAleInitializeProcessTable @ 0x14017D8AC
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1401703BC (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeProcessTable()
{
  __int64 PerProcessorLookasideList; // rax
  __int64 v1; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x80uLL,
                                0x70656C41u,
                                0,
                                (__int64 *)&processTableLookasideList);
  v1 = PerProcessorLookasideList;
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeProcessTable");
  return v1;
}
