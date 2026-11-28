/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1801DC9E0
 * Callers:
 *     ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x1801DCA0C (--1BadgeWindowPositionCache@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        BadgeWindowPositionCache::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  BadgeWindowPositionCache::ThreadSafeData::~ThreadSafeData(this);
}
