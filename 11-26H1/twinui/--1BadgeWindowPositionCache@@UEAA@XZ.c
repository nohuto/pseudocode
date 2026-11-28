/*
 * XREFs of ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x1801DCA0C
 * Callers:
 *     ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x1801DCB70 (--_EBadgeWindowPositionCache@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1801DC9E0 (--1-$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@.c)
 */

void __fastcall BadgeWindowPositionCache::~BadgeWindowPositionCache(BadgeWindowPositionCache *this)
{
  wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((BadgeWindowPositionCache *)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
