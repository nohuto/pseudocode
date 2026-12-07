/*
 * XREFs of ?OnAutoParentingChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHWND__@@HAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::OnAutoParentingChanged(CCaptureManager *this, struct CWindowData *a2)
{
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  CRedirectVisualProxy **v6; // rax
  CRedirectVisualProxy *v7; // rdx
  int v8; // eax
  unsigned int v9; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 115) && (*((_BYTE *)a2 + 742) & 8) != 0 )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 26);
    for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
    {
      v6 = (CRedirectVisualProxy **)i[11];
      if ( v6 != (CRedirectVisualProxy **)i[12] )
      {
        v7 = (CRedirectVisualProxy *)*((_QWORD *)a2 + 5);
        while ( *v6 != v7 )
        {
          v6 += 2;
          if ( v6 == (CRedirectVisualProxy **)i[12] )
          {
            goto LABEL_11;
          }
        }
        v12 = i[2];
        v8 = CCaptureManager::AddRemoveWindowToFilteredDisplayCapture(
               this,
               v7,
               0,
               (const struct DWM_CAPTURE_TOKEN *)&v12);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1501LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)(unsigned int)v8);
          return v9;
        }
      }
LABEL_11:
      ;
    }
  }
  return 0LL;
}
