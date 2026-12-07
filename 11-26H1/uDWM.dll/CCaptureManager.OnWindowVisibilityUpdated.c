/*
 * XREFs of ?OnWindowVisibilityUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?OnWindowMinimized@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowRestored@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility_2@@@details@wil@@QEAA_NXZ
 *     ?_EvaluateWindowForWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 *     ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerCaptureState@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExcludeSubtree@CVisualProxy@@QEAAJ_N@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?ShouldExcludeFromFilteredCaptures@CWindowData@@QEBA_NXZ
 */

__int64 __fastcall CCaptureManager::OnWindowVisibilityUpdated(__int64 ****this, struct CWindowData *a2)
{
  CCaptureManager *v4; // rcx
  int updated; // ebx
  __int64 v7; // rdx
  HWND HostWindowHandleForProxyWindow; // rax
  char v9; // r8
  __int64 ***v10; // rdi
  __int64 **v11; // rbx
  unsigned __int64 v12; // r9
  char *v13; // rdx
  unsigned __int64 v14; // rcx
  char ShouldExcludeFromFilteredCaptures; // al
  int v16; // r9d
  __int64 v17; // r12
  char v18; // r15
  __int64 v19; // r10
  __int64 v20; // r8
  int v21; // ebp
  __int64 v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility_2>::GetImpl'::`2'::impl) )
  {
    if ( *((_DWORD *)a2 + 114) )
    {
      if ( !*((_QWORD *)a2 + 81) )
      {
        HostWindowHandleForProxyWindow = CCaptureManager::_GetHostWindowHandleForProxyWindow(v4, a2);
        updated = CCaptureManager::_UpdateCaptureControllerCaptureState(
                    (CCaptureManager *)this,
                    (__int64)HostWindowHandleForProxyWindow,
                    v9);
        if ( updated < 0 )
        {
          v7 = 1428LL;
LABEL_6:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v7,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)(unsigned int)updated);
          return (unsigned int)updated;
        }
      }
    }
  }
  if ( !*((_DWORD *)a2 + 115) )
  {
    goto LABEL_3;
  }
  v10 = this[26];
  v11 = *v10;
  while ( 2 )
  {
    if ( v11 == (__int64 **)v10 )
    {
LABEL_3:
      updated = CCaptureManager::_EvaluateWindowForWindowCaptures((CCaptureManager *)this, a2);
      if ( updated >= 0 )
      {
        return 0LL;
      }
      v7 = 1459LL;
      goto LABEL_6;
    }
    v12 = 0LL;
    v13 = (char *)v11[11];
    v14 = ((char *)v11[12] - v13) >> 4;
    while ( 1 )
    {
      if ( v12 >= v14 )
      {
        goto LABEL_22;
      }
      if ( *(_QWORD *)v13 == *((_QWORD *)a2 + 5) && *((_QWORD *)a2 + 55) )
      {
        break;
      }
      ++v12;
      v13 += 16;
    }
    if ( (v12 & 0x80000000) != 0LL )
    {
      goto LABEL_22;
    }
    ShouldExcludeFromFilteredCaptures = CWindowData::ShouldExcludeFromFilteredCaptures((CTopLevelWindow **)a2);
    v17 = v16;
    v18 = ShouldExcludeFromFilteredCaptures;
    v21 = CVisualProxy::SetExcludeSubtree(
            *(CVisualProxy **)(v19 + 16LL * v16 + 8),
            ShouldExcludeFromFilteredCaptures,
            v20);
    if ( v21 < 0 )
    {
      v22 = 1450LL;
      goto LABEL_24;
    }
    LOBYTE(v11[14][4 * v17 + 3]) = v18 ^ 1;
    v21 = CCaptureControllerProxy::SetWindowInfos(
            (CCaptureControllerProxy *)v11[4],
            (const struct _DWMCaptureWindowInformation *)v11[14],
            ((char *)v11[15] - (char *)v11[14]) >> 5);
    if ( v21 >= 0 )
    {
LABEL_22:
      v11 = (__int64 **)*v11;
      continue;
    }
    break;
  }
  v22 = 1454LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)v21);
  return (unsigned int)v21;
}
