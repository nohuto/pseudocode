/*
 * XREFs of ?_UpdateNonAppSpaceDim@CGridTileElement@@AEAAXXZ @ 0x180348DD4
 * Callers:
 *     ?OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346F30 (-OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateVisualsForDim@CGridTileElement@@AEAAXXZ @ 0x180348E60 (-_UpdateVisualsForDim@CGridTileElement@@AEAAXXZ.c)
 * Callees:
 *     ?SetDimmedVisualColor@CBadgeElementWrapper@@QEAAXK@Z @ 0x18035DBB8 (-SetDimmedVisualColor@CBadgeElementWrapper@@QEAAXK@Z.c)
 *     ?SetDimmedVisualColor@CLogoElement@@QEAAXK@Z @ 0x18035ECE4 (-SetDimmedVisualColor@CLogoElement@@QEAAXK@Z.c)
 *     ?SetForegroundColor@CTileDisplayNameElement@@QEAAJK@Z @ 0x180363584 (-SetForegroundColor@CTileDisplayNameElement@@QEAAJK@Z.c)
 */

void __fastcall CGridTileElement::_UpdateNonAppSpaceDim(CGridTileElement *this)
{
  unsigned int v1; // edx
  __int64 v2; // rbx
  CLogoElement *v3; // rcx
  CBadgeElementWrapper *v4; // rcx
  CTileDisplayNameElement *v5; // rcx
  int v6; // eax
  unsigned int v7; // edx

  if ( *((_BYTE *)this + 801) || *((_BYTE *)this + 802) )
    v1 = CGridTileElement::s_clrDim;
  else
    v1 = 0;
  v2 = *((_QWORD *)this + 54);
  v3 = *(CLogoElement **)(v2 + 312);
  *(_DWORD *)(v2 + 268) = v1;
  if ( v3 )
    CLogoElement::SetDimmedVisualColor(v3, v1);
  v4 = *(CBadgeElementWrapper **)(v2 + 336);
  if ( v4 )
    CBadgeElementWrapper::SetDimmedVisualColor(v4, *(_DWORD *)(v2 + 268));
  v5 = *(CTileDisplayNameElement **)(v2 + 320);
  v6 = *(_DWORD *)(v2 + 268);
  *(_DWORD *)(v2 + 328) = v6;
  if ( v5 )
  {
    v7 = *((_DWORD *)v5 + 85);
    *((_DWORD *)v5 + 86) = v6;
    CTileDisplayNameElement::SetForegroundColor(v5, v7);
  }
}
