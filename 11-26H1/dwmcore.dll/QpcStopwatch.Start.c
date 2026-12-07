/*
 * XREFs of ?Start@QpcStopwatch@@QEAAXXZ
 * Callers:
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     <none>
 */

void __fastcall QpcStopwatch::Start(QpcStopwatch *this)
{
  BOOL v2; // eax
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp+10h] BYREF

  PerformanceCount.QuadPart = 0LL;
  v2 = QueryPerformanceCounter(&PerformanceCount);
  *(_QWORD *)this = PerformanceCount.QuadPart & -(__int64)v2;
}
