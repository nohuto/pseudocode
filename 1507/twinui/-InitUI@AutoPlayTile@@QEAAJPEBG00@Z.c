/*
 * XREFs of ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801EE2EC
 * Callers:
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1801ED72C (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1801F0968 (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 * Callees:
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x18010AD8C (-DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1801F0780 (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?_InitializeColor@AutoPlayTile@@AEAAJXZ @ 0x1801F0AAC (-_InitializeColor@AutoPlayTile@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1805140AC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

int __fastcall AutoPlayTile::InitUI(
        AutoPlayTile *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbp
  AutoPlayTile *v10; // rcx
  int result; // eax
  __int64 v12; // [rsp+20h] [rbp-28h]
  HBITMAP v13; // [rsp+30h] [rbp-18h] BYREF

  v8 = StrToID(L"eIcon");
  v13 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  if ( AutoPlayTile::_GetIconFromPath(v10, a2, &v13) >= 0 )
    DUI_SetElementBitmap(Descendent, v13, 2u, 0xFFFFFFFF, v12, 1);
  result = DUI_SetDescendentElementText(this, L"eAction", a3, 0LL);
  if ( result >= 0 )
  {
    if ( a4 )
      result = DUI_SetDescendentElementText(this, L"eProvider", a4, 0LL);
    if ( result >= 0 )
    {
      result = AutoPlayTile::_InitializeColor(this);
      if ( result >= 0 )
        return DirectUI::TouchButton::SetHandleEnter(this, 1);
    }
  }
  return result;
}
