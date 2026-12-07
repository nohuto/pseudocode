/*
 * XREFs of ?GetElapsed@QpcStopwatch@@QEAA_JXZ
 * Callers:
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     <none>
 */

LONGLONG __fastcall QpcStopwatch::GetElapsed(QpcStopwatch *this)
{
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)this )
  {
    return 0LL;
  }
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  return PerformanceCount.QuadPart - *(_QWORD *)this;
}
