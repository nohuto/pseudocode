/*
 * XREFs of ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18042BF40
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     SHGetUIObjectOf @ 0x1800B563C (SHGetUIObjectOf.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18042CB48 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePointView::GetItemObject(HDPA *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  __int64 result; // rax
  const ITEMIDLIST *Ptr; // rax
  __int64 v9; // rdx

  *a4 = 0LL;
  result = CSharePointView::_CacheItemIDFromSelection((CSharePointView *)this);
  if ( (int)result >= 0 )
  {
    Ptr = (const ITEMIDLIST *)g_pfn_DPA_GetPtr(this[238], *((int *)this + 470));
    return SHGetUIObjectOf(Ptr, v9, (__int64)a3, a4);
  }
  return result;
}
