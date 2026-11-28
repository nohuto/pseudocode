/*
 * XREFs of ?FreePidlCallBack@@YAHPEAX0@Z @ 0x1801C75B0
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
