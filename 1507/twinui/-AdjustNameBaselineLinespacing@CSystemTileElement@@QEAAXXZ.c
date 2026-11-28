/*
 * XREFs of ?AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ @ 0x18010E028
 * Callers:
 *     ?_InitializeUserNames@CSystemTileElement@@AEAAXXZ @ 0x18010E1D0 (-_InitializeUserNames@CSystemTileElement@@AEAAXXZ.c)
 *     ?OnEvent@CSystemTileElement@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18010E730 (-OnEvent@CSystemTileElement@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?RefreshContents@CImmersiveSystemTile@@UEAAJXZ @ 0x180306CE0 (-RefreshContents@CImmersiveSystemTile@@UEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?GetScaledIntFromResource@@YAHIW4DEVICE_SCALE_FACTOR@@@Z @ 0x18010D774 (-GetScaledIntFromResource@@YAHIW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

void __fastcall CSystemTileElement::AdjustNameBaselineLinespacing(DirectUI::RichText **this)
{
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // edi
  int ScaledIntFromResource; // eax
  int v4; // eax
  DirectUI::RichText *v5; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax

  ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
  if ( IsStartMenuEnabled() )
  {
    ScaledIntFromResource = GetScaledIntFromResource(0x2EF3u, ScaleFactorForPart);
    DirectUI::RichText::SetBaseline(this[37], ScaledIntFromResource);
    v4 = GetScaledIntFromResource(0x2EF6u, ScaleFactorForPart);
    v5 = this[37];
  }
  else
  {
    v6 = GetScaledIntFromResource(0x265Du, ScaleFactorForPart);
    DirectUI::RichText::SetBaseline(this[37], v6);
    v7 = GetScaledIntFromResource(0x2660u, ScaleFactorForPart);
    DirectUI::RichText::SetLineSpacing(this[37], v7);
    v8 = GetScaledIntFromResource(0x265Eu, ScaleFactorForPart);
    DirectUI::RichText::SetBaseline(this[35], v8);
    v9 = GetScaledIntFromResource(0x2660u, ScaleFactorForPart);
    DirectUI::RichText::SetLineSpacing(this[35], v9);
    v10 = GetScaledIntFromResource(0x265Fu, ScaleFactorForPart);
    DirectUI::RichText::SetBaseline(this[36], v10);
    v4 = GetScaledIntFromResource(0x2660u, ScaleFactorForPart);
    v5 = this[36];
  }
  DirectUI::RichText::SetLineSpacing(v5, v4);
}
