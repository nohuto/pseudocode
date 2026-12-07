/*
 * XREFs of ?_OnMouseLeave@CDragVisual@@AEAAXXZ
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ
 *     ?_TrackMouseLeave@CDragVisual@@AEAAX_N@Z
 */

void __fastcall CDragVisual::_OnMouseLeave(HWND *this)
{
  HWND v2; // rbx

  CDragVisual::_TrackMouseLeave((CDragVisual *)this, 0);
  v2 = this[19];
  if ( v2 != GetCapture() && !*((_DWORD *)this + 82) )
  {
    CDragVisual::_ClearVisualFeedback((CDragVisual *)this);
  }
}
