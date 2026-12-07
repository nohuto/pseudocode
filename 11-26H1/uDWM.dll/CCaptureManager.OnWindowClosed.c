/*
 * XREFs of ?OnWindowClosed@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveSecondaryWindowFromWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 *     ?erase@?$vector@U_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@2@@Z
 *     ?erase@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?UpdateProxyWindowForCapture@CCaptureManager@@UEAAJPEAUHWND__@@00@Z
 */

__int64 __fastcall CCaptureManager::OnWindowClosed(CCaptureManager *this, struct CWindowData *a2)
{
  __int64 ***v4; // rdi
  __int64 **i; // rbx
  unsigned __int64 v6; // rcx
  __int64 *v7; // r8
  unsigned __int64 v8; // rax
  __int64 *v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // r12
  int v12; // eax
  unsigned int v13; // r14d
  int v14; // eax
  unsigned int v15; // esi
  CBaseObject ***v17; // rdi
  CBaseObject **j; // rbx
  CBaseObject *v19; // rdx
  __int64 v20; // rdx
  int updated; // ebx
  __int64 v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v24; // [rsp+68h] [rbp+10h] BYREF
  __int64 v25; // [rsp+70h] [rbp+18h] BYREF

  if ( *((_DWORD *)a2 + 115) )
  {
    v4 = (__int64 ***)*((_QWORD *)this + 26);
    for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
    {
      v6 = 0LL;
      v7 = i[11];
      v8 = ((char *)i[12] - (char *)v7) >> 4;
      if ( v8 )
      {
        v9 = i[11];
        while ( *v9 != *((_QWORD *)a2 + 5) )
        {
          ++v6;
          v9 += 2;
          if ( v6 >= v8 )
          {
            goto LABEL_12;
          }
        }
        if ( (v6 & 0x80000000) == 0LL )
        {
          v10 = (int)v6;
          v11 = 2LL * (int)v6;
          v12 = CContainerVisualProxy::RemoveChild((CContainerVisualProxy *)i[10], (struct CVisualProxy *)v7[v11 + 1]);
          v13 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1342LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
              (const char *)(unsigned int)v12);
            return v13;
          }
          std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::erase((__int64)(i + 11), &v24, (__int64)&i[11][v11]);
          std::vector<_DWMCaptureWindowInformation>::erase((__int64)(i + 14), &v25, (__int64)&i[14][4 * v10]);
          --*((_DWORD *)a2 + 115);
          v14 = CCaptureControllerProxy::SetWindowInfos(
                  (CCaptureControllerProxy *)i[4],
                  (const struct _DWMCaptureWindowInformation *)i[14],
                  ((char *)i[15] - (char *)i[14]) >> 5);
          v15 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1348LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
              (const char *)(unsigned int)v14);
            return v15;
          }
        }
      }
LABEL_12:
      ;
    }
  }
  if ( *((_DWORD *)a2 + 114) )
  {
    v17 = (CBaseObject ***)*((_QWORD *)this + 2);
    for ( j = *v17; j != (CBaseObject **)v17; j = (CBaseObject **)*j )
    {
      v19 = j[6];
      if ( v19 )
      {
        if ( *((_QWORD *)v19 + 2) == *((_QWORD *)a2 + 5) )
        {
          Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(j + 6);
        }
      }
    }
    v20 = *((_QWORD *)a2 + 82);
    if ( v20 )
    {
      updated = CCaptureManager::UpdateProxyWindowForCapture(
                  this,
                  *(HWND *)(v20 + 40),
                  0LL,
                  *((CRedirectVisualProxy **)a2 + 5));
      if ( updated < 0 )
      {
        v22 = 1367LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)(unsigned int)updated);
        return (unsigned int)updated;
      }
    }
  }
  updated = CCaptureManager::_RemoveSecondaryWindowFromWindowCaptures(this, a2);
  if ( updated < 0 )
  {
    v22 = 1371LL;
    goto LABEL_25;
  }
  return 0LL;
}
