/*
 * XREFs of ??1CMenuBandState@@UEAA@XZ
 * Callers:
 *     ??_ECMenuBandState@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuBandState::~CMenuBandState(CMenuBandState *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMenuBandState::`vftable';
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
  if ( IsWindow(*((HWND *)this + 5)) )
  {
    DestroyWindow(*((HWND *)this + 5));
  }
  if ( IsWindow(*((HWND *)this + 6)) )
  {
    DestroyWindow(*((HWND *)this + 6));
  }
  if ( IsWindow(*((HWND *)this + 7)) )
  {
    DestroyWindow(*((HWND *)this + 7));
  }
}
