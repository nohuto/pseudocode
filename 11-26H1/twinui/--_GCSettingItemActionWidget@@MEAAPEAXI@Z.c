/*
 * XREFs of ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x1803B49B0
 * Callers:
 *     ?Destroy@CSettingItemActionWidget@@UEAAXXZ @ 0x1803B4AD0 (-Destroy@CSettingItemActionWidget@@UEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x1803B4C90 (--1CActionWidget@@MEAA@XZ.c)
 */

CSettingItemActionWidget *__fastcall CSettingItemActionWidget::`scalar deleting destructor'(
        CSettingItemActionWidget *this,
        char a2)
{
  *(_QWORD *)this = &CSettingItemActionWidget::`vftable';
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
