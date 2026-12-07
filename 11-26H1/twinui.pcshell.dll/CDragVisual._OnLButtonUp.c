/*
 * XREFs of ?_OnLButtonUp@CDragVisual@@AEAAXUtagPOINT@@@Z
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnFinishDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 */

void __fastcall CDragVisual::_OnLButtonUp(CDragVisual *this, struct tagPOINT a2)
{
  HWND *v4; // rdi
  HWND v5; // rbx

  if ( *((_BYTE *)this + 324) )
  {
    CDragVisual::_OnFinishDrag(this, 0, a2);
    *((_BYTE *)this + 324) = 0;
    v4 = (HWND *)((char *)this + 152);
  }
  else
  {
    v4 = (HWND *)((char *)this + 152);
    if ( GetCapture() == *((HWND *)this + 19) )
    {
      CDragVisual::_OnClick((HWND *)this, a2);
    }
  }
  if ( *v4 )
  {
    v5 = *v4;
    if ( GetCapture() == v5 )
    {
      ReleaseCapture();
    }
  }
}
