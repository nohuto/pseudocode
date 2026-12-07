/*
 * XREFs of DxgkCloseAdapter
 * Callers:
 *     <none>
 * Callees:
 *     DxgkCloseAdapterImpl
 */

__int64 __fastcall DxgkCloseAdapter(unsigned int *a1, __int64 a2, __int64 a3)
{
  return DxgkCloseAdapterImpl(a1, 1, a3);
}
