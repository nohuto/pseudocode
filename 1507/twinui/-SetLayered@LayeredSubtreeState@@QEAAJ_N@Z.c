/*
 * XREFs of ?SetLayered@LayeredSubtreeState@@QEAAJ_N@Z @ 0x1805802A0
 * Callers:
 *     ?SetLayered@CGridTileElement@@UEAAX_N@Z @ 0x180347A20 (-SetLayered@CGridTileElement@@UEAAX_N@Z.c)
 *     ?SetLayered@CGridListTileElement@@UEAAX_N@Z @ 0x180359C00 (-SetLayered@CGridListTileElement@@UEAAX_N@Z.c)
 *     ?SetLayered@CZoomTileElement@@UEAAX_N@Z @ 0x180362CC0 (-SetLayered@CZoomTileElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?Update@LayeredSubtreeState@@QEAAJXZ @ 0x1805802C0 (-Update@LayeredSubtreeState@@QEAAJXZ.c)
 */

__int64 __fastcall LayeredSubtreeState::SetLayered(LayeredSubtreeState *this, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 9) != a2 )
  {
    *((_BYTE *)this + 9) = a2;
    return LayeredSubtreeState::Update(this);
  }
  return result;
}
