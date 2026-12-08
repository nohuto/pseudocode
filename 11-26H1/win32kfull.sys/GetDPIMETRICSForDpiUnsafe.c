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

struct tagDpiKMMetricsCacheNode *__fastcall GetDPIMETRICSForDpiUnsafe(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  struct tagDpiKMMetricsCacheNode *result; // rax
  struct tagDpiKMMetricsCacheNode *v5; // rbx

  v2 = a1;
  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040);
  if ( v2 == *(unsigned __int16 *)(v3 + 6998) )
  {
    return (struct tagDpiKMMetricsCacheNode *)GetSessionDpiMetrics();
  }
  if ( v2 == 96 )
  {
    return (struct tagDpiKMMetricsCacheNode *)Get96DpiMetrics();
  }
  result = EnsureKMDpiMetricsCacheNode(v2, v3);
  v5 = result;
  if ( result )
  {
    RefreshDpiKMMetricsCacheNode(result);
    return (struct tagDpiKMMetricsCacheNode *)((char *)v5 + 16);
  }
  return result;
}
