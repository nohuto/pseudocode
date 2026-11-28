/*
 * XREFs of ??1CMenuBandState@@UEAA@XZ @ 0x1800605D4
 * Callers:
 *     ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x1800606A0 (--_ECMenuBandState@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMenuBandState::~CMenuBandState(CMenuBandState *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CMenuBandState::`vftable';
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  if ( IsWindow(*((HWND *)this + 5)) )
    DestroyWindow(*((HWND *)this + 5));
  if ( IsWindow(*((HWND *)this + 6)) )
    DestroyWindow(*((HWND *)this + 6));
  if ( IsWindow(*((HWND *)this + 7)) )
    DestroyWindow(*((HWND *)this + 7));
}
