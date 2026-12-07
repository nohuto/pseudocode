/*
 * XREFs of ?UpdateProxyWindowForCapture@CCaptureManager@@UEAAJPEAUHWND__@@00@Z
 * Callers:
 *     ?OnWindowClosed@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_FilteredCaptureProxyWindows@@@details@wil@@QEAA_NXZ
 *     ?_AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_GetCapturedItemRootVisual@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAVCVisualProxy@@PEAPEAVCapturedWindowRepresentation@@1@Z
 *     ?_HasOngoingCapture@CCaptureManager@@AEAA_NPEAUHWND__@@@Z
 *     ?_SendBoundsToCaptureControllerFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 *     ?_SetProjectionBorderForWindow@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_SetScreenCaptureForWindow@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoost@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 *     ?_UpdateCaptureControllerTransformFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetReferenceVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCaptureManager::UpdateProxyWindowForCapture(
        CCaptureManager *this,
        HWND a2,
        CRedirectVisualProxy *a3,
        CRedirectVisualProxy *a4)
{
  HWND v6; // rsi
  HWND v8; // r14
  __int64 **v9; // rdi
  __int64 *i; // rbx
  CCaptureManager *v11; // rcx
  int CapturedItemRootVisual; // eax
  unsigned int v13; // esi
  CCaptureManager *v14; // rcx
  CCaptureManager *v15; // rcx
  CBaseObject *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rdi
  _QWORD *j; // rbx
  CBaseObject *v21; // [rsp+30h] [rbp-20h] BYREF
  struct CVisualProxy *v22; // [rsp+38h] [rbp-18h] BYREF
  struct CVisualProxy *v23; // [rsp+40h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = a2;
  v24 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( CCaptureManager::_HasOngoingCapture(this, (__int64 *)v6) )
  {
    v8 = v6;
    if ( a3 )
    {
      v8 = (HWND)a3;
    }
    v9 = (__int64 **)*((_QWORD *)this + 2);
    for ( i = *v9; i != (__int64 *)v9; i = (__int64 *)*i )
    {
      if ( (HWND)i[5] == v6 )
      {
        v22 = 0LL;
        v21 = 0LL;
        v23 = 0LL;
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v21);
        CapturedItemRootVisual = CCaptureManager::_GetCapturedItemRootVisual(v11, v8, &v22, &v21, &v23);
        v13 = CapturedItemRootVisual;
        if ( CapturedItemRootVisual < 0 )
        {
          if ( CapturedItemRootVisual != -2147467261 )
          {
            v17 = 506LL;
            goto LABEL_40;
          }
        }
        else
        {
          CapturedItemRootVisual = CCaptureControllerProxy::SetRootVisual((CCaptureControllerProxy *)i[4], v22);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v17 = 476LL;
            goto LABEL_40;
          }
          CapturedItemRootVisual = CCaptureControllerProxy::SetReferenceVisual((CCaptureControllerProxy *)i[4], v23);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v17 = 477LL;
            goto LABEL_40;
          }
          CapturedItemRootVisual = CCaptureManager::_SendBoundsToCaptureControllerFromWindow(
                                     v14,
                                     v8,
                                     1,
                                     (struct CCaptureControllerProxy *)i[4]);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v17 = 478LL;
            goto LABEL_40;
          }
          CapturedItemRootVisual = CCaptureManager::_UpdateCaptureControllerTransformFromWindow(
                                     v15,
                                     v8,
                                     1,
                                     (struct CCaptureControllerProxy *)i[4]);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v17 = 479LL;
            goto LABEL_40;
          }
          CapturedItemRootVisual = CCaptureManager::_UpdateCaptureControllerDefaultSDRBoost(this, v8);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v17 = 480LL;
            goto LABEL_40;
          }
          v16 = v21;
          if ( (CBaseObject *)i[6] != v21 )
          {
            if ( v21 )
            {
              CBaseObject::AddRef(v21);
            }
            v23 = (struct CVisualProxy *)i[6];
            i[6] = (__int64)v16;
            Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v23);
          }
          if ( a4 )
          {
            if ( *((_BYTE *)i + 56) )
            {
              if ( *((_BYTE *)i + 57) )
              {
                CapturedItemRootVisual = CCaptureManager::_SetProjectionBorderForWindow(v16, (HWND)a4, 0);
                v13 = CapturedItemRootVisual;
                if ( CapturedItemRootVisual < 0 )
                {
                  v17 = 488LL;
                  goto LABEL_40;
                }
              }
            }
            CapturedItemRootVisual = CCaptureManager::_SetScreenCaptureForWindow(v16, (HWND)a4, 0);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v17 = 490LL;
              goto LABEL_40;
            }
          }
          if ( v8 == (HWND)a3 )
          {
            if ( *((_BYTE *)i + 56) )
            {
              if ( *((_BYTE *)i + 57) )
              {
                CapturedItemRootVisual = CCaptureManager::_SetProjectionBorderForWindow(v16, v8, 1);
                v13 = CapturedItemRootVisual;
                if ( CapturedItemRootVisual < 0 )
                {
                  v17 = 498LL;
                  goto LABEL_40;
                }
              }
            }
            CapturedItemRootVisual = CCaptureManager::_SetScreenCaptureForWindow(v16, v8, 1);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v17 = 500LL;
LABEL_40:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v17,
                (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
                (const char *)(unsigned int)CapturedItemRootVisual);
              Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v21);
              goto LABEL_52;
            }
          }
        }
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v21);
        v6 = a2;
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_FilteredCaptureProxyWindows>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_FilteredCaptureProxyWindows>::GetImpl'::`2'::impl) )
  {
    v23 = 0LL;
    CWindowList::GetSyncedWindowDataByHwnd(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), v6, &v23);
    if ( v23 )
    {
      if ( *((_DWORD *)v23 + 115) )
      {
        v18 = (_QWORD *)*((_QWORD *)this + 26);
        for ( j = (_QWORD *)*v18; j != v18; j = (_QWORD *)*j )
        {
          if ( a4 )
          {
            CCaptureManager::_AddRemoveWindowToFilteredDisplayCapture(
              this,
              a4,
              0,
              (struct CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY *)(j + 3));
          }
          if ( a3 )
          {
            CCaptureManager::_AddRemoveWindowToFilteredDisplayCapture(
              this,
              a3,
              1,
              (struct CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY *)(j + 3));
          }
        }
      }
    }
  }
  v13 = 0;
LABEL_52:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v24);
  return v13;
}
