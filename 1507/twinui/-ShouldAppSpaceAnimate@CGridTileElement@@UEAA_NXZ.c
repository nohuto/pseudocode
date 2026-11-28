/*
 * XREFs of ?ShouldAppSpaceAnimate@CGridTileElement@@UEAA_NXZ @ 0x180347BA0
 * Callers:
 *     ?_ShouldAnimateAppSpace@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z @ 0x1803489B8 (-_ShouldAnimateAppSpace@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CGridTileElement::ShouldAppSpaceAnimate(CGridTileElement *this)
{
  char v1; // dl

  v1 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)this - 7) + 24LL)
    && !*(_DWORD *)(*((_QWORD *)this + 17) + 40LL)
    && !*(_WORD *)(*((_QWORD *)this + 18) + 33LL)
    && !*(_BYTE *)(*((_QWORD *)this + 19) + 81LL) )
  {
    return *(_BYTE *)(*((_QWORD *)this + 13) + 49LL) == 0;
  }
  return v1;
}
