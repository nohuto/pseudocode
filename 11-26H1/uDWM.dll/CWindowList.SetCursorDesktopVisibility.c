/*
 * XREFs of ?SetCursorDesktopVisibility@CWindowList@@QEAAJH@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?Hide@CVisual@@QEAAXXZ
 *     ?RenderRecursive@CVisual@@UEAAXXZ
 *     ?Unhide@CVisual@@QEAAXXZ
 */

__int64 __fastcall CWindowList::SetCursorDesktopVisibility(CWindowList *this, int a2)
{
  bool v3; // di
  CVisual *v4; // rcx
  CVisual *v5; // rcx

  v3 = a2 != 0;
  if ( (a2 != 0) != *((_BYTE *)this + 696) )
  {
    v4 = (CVisual *)*((_QWORD *)this + 11);
    if ( a2 )
    {
      CVisual::Unhide(v4);
    }
    else
    {
      CVisual::Hide(v4);
    }
    v5 = (CVisual *)*((_QWORD *)this + 11);
    *((_BYTE *)this + 696) = v3;
    CVisual::RenderRecursive(v5);
  }
  return 0LL;
}
