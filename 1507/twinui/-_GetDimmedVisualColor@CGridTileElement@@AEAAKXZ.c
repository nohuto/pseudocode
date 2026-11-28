/*
 * XREFs of ?_GetDimmedVisualColor@CGridTileElement@@AEAAKXZ @ 0x180348638
 * Callers:
 *     ??0CGridTileElement@@QEAA@XZ @ 0x180345310 (--0CGridTileElement@@QEAA@XZ.c)
 *     ?OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346F30 (-OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetWallpaperAccentActive@CGridTileElement@@UEAAX_N@Z @ 0x180347B60 (-SetWallpaperAccentActive@CGridTileElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CGridTileElement::_GetDimmedVisualColor(CGridTileElement *this)
{
  bool v1; // zf
  unsigned int v2; // ecx
  int Color; // ebx
  DirectUI::Value *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = *((_BYTE *)this + 805) == 0;
  v2 = 245;
  if ( v1 )
    v2 = 9;
  Color = CImmersiveColor::GetColor(v2);
  CValuePtr::Release(&v5);
  return Color & 0xFFFFFF | 0x4D000000u;
}
