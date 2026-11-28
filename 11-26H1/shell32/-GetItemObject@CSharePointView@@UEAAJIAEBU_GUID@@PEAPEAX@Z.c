/*
 * XREFs of ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18049AA70
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18049BC58 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePointView::GetItemObject(HDPA *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  __int64 result; // rax
  PVOID Ptr; // rax

  *a4 = 0LL;
  result = CSharePointView::_CacheItemIDFromSelection((CSharePointView *)this);
  if ( (int)result >= 0 )
  {
    Ptr = DPA_GetPtr(this[238], *((int *)this + 470));
    return SHGetUIObjectOf(Ptr, 0LL, a3, a4);
  }
  return result;
}
