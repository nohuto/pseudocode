/*
 * XREFs of ?RefreshDpiKMMetricsCacheNode@@YAXPEAUtagDpiKMMetricsCacheNode@@@Z
 * Callers:
 *     GetDPIMETRICSForDpiUnsafe
 * Callees:
 *     EnsureDpiMetricsForDpi
 */

void __fastcall RefreshDpiKMMetricsCacheNode(struct tagDpiKMMetricsCacheNode *a1)
{
  if ( *((_WORD *)a1 + 1) )
  {
    EnsureDpiMetricsForDpi((__int64)a1 + 16, *(_WORD *)a1);
    *((_WORD *)a1 + 1) = 0;
  }
}
