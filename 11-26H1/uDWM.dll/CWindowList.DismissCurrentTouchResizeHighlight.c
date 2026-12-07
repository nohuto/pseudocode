/*
 * XREFs of ?DismissCurrentTouchResizeHighlight@CWindowList@@QEAAXXZ
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 */

void __fastcall CWindowList::DismissCurrentTouchResizeHighlight(CWindowList *this)
{
  __int64 v1; // rax
  char v2; // dl
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 90);
  if ( v1 )
  {
    v2 = *(_BYTE *)(v1 + 741);
    if ( (v2 & 0x10) != 0 )
    {
      *(_BYTE *)(v1 + 741) = v2 & 0xEF;
      v3 = CWindowList::ApplyWindowResizeStateTransition(this);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3800LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v3);
      }
    }
  }
}
