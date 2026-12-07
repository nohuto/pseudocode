/*
 * XREFs of DxgkDestroyOutputDupl
 * Callers:
 *     <none>
 * Callees:
 *     DxgkDestroyOutputDuplInternal
 */

__int64 __fastcall DxgkDestroyOutputDupl(__int64 *a1, __int64 a2, __int64 a3)
{
  return DxgkDestroyOutputDuplInternal(a1, 0, a3);
}
