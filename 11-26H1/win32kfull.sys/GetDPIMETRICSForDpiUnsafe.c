/*
 * XREFs of GetDPIMETRICSForDpiUnsafe
 * Callers:
 *     GetDpiMetricsForDpi
 *     GetScaledLogFontForDpi
 * Callees:
 *     ?EnsureKMDpiMetricsCacheNode@@YAPEAUtagDpiKMMetricsCacheNode@@H@Z
 *     ?RefreshDpiKMMetricsCacheNode@@YAXPEAUtagDpiKMMetricsCacheNode@@@Z
 *     Get96DpiMetrics
 *     GetSessionDpiMetrics
 */

struct tagDpiKMMetricsCacheNode *__fastcall GetDPIMETRICSForDpiUnsafe(int a1)
{
  struct tagDpiKMMetricsCacheNode *result; // rax
  struct tagDpiKMMetricsCacheNode *v3; // rbx

  if ( a1 == *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState() + 21040) + 6998LL) )
  {
    return (struct tagDpiKMMetricsCacheNode *)GetSessionDpiMetrics();
  }
  if ( a1 == 96 )
  {
    return (struct tagDpiKMMetricsCacheNode *)Get96DpiMetrics();
  }
  result = EnsureKMDpiMetricsCacheNode(a1);
  v3 = result;
  if ( result )
  {
    RefreshDpiKMMetricsCacheNode(result);
    return (struct tagDpiKMMetricsCacheNode *)((char *)v3 + 16);
  }
  return result;
}
