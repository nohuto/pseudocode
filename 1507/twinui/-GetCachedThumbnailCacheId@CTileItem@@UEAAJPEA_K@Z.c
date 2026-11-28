/*
 * XREFs of ?GetCachedThumbnailCacheId@CTileItem@@UEAAJPEA_K@Z @ 0x180331970
 * Callers:
 *     <none>
 * Callees:
 *     ?_DelayInitIfNecessary@CTileItem@@AEAAJXZ @ 0x180332814 (-_DelayInitIfNecessary@CTileItem@@AEAAJXZ.c)
 */

__int64 __fastcall CTileItem::GetCachedThumbnailCacheId(CTileItem *this, unsigned __int64 *a2)
{
  __int64 result; // rax

  result = CTileItem::_DelayInitIfNecessary(this);
  *a2 = *((_QWORD *)this + 41);
  return result;
}
