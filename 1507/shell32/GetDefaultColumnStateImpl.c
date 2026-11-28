/*
 * XREFs of GetDefaultColumnStateImpl @ 0x18012C4B0
 * Callers:
 *     ?GetDefaultColumnState@CControlPanelCategoryFolder@@UEAAJIPEAK@Z @ 0x180106ED0 (-GetDefaultColumnState@CControlPanelCategoryFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@COtherUsersFolder@@UEAAJIPEAK@Z @ 0x1802A5FA0 (-GetDefaultColumnState@COtherUsersFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CAppSuggestedLocationsFolder@@UEAAJIPEAK@Z @ 0x1802B1E40 (-GetDefaultColumnState@CAppSuggestedLocationsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CLayoutFolder@@UEAAJIPEAK@Z @ 0x1802D07C0 (-GetDefaultColumnState@CLayoutFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CNetFolder@@UEAAJIPEAK@Z @ 0x180302650 (-GetDefaultColumnState@CNetFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CCommandFolder@@UEAAJIPEAK@Z @ 0x180346E60 (-GetDefaultColumnState@CCommandFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CCommonPlaceFolder@@UEAAJIPEAK@Z @ 0x18036CD70 (-GetDefaultColumnState@CCommonPlaceFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CControlPanelFolder@@UEAAJIPEAK@Z @ 0x18037A5F0 (-GetDefaultColumnState@CControlPanelFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CTasksFolder@@UEAAJIPEAK@Z @ 0x18038D230 (-GetDefaultColumnState@CTasksFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CHomeGroupUserFolder@@UEAAJIPEAK@Z @ 0x180482020 (-GetDefaultColumnState@CHomeGroupUserFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CStartMenuFolder@@UEAAJIPEAK@Z @ 0x1805A6C70 (-GetDefaultColumnState@CStartMenuFolder@@UEAAJIPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDefaultColumnStateImpl(__int64 a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  if ( a3 >= a2 )
  {
    *a4 = 0;
    return 2147942487LL;
  }
  else
  {
    *a4 = *(_DWORD *)(32LL * a3 + a1 + 20);
    return 0LL;
  }
}
