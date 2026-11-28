/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x180564D74
 * Callers:
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x180564DC0 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1805686D0 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18056F0A4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x1805704C0 (--_ECToolbarMenu@@UEAAPEAXI@Z.c)
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$1 @ 0x1805D9A84 (_CMenuSFToolbar--CMenuSFToolbar_--_1_--dtor$1.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 */

void __fastcall CMenuToolbarBase::~CMenuToolbarBase(CMenuToolbarBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
}
