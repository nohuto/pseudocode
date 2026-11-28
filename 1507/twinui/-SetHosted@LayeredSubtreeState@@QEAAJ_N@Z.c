/*
 * XREFs of ?SetHosted@LayeredSubtreeState@@QEAAJ_N@Z @ 0x180580280
 * Callers:
 *     ?OnHosted@CGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803470E0 (-OnHosted@CGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnUnHosted@CGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180347340 (-OnUnHosted@CGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180359460 (-OnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnUnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803597D0 (-OnUnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnUnHosted@CZoomTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803629B0 (-OnUnHosted@CZoomTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Update@LayeredSubtreeState@@QEAAJXZ @ 0x1805802C0 (-Update@LayeredSubtreeState@@QEAAJXZ.c)
 */

__int64 __fastcall LayeredSubtreeState::SetHosted(LayeredSubtreeState *this, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 8) != a2 )
  {
    *((_BYTE *)this + 8) = a2;
    return LayeredSubtreeState::Update(this);
  }
  return result;
}
