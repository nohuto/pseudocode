/*
 * XREFs of DxgkQueryStatistics
 * Callers:
 *     <none>
 * Callees:
 *     DxgkQueryStatisticsInternal
 */

__int64 __fastcall DxgkQueryStatistics(__int64 a1, __int64 a2, __int64 a3)
{
  return DxgkQueryStatisticsInternal(a1, 1, a3);
}
