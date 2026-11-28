/*
 * XREFs of ?ZoomLevelChanged@CTileRearrangeEngine@@UEAAXM_N@Z @ 0x18011D230
 * Callers:
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 * Callees:
 *     ?_TryHandleLastComplete@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC158 (-_TryHandleLastComplete@CTileRearrangeEngine@@AEAAXXZ.c)
 *     ?_TryHandleLastMove@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC188 (-_TryHandleLastMove@CTileRearrangeEngine@@AEAAXXZ.c)
 */

void __fastcall CTileRearrangeEngine::ZoomLevelChanged(CTileRearrangeEngine *this, float a2, char a3)
{
  float v5; // xmm1_4
  char v6; // cl

  v5 = *((float *)this + 112);
  if ( (float)(1.0 - v5) <= 0.003 || (v6 = 0, a3) )
    v6 = 1;
  if ( *((_BYTE *)this + 440) == v6 )
  {
    *((_BYTE *)this + 440) = v6 == 0;
    CTileRearrangeEngine::_TryHandleLastMove(this);
LABEL_10:
    CTileRearrangeEngine::_TryHandleLastComplete(this);
    goto LABEL_6;
  }
  if ( a2 == v5 && *((_BYTE *)this + 443) )
    goto LABEL_10;
LABEL_6:
  *((float *)this + 112) = a2;
}
