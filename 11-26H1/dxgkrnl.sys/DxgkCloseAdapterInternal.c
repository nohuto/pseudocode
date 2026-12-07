/*
 * XREFs of DxgkCloseAdapterInternal
 * Callers:
 *     ??1CAdapter@@IEAA@XZ
 * Callees:
 *     DxgkCloseAdapterImpl
 */

__int64 __fastcall DxgkCloseAdapterInternal(unsigned int *a1, __int64 a2, __int64 a3)
{
  return DxgkCloseAdapterImpl(a1, 0, a3);
}
