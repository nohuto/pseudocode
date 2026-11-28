/*
 * XREFs of ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x18054C14C
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18054C610 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18054BFA4 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18054C08C (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z @ 0x18054EA00 (-_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z.c)
 */

void __fastcall CMenuSFToolbar::_AddOtherItems(CMenuSFToolbar *this)
{
  BOOL v2; // edi
  struct _DPA *v3; // rcx
  CMenuSFToolbar *v4; // rcx
  HWND v5; // rcx

  v2 = 0;
  v3 = (struct _DPA *)*((_QWORD *)this + 34);
  if ( v3 && *(_DWORD *)v3 == 1 && *((_QWORD *)this + 26) )
    v2 = *(_QWORD *)g_pfn_DPA_GetPtr(v3, 0LL) == 0LL;
  CMenuSFToolbar::_SetEmptyState(this, v2);
  CMenuSFToolbar::_AddChevron(v4);
  CMenuSFToolbar::_AddNSSeparator((HWND *)this);
  v5 = (HWND)*((_QWORD *)this + 28);
  if ( v5 )
    SendMessageW(v5, 0xC8u, 0LL, 0LL);
  *((_DWORD *)this + 126) &= ~1u;
  CMenuSFToolbar::_ToolbarChanged(this);
}
