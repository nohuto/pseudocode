/*
 * XREFs of ?_GetMaxButtonHeight@CCommandBar@@AEBAHXZ @ 0x18010CD90
 * Callers:
 *     ?_AdjustButtonHeight@CCommandBar@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18010CEE8 (-_AdjustButtonHeight@CCommandBar@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

__int64 __fastcall CCommandBar::_GetMaxButtonHeight(CCommandBar *this)
{
  DirectUI::Value *Value; // rdi
  int Int; // ebx
  __int64 v4; // rcx

  Value = DirectUI::Element::GetValue(this, CCommandBar::ModeProp, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  if ( Int )
    return (unsigned int)((int)(68 * CLauncherSettings::GetScaleFactorForPart(v4, 0)) / 100);
  else
    return (unsigned int)*((_DWORD *)this + 74);
}
