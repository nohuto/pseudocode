/*
 * XREFs of ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?InvalidateCachedDisplayInfo@CFindMyMouseVisual@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 */

__int64 __fastcall CWindowList::OnDisplaySetChanged(CWindowList *this)
{
  CFindMyMouseVisual *v2; // rcx
  int updated; // eax
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v2 = (CFindMyMouseVisual *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    CFindMyMouseVisual::InvalidateCachedDisplayInfo(v2);
  }
  updated = CWindowList::UpdateCursorDecorations(this, &v9);
  v4 = updated;
  if ( updated >= 0 )
  {
    if ( v9 && (v6 = CWindowList::ForceUpdateScene(this), v7 = v6, v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        9032LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9028LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)updated);
    return v4;
  }
}
