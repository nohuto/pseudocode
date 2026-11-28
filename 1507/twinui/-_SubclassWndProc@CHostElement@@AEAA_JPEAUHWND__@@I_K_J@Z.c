/*
 * XREFs of ?_SubclassWndProc@CHostElement@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029C798
 * Callers:
 *     ?s_SubclassWndProc@CHostElement@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18029C920 (-s_SubclassWndProc@CHostElement@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?OnContextMenuInvoked@CImmersiveLauncherApps@@QEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18028F450 (-OnContextMenuInvoked@CImmersiveLauncherApps@@QEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?OnWindowPainted@CImmersiveLauncherApps@@QEAAXXZ @ 0x180290CF8 (-OnWindowPainted@CImmersiveLauncherApps@@QEAAXXZ.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18052F48C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

__int64 __fastcall CHostElement::_SubclassWndProc(
        CImmersiveLauncherApps **this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v11[10]; // [rsp+30h] [rbp-28h] BYREF
  bool v12; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  if ( a3 == 15 )
  {
    v5 = SHDefSubclassProc(a2, 15LL, a4, a5);
    CImmersiveLauncherApps::OnWindowPainted(this[57]);
  }
  else if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
              a2,
              a3,
              a4,
              a5,
              &v12,
              (enum GRID_HOW_SELECTED_FLAGS *)v11) )
  {
    if ( v12 )
      CImmersiveLauncherApps::OnContextMenuInvoked((__int64)this[57], v11[0]);
  }
  else
  {
    return SHDefSubclassProc(a2, a3, a4, a5);
  }
  return v5;
}
