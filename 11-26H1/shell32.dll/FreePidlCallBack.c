/*
 * XREFs of ?FreePidlCallBack@@YAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FreePidlCallBack(ITEMIDLIST *p, void *pData)
{
  ILFree(p);
  return 1LL;
}
