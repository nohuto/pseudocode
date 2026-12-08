/*
 * XREFs of ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ??1CMenuDeskBar@@MEAA@XZ
 *     ??1CTrackPopupBar@@UEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuDeskBar::SetSite(CMenuDeskBar *this, struct IUnknown *a2)
{
  CMenuDeskBar *v2; // rdi

  v2 = (CMenuDeskBar *)((char *)this - 144);
  if ( (*((_DWORD *)this - 10) & 1) != 0 )
  {
    CMenuDeskBar::_PopDown(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    IUnknown_QueryService(
      *((IUnknown **)this + 6),
      (const GUID *const)&SID_SMenuPopup,
      &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      (void **)this + 4);
  }
  else
  {
    (*(void (__fastcall **)(CMenuDeskBar *, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, 0LL);
  }
  return 0LL;
}
