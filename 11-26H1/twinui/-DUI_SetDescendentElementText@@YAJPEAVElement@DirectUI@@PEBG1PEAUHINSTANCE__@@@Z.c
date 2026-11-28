/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800A6F58
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1800A6E60 (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802550B0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180256B10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?AddProgressUI@SettingsUI@@QEAAJPEBG@Z @ 0x1802E40E0 (-AddProgressUI@SettingsUI@@QEAAJPEBG@Z.c)
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1802E51D0 (-_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 *     ?AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z @ 0x1802E7AC4 (-AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x18030B508 (-ShowError@ProgressTile@@QEAAJXZ.c)
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x18030B850 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x18030BA74 (-_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18030BBF8 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180311700 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180311C0C (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetDescendentElementText(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rbx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v10; // rdi
  unsigned int v11; // ebx

  v7 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
  {
    String = DirectUI::Value::CreateString(a3, (HINSTANCE)(a4 & -(__int64)((unsigned __int64)a3 < 0x10000)));
    v10 = String;
    if ( String )
    {
      v11 = DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, String);
      DirectUI::Value::Release(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v11;
}
