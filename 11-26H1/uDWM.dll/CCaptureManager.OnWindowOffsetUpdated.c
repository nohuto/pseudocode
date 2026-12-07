/*
 * XREFs of ?OnWindowOffsetUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluateWindowForWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 *     ?_GetHostWindowHandle@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_UpdateCaptureControllerContentOffsetFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@PEAVCCaptureControllerProxy@@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisualProxy@@QEAAJNNN@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCaptureManager::OnWindowOffsetUpdated(__int64 ****this, struct CWindowData *a2)
{
  int HostWindowHandle; // ebx
  HWND v6; // rdx
  CCaptureManager *v7; // rcx
  __int64 v8; // rdx
  HWND v9; // rbp
  __int64 ***v10; // rdi
  __int64 **i; // rbx
  int updated; // r14d
  __int64 v13; // rdx
  __int64 ***v14; // rdi
  __int64 **j; // rbx
  __int64 *v16; // r8
  unsigned __int64 v17; // rbp
  __int64 *v18; // rdx
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // ebp
  struct tagRECT v22; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*((_QWORD *)a2 + 81) && *((_DWORD *)a2 + 114) )
  {
    v6 = (HWND)*((_QWORD *)a2 + 5);
    *(_QWORD *)&v22.left = 0LL;
    HostWindowHandle = CCaptureManager::_GetHostWindowHandle((CCaptureManager *)this, v6, (HWND *)&v22);
    if ( HostWindowHandle < 0 )
    {
      v8 = 1285LL;
      goto LABEL_9;
    }
    v9 = *(HWND *)&v22.left;
    if ( !*(_QWORD *)&v22.left )
    {
      v9 = (HWND)*((_QWORD *)a2 + 5);
    }
    v10 = this[2];
    for ( i = *v10; i != (__int64 **)v10; i = (__int64 **)*i )
    {
      if ( i[5] == (__int64 *)v9 )
      {
        updated = CCaptureManager::_UpdateCaptureControllerContentOffsetFromWindow(
                    v7,
                    v9,
                    (struct CCaptureControllerProxy *)i[4]);
        if ( updated < 0 )
        {
          v13 = 1296LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)(unsigned int)updated);
          return (unsigned int)updated;
        }
      }
    }
  }
  if ( *((_DWORD *)a2 + 115) )
  {
    v14 = this[26];
    for ( j = *v14; j != (__int64 **)v14; j = (__int64 **)*j )
    {
      v16 = j[11];
      v17 = 0LL;
      v18 = v16;
      while ( v17 < ((char *)j[12] - (char *)v16) >> 4 )
      {
        if ( *v18 == *((_QWORD *)a2 + 5) )
        {
          v19 = *((_QWORD *)a2 + 55);
          if ( v19 )
          {
            updated = CVisualProxy::SetOffset(
                        (CVisualProxy *)v16[2 * v17 + 1],
                        (double)*(int *)(v19 + 56),
                        (double)(int)HIDWORD(*(_QWORD *)(v19 + 56)),
                        0.0);
            if ( updated < 0 )
            {
              v13 = 1310LL;
              goto LABEL_19;
            }
            *(struct tagRECT *)&j[14][4 * v17 + 1] = *CTopLevelWindow::GetActualWindowRect(
                                                        *((CTopLevelWindow **)a2 + 55),
                                                        &v22,
                                                        0,
                                                        1,
                                                        1);
            v20 = CCaptureControllerProxy::SetWindowInfos(
                    (CCaptureControllerProxy *)j[4],
                    (const struct _DWMCaptureWindowInformation *)j[14],
                    ((char *)j[15] - (char *)j[14]) >> 5);
            v21 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1313LL,
                (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
                (const char *)(unsigned int)v20);
              return v21;
            }
            break;
          }
        }
        ++v17;
        v18 += 2;
      }
    }
  }
  HostWindowHandle = CCaptureManager::_EvaluateWindowForWindowCaptures((CCaptureManager *)this, a2);
  if ( HostWindowHandle >= 0 )
  {
    return 0LL;
  }
  v8 = 1320LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)HostWindowHandle);
  return (unsigned int)HostWindowHandle;
}
