/*
 * XREFs of ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1802F52EC
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x18030B850 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18030BBF8 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FDEAC (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     LoadIconWithScaleDown @ 0x180114800 (LoadIconWithScaleDown.c)
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1802F5240 (-SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall SetElementIcon(struct DirectUI::Element *a1, unsigned __int16 a2)
{
  float v2; // xmm1_4
  unsigned int v4; // ebx
  int v5; // eax
  HRESULT v6; // ebx
  HICON phico; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  v5 = DirectUI::RelPixToPixel((DirectUI *)0x1E, v2);
  phico = 0LL;
  v6 = LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v4, v5, v5, &phico);
  if ( v6 >= 0 )
    SetElementHIcon(a1, phico);
  return (unsigned int)v6;
}
