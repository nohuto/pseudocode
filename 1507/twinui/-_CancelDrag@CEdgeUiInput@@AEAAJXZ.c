/*
 * XREFs of ?_CancelDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C3EC
 * Callers:
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C434 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C4B4 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_CancelDrag(CEdgeUiInput *this)
{
  *((_DWORD *)this + 41) = -1;
  *((_DWORD *)this + 40) = -1;
  *((_WORD *)this + 64) = 0;
  *((_BYTE *)this + 130) = 0;
  if ( GetCapture() == *((HWND *)this + 15) )
    ReleaseCapture();
  return 0LL;
}
