/*
 * XREFs of DxgkOpenResourceFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     DxgkOpenResourceFromNtHandleInternal
 */

__int64 __fastcall DxgkOpenResourceFromNtHandle(_OWORD *a1, __int64 a2, __int64 a3)
{
  return DxgkOpenResourceFromNtHandleInternal(a1, 0LL, a3);
}
