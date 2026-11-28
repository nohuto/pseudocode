/*
 * XREFs of ?_RefreshDUITree@UIPicker@@AEAAXXZ @ 0x18043A7A4
 * Callers:
 *     ?OnEvent@UIPicker@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18043A3E0 (-OnEvent@UIPicker@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnThemeChanged@UIPicker@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18043A5E0 (-OnThemeChanged@UIPicker@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180514404 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall UIPicker::_RefreshDUITree(UIPicker *this)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v3; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]

  if ( (int)CDUIResourceManager::UpdateSheets(
              (CDUIResourceManager *)g_resmgrPickerDUI,
              DEVICE_SCALE_FACTOR_INVALID,
              this) >= 0 )
  {
    v5 = UIPicker::RefreshTreeEvent;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v4, 0, 0);
  }
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
