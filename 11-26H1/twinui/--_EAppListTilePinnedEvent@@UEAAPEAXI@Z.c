/*
 * XREFs of ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z @ 0x180256860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x180256708 (--1AppListTilePinnedEvent@@UEAA@XZ.c)
 */

AppListTilePinnedEvent *__fastcall AppListTilePinnedEvent::`vector deleting destructor'(
        AppListTilePinnedEvent *this,
        char a2)
{
  AppListTilePinnedEvent::~AppListTilePinnedEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
