/*
 * XREFs of DXGADAPTER_DdiQueryAdapterInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 */

__int64 __fastcall DXGADAPTER_DdiQueryAdapterInfo(DXGADAPTER *a1, struct _DXGKARG_QUERYADAPTERINFO *a2, __int64 a3)
{
  return DXGADAPTER::DdiQueryAdapterInfo(a1, a2, a3);
}
