/*
 * XREFs of ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x18010AD8C
 * Callers:
 *     ?CreateWicImageTile@@YAJPEBGIPEAPEAVElement@DirectUI@@@Z @ 0x18010AB78 (-CreateWicImageTile@@YAJPEBGIPEAPEAVElement@DirectUI@@@Z.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801EE2EC (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x18051403C (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementBitmap(
        DirectUI::Element *a1,
        HBITMAP a2,
        unsigned __int8 a3,
        unsigned int a4,
        __int64 a5,
        bool a6)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rsi
  unsigned int v10; // ebx

  if ( a2 )
  {
    Graphic = DirectUI::Value::CreateGraphic(a2, a3, a4, 0, 0, a6);
    v9 = Graphic;
    if ( Graphic )
    {
      v10 = DirectUI::Element::SetValue(a1, DirectUI::Element::ContentProp, 1, Graphic);
      DirectUI::Value::Release(v9);
    }
    else
    {
      DeleteObject(a2);
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::RemoveLocalValue(a1, DirectUI::Element::ContentProp);
  }
  return v10;
}
