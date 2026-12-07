/*
 * XREFs of ?_RemoveSecondaryWindowFromWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?OnWindowClosed@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?ForceRemoveSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::_RemoveSecondaryWindowFromWindowCaptures(
        CCaptureManager *this,
        struct CWindowData *a2)
{
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  CContainerVisualProxy **v6; // rcx
  int v7; // eax
  unsigned int v8; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 3) )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 2);
    for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
    {
      v6 = (CContainerVisualProxy **)i[6];
      if ( v6 )
      {
        v7 = CapturedWindowRepresentation::ForceRemoveSecondaryWindow(v6, a2);
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2452LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)(unsigned int)v7);
          return v8;
        }
      }
    }
  }
  return 0LL;
}
