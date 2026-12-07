/*
 * XREFs of ?StartImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddToRenderTargetRootVisualForDesktop@CDisplayAnimatedVisual@@IEAAJ_K@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCenter@CVisual@@QEAAXMM@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 */

__int64 __fastcall CDisplaySecondaryOnlyAnimatedVisual::StartImpl(CDisplaySecondaryOnlyAnimatedVisual *this)
{
  int updated; // ebx
  __int64 v3; // rdx
  LONG v5; // r8d
  CWindowList *v6; // rsi
  LONG v7; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  GetDesktopID(1LL, (__int64)&v9);
  updated = CDisplayAnimatedVisual::AddToRenderTargetRootVisualForDesktop(this, v9);
  if ( updated < 0 )
  {
    v3 = 54LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlyanimatedvisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  v5 = 0;
  v6 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53);
  if ( *((_DWORD *)this + 57) - *((_DWORD *)this + 55) >= 0 )
  {
    v5 = *((_DWORD *)this + 57) - *((_DWORD *)this + 55);
  }
  v7 = 0;
  if ( *((_DWORD *)this + 56) - *((_DWORD *)this + 54) >= 0 )
  {
    v7 = *((_DWORD *)this + 56) - *((_DWORD *)this + 54);
  }
  CVisual::SetSize(this, v7, v5);
  CVisual::SetCenter(this, (float)*((int *)this + 16) * 0.5, (float)*((int *)this + 17) * 0.5);
  updated = CDisplaySecondaryOnlyAnimatedVisual::SetupDelayBeforeEntranceAnimation((CTimelineBase **)this);
  if ( updated < 0 )
  {
    v3 = 64LL;
    goto LABEL_3;
  }
  updated = CWindowList::ForceUpdateScene(v6);
  if ( updated < 0 )
  {
    v3 = 71LL;
    goto LABEL_3;
  }
  return 0LL;
}
