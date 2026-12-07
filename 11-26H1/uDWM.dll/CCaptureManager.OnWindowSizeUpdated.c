/*
 * XREFs of ?OnWindowSizeUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluateWindowForWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 *     ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerSize@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCaptureManager::OnWindowSizeUpdated(CCaptureManager *this, struct CWindowData *a2)
{
  int updated; // ebx
  __int64 v6; // rdx
  CCaptureBorderVisual **v7; // rcx
  __int64 *HostWindowHandleForProxyWindow; // rax
  __int64 ***v9; // rdi
  __int64 **i; // rbx
  char *v11; // rdx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rcx
  CTopLevelWindow *v14; // rax
  int v15; // eax
  unsigned int v16; // ebp
  struct tagRECT v17; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_DWORD *)a2 + 114) )
  {
    goto LABEL_24;
  }
  v7 = (CCaptureBorderVisual **)*((_QWORD *)a2 + 58);
  if ( v7 )
  {
    CProjectionBorderVisualShim::UpdateRectFromWindow(v7, a2);
  }
  if ( *((_QWORD *)a2 + 81)
    || (HostWindowHandleForProxyWindow = (__int64 *)CCaptureManager::_GetHostWindowHandleForProxyWindow(
                                                      (CCaptureManager *)v7,
                                                      a2),
        updated = CCaptureManager::_UpdateCaptureControllerSize(this, HostWindowHandleForProxyWindow),
        updated >= 0) )
  {
LABEL_24:
    if ( *((_DWORD *)a2 + 115) )
    {
      v9 = (__int64 ***)*((_QWORD *)this + 26);
      for ( i = *v9; i != (__int64 **)v9; i = (__int64 **)*i )
      {
        v11 = (char *)i[11];
        v12 = 0LL;
        v13 = ((char *)i[12] - v11) >> 4;
        while ( v12 < v13 )
        {
          if ( *(_QWORD *)v11 == *((_QWORD *)a2 + 5) )
          {
            v14 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
            if ( v14 )
            {
              *(struct tagRECT *)&i[14][4 * v12 + 1] = *CTopLevelWindow::GetActualWindowRect(v14, &v17, 0, 1, 1);
              v15 = CCaptureControllerProxy::SetWindowInfos(
                      (CCaptureControllerProxy *)i[4],
                      (const struct _DWMCaptureWindowInformation *)i[14],
                      ((char *)i[15] - (char *)i[14]) >> 5);
              v16 = v15;
              if ( v15 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  897LL,
                  (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
                  (const char *)(unsigned int)v15);
                return v16;
              }
              break;
            }
          }
          ++v12;
          v11 += 16;
        }
      }
    }
    updated = CCaptureManager::_EvaluateWindowForWindowCaptures(this, a2);
    if ( updated >= 0 )
    {
      return 0LL;
    }
    v6 = 904LL;
  }
  else
  {
    v6 = 883LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
