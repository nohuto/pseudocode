/*
 * XREFs of ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x18055FC40
 * Callers:
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x18055EEB4 (--1CMenuDeskBar@@MEAA@XZ.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x180577034 (--1CTrackPopupBar@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x1805607B0 (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::SetSite(CMenuDeskBar *this, struct IUnknown *a2)
{
  CMenuDeskBar *v2; // rdi

  v2 = (CMenuDeskBar *)((char *)this - 144);
  if ( (*((_DWORD *)this - 10) & 1) != 0 )
    CMenuDeskBar::_PopDown(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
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
