/*
 * XREFs of CINIPropSetStg_CreateInstance @ 0x18030AED0
 * Callers:
 *     <none>
 * Callees:
 *     CINIPropSetStg_CreateInstanceEx @ 0x18030AEF4 (CINIPropSetStg_CreateInstanceEx.c)
 */

__int64 __fastcall CINIPropSetStg_CreateInstance(__int64 a1, IID *a2, void **ppv)
{
  return CINIPropSetStg_CreateInstanceEx(0LL, 0LL, 2u, a2, ppv);
}
