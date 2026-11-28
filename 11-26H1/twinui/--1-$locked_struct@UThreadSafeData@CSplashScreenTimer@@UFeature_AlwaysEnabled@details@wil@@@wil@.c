/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1801D8748
 * Callers:
 *     ??1BadgeWindowController@@UEAA@XZ @ 0x1801D8774 (--1BadgeWindowController@@UEAA@XZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x18034CE08 (--1CSplashScreenTimer@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        BadgeWindowController::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  BadgeWindowController::ThreadSafeData::~ThreadSafeData(this);
}
