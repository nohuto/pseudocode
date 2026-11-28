/*
 * XREFs of ?_OnCommandExecute@CCommandBar@@AEAAXPEAUCommandButtonExecuteEvent@@@Z @ 0x1802E31F8
 * Callers:
 *     ?OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18010C6A0 (-OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CCommandBar::_OnCommandExecute(CCommandBar *this, struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v4; // rcx
  __int64 v5; // rcx
  int v6; // edx
  int v7; // eax
  char v8[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h]
  struct DirectUI::Element *v10; // [rsp+40h] [rbp-40h]
  int v11; // [rsp+48h] [rbp-38h]
  __int128 v12; // [rsp+4Ch] [rbp-34h]
  int v13; // [rsp+5Ch] [rbp-24h]
  tagPOINT Points[2]; // [rsp+60h] [rbp-20h] BYREF

  memset_0(v8, 0, 0x40uLL);
  v4 = *a2;
  v9 = CommandBarExecuteEvent::Execute;
  v10 = a2[4];
  v11 = *((_DWORD *)a2 + 10);
  *(_OWORD *)&Points[0].x = 0LL;
  DUI_GetElementScreenBounds(v4, Points);
  v6 = (int)(-5 * CLauncherSettings::GetScaleFactorForPart(v5, 0)) / 100;
  v7 = *((_DWORD *)a2 + 11);
  Points[0].y += v6;
  v13 = v7;
  v12 = *(_OWORD *)&Points[0].x;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v8, 1, 0);
}
