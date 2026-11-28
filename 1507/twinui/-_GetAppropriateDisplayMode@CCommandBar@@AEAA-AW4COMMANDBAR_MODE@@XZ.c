/*
 * XREFs of ?_GetAppropriateDisplayMode@CCommandBar@@AEAA?AW4COMMANDBAR_MODE@@XZ @ 0x18010C8F0
 * Callers:
 *     ?_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z @ 0x18010C974 (-_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

_BOOL8 __fastcall CCommandBar::_GetAppropriateDisplayMode(DirectUI::Element *a1)
{
  int v1; // esi
  int ScaleFactorForPart; // ebx
  BOOL v4; // ebp
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 144);
  v6 = 0LL;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)a1, 0);
  v4 = DirectUI::Element::GetExtent(a1, &v6)->cx <= (unsigned int)(100 * (v1 + 1) * ScaleFactorForPart / 100);
  CValuePtr::Release((CValuePtr *)&v6);
  return v4;
}
