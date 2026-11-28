/*
 * XREFs of ?GetThumbnailCacheID@CShortcutInfo@@UEAA_KXZ @ 0x180176800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CShortcutInfo::GetThumbnailCacheID(CShortcutInfo *this)
{
  return *(_QWORD *)(*((_QWORD *)this + 2) + 80LL);
}
