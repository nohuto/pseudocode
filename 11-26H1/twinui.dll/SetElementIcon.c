/*
 * XREFs of ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 *     LoadIconWithScaleDown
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
  {
    SetElementHIcon(a1, phico);
  }
  return (unsigned int)v6;
}
