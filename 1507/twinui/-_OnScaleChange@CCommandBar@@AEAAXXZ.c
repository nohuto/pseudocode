/*
 * XREFs of ?_OnScaleChange@CCommandBar@@AEAAXXZ @ 0x1802E3410
 * Callers:
 *     ?OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18010C6A0 (-OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180514404 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CCommandBar::_OnScaleChange(CCommandBar *this)
{
  struct DirectUI::Element **v2; // rdi
  __int64 v3; // rsi

  CDUIResourceManager::UpdateSheets((CDUIResourceManager *)g_DUIresmgrTileView, DEVICE_SCALE_FACTOR_INVALID, this);
  v2 = (struct DirectUI::Element **)((char *)this + 408);
  v3 = 8LL;
  do
  {
    CDUIResourceManager::UpdateSheets(
      (CDUIResourceManager *)g_DUIresmgrTileView,
      DEVICE_SCALE_FACTOR_INVALID,
      *(v2 - 8));
    CDUIResourceManager::UpdateSheets((CDUIResourceManager *)g_DUIresmgrTileView, DEVICE_SCALE_FACTOR_INVALID, *v2);
    CDUIResourceManager::UpdateSheets((CDUIResourceManager *)g_DUIresmgrTileView, DEVICE_SCALE_FACTOR_INVALID, v2[8]);
    ++v2;
    --v3;
  }
  while ( v3 );
  CCommandBar::_ForceCompleteInProgressVerticalAnimation(this, 1);
}
