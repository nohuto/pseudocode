/*
 * XREFs of ?SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z
 * Callers:
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuBand::SetTrackMenuPopup(CMenuBand *this, struct IUnknown *a2)
{
  char *v2; // rdi

  v2 = (char *)this + 320;
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 40);
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      v2);
  }
}
