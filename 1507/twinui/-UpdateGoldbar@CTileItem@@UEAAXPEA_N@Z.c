/*
 * XREFs of ?UpdateGoldbar@CTileItem@@UEAAXPEA_N@Z @ 0x1803327B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldShowGoldBarOnTile@@YA_NPEBGAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057C5A4 (-ShouldShowGoldBarOnTile@@YA_NPEBGAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z.c)
 */

void __fastcall CTileItem::UpdateGoldbar(CTileItem *this, bool *a2)
{
  int v4; // ebp

  *a2 = 0;
  v4 = *((_DWORD *)this + 28);
  if ( (v4 & 0x40000) != 0 )
  {
    if ( !ShouldShowGoldBarOnTile((const unsigned __int16 *)this, (CTileItem *)((char *)this + 384)) )
      *((_DWORD *)this + 28) &= ~0x40000u;
    *a2 = v4 != *((_DWORD *)this + 28);
  }
}
