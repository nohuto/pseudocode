/*
 * XREFs of ??$DPA_CoTaskMemFreeCB@G@@YAHPEAGPEAX@Z @ 0x180515F80
 * Callers:
 *     <none>
 * Callees:
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 */

__int64 __fastcall DPA_CoTaskMemFreeCB<unsigned short>(void *p, void *pData)
{
  CoTaskMemFree_0(p);
  return 1LL;
}
