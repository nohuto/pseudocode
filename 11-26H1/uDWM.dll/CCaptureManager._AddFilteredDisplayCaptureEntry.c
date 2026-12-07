/*
 * XREFs of ?_AddFilteredDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@PEAVCContainerVisualProxy@@@Z
 * Callers:
 *     ?SetupFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callees:
 *     ??$emplace@AEBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@std@@@std@@@std@@_N@1@AEBT_LARGE_INTEGER@@$$QEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@Z
 *     ??0?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ??1CAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@QEAA@XZ
 *     ??4?$ComPtr@VCCaptureControllerProxy@@@WRL@Microsoft@@QEAAAEAV012@PEAVCCaptureControllerProxy@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_SendBoundsToCaptureControllerFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerContentOffsetFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoostFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerTransformFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?contains@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@QEBA_NAEBT_LARGE_INTEGER@@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::_AddFilteredDisplayCaptureEntry(
        CCaptureManager *this,
        HMONITOR a2,
        struct CCaptureControllerProxy *a3,
        const struct DWM_CAPTURE_TOKEN *a4,
        struct CContainerVisualProxy *a5)
{
  char *v8; // r14
  unsigned int v9; // ebx
  CBaseObject *v11; // rdx
  struct CContainerVisualProxy *v12; // rcx
  const char *v13; // r9
  int updated; // eax
  CCaptureManager *v15; // rcx
  __int64 v16; // rdx
  CCaptureManager *v17; // rcx
  CCaptureManager *v18; // rcx
  _BYTE v19[16]; // [rsp+20h] [rbp-41h] BYREF
  __int64 v20; // [rsp+30h] [rbp-31h] BYREF
  CBaseObject *v21; // [rsp+38h] [rbp-29h] BYREF
  HMONITOR v22; // [rsp+40h] [rbp-21h]
  _QWORD v23[3]; // [rsp+48h] [rbp-19h] BYREF
  __int16 v24; // [rsp+60h] [rbp-1h]
  int v25; // [rsp+62h] [rbp+1h]
  __int16 v26; // [rsp+66h] [rbp+5h]
  struct CContainerVisualProxy *v27; // [rsp+68h] [rbp+7h]
  __int128 v28; // [rsp+70h] [rbp+Fh]
  __int128 v29; // [rsp+80h] [rbp+1Fh]
  __int128 v30; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]
  CBaseObject *v32; // [rsp+C0h] [rbp+5Fh] BYREF

  v8 = (char *)this + 200;
  if ( std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>>,0>>::contains(
         (__int64)this + 200,
         (__int64)a4) )
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2256LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)0x8000FFFFLL);
    return v9;
  }
  v21 = 0LL;
  v22 = 0LL;
  std::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>(v23);
  v24 = 1;
  v25 = 0;
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v20 = *(_QWORD *)a4;
  Microsoft::WRL::ComPtr<CCaptureControllerProxy>::operator=(&v21, a3);
  v22 = a2;
  v11 = v27;
  v12 = a5;
  if ( v27 != a5 )
  {
    if ( a5 )
    {
      CBaseObject::AddRef(a5);
    }
    v32 = v11;
    v27 = v12;
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v32);
  }
  std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY>>,0>>::emplace<_LARGE_INTEGER const &,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY>(
    v8,
    (__int64)v19,
    a4,
    &v20);
  if ( !v19[8] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2265LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      v13);
  }
  updated = CCaptureManager::_UpdateCaptureControllerTransformFromDisplay(retaddr, a2, a3);
  v9 = updated;
  if ( updated < 0 )
  {
    v16 = 2267LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)updated);
    CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY::~CAPTURE_FILTERED_DISPLAY_MAP_ENTRY((CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY *)&v20);
    return v9;
  }
  updated = CCaptureManager::_UpdateCaptureControllerContentOffsetFromDisplay(v15, a2, a3);
  v9 = updated;
  if ( updated < 0 )
  {
    v16 = 2268LL;
    goto LABEL_18;
  }
  updated = CCaptureManager::_SendBoundsToCaptureControllerFromDisplay(v17, a2, a3);
  v9 = updated;
  if ( updated < 0 )
  {
    v16 = 2269LL;
    goto LABEL_18;
  }
  updated = CCaptureManager::_UpdateCaptureControllerDefaultSDRBoostFromDisplay(v18, a2, a3);
  v9 = updated;
  if ( updated < 0 )
  {
    v16 = 2270LL;
    goto LABEL_18;
  }
  CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY::~CAPTURE_FILTERED_DISPLAY_MAP_ENTRY((CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY *)&v20);
  return 0LL;
}
