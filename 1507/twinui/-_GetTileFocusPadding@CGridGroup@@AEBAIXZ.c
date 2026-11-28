/*
 * XREFs of ?_GetTileFocusPadding@CGridGroup@@AEBAIXZ @ 0x1802E94D4
 * Callers:
 *     ?_CalculateEditBoxHorizontalBounds@CGridGroup@@AEAAJ_N0AEBUCRect@Geometry@@1PEAJ2@Z @ 0x1802E8800 (-_CalculateEditBoxHorizontalBounds@CGridGroup@@AEAAJ_N0AEBUCRect@Geometry@@1PEAJ2@Z.c)
 *     ?_CalculateEditBoxVerticalBounds@CGridGroup@@AEBAJPEAJ0@Z @ 0x1802E8BCC (-_CalculateEditBoxVerticalBounds@CGridGroup@@AEBAJPEAJ0@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

int __fastcall CGridGroup::_GetTileFocusPadding(CGridGroup *this)
{
  int ScaleFactorForPart; // eax

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)this, 1);
  return GetScaledFocusPaddingSize(2LL, ScaleFactorForPart, *((_DWORD *)this + 150));
}
