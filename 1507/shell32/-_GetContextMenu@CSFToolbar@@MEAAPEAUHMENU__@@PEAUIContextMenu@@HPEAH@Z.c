/*
 * XREFs of ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x18053F4E0
 * Callers:
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x18054CA70 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     SHPrettyMenuForDefcm @ 0x1800B12C4 (SHPrettyMenuForDefcm.c)
 *     SHPrepareMenuForDefcm @ 0x1800BCB0C (SHPrepareMenuForDefcm.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HMENU __fastcall CSFToolbar::_GetContextMenu(CSFToolbar *this, struct IContextMenu *a2, int a3, unsigned int *a4)
{
  HMENU PopupMenu; // rax
  HMENU v8; // rdi
  int v9; // ebp
  int v10; // esi

  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    v9 = SHPrepareMenuForDefcm(PopupMenu, 0, 0, *a4, 0x7FFF);
    v10 = 16;
    if ( !a3 && GetKeyState(16) < 0 )
      v10 = 272;
    ((void (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, _QWORD, int, int))a2->lpVtbl->QueryContextMenu)(
      a2,
      v8,
      0LL,
      *a4,
      0x7FFF,
      v10);
    SHPrettyMenuForDefcm(v8, 0, *a4, 0x7FFF, v9);
  }
  return v8;
}
