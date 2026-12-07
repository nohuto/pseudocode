/*
 * XREFs of ?SetupDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind@@@details@wil@@QEAA_NXZ
 *     ?_AddDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?_GetDesktopRootVisual@CCaptureManager@@AEAAJPEAPEAVCVisualProxy@@@Z
 *     ?_IsCurrentDesktopSecure@CCaptureManager@@AEAA_NXZ
 *     ?contains@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@QEBA_NAEBT_LARGE_INTEGER@@@Z
 *     ?CreateCaptureControllerProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCCaptureControllerProxy@@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCaptureState@CCaptureControllerProxy@@QEAAJ_N@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCaptureManager::SetupDisplayCapture(
        CCaptureManager *this,
        CBaseObject *a2,
        void *a3,
        CBaseObject **a4)
{
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  struct IDwmChannel **v11; // rbx
  int DesktopRootVisual; // eax
  CCaptureManager *v13; // rcx
  CCaptureManager *v14; // rcx
  __int64 v15; // r8
  _RTL_CRITICAL_SECTION *v17; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  CCaptureControllerProxy *v19; // [rsp+60h] [rbp+30h] BYREF
  struct CVisualProxy *v20; // [rsp+70h] [rbp+40h] BYREF
  void *v21; // [rsp+78h] [rbp+48h] BYREF

  v17 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v20 = 0LL;
  v19 = 0LL;
  v21 = a3;
  if ( !std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>>,0>>::contains(
          (__int64)this + 136,
          (__int64)a4) )
  {
    v11 = (struct IDwmChannel **)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v19);
    DesktopRootVisual = CCompositor::CreateCaptureControllerProxyFromSharedHandle(v11, (__int64)a3, &v19);
    v8 = DesktopRootVisual;
    if ( DesktopRootVisual < 0 )
    {
      v10 = 366LL;
LABEL_5:
      v9 = (unsigned int)DesktopRootVisual;
      goto LABEL_6;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind>::GetImpl'::`2'::impl) )
    {
      if ( !CCaptureManager::_IsCurrentDesktopSecure(v13) )
      {
        DesktopRootVisual = CCaptureManager::_GetDesktopRootVisual(v14, &v20);
        v8 = DesktopRootVisual;
        if ( DesktopRootVisual < 0 )
        {
          v10 = 374LL;
          goto LABEL_5;
        }
      }
    }
    else
    {
      DesktopRootVisual = CCaptureManager::_GetDesktopRootVisual(v13, &v20);
      v8 = DesktopRootVisual;
      if ( DesktopRootVisual < 0 )
      {
        v10 = 379LL;
        goto LABEL_5;
      }
    }
    DesktopRootVisual = CCaptureControllerProxy::SetRootVisual(v19, v20);
    v8 = DesktopRootVisual;
    if ( DesktopRootVisual >= 0 )
    {
      DesktopRootVisual = CCaptureControllerProxy::SetCaptureState(v19, 0, v15);
      v8 = DesktopRootVisual;
      if ( DesktopRootVisual >= 0 )
      {
        DesktopRootVisual = CCaptureManager::_AddDisplayCaptureEntry(this, a2, v19, a4);
        v8 = DesktopRootVisual;
        if ( DesktopRootVisual >= 0 )
        {
          v8 = 0;
          goto LABEL_20;
        }
        v10 = 384LL;
      }
      else
      {
        v10 = 382LL;
      }
    }
    else
    {
      v10 = 381LL;
    }
    goto LABEL_5;
  }
  v8 = -2147418113;
  v9 = 2147549183LL;
  v10 = 364LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)v9);
LABEL_20:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v19);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v17);
  return v8;
}
