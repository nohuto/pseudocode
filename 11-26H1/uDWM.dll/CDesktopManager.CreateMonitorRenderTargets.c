/*
 * XREFs of ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HandleEnsureDDisplayManagerFail@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CalculateRotationAngles@CDWMDisplaySet@@SAJPEBV1@0PEAH1@Z
 *     ?CreateDisplayAnimatedVisual@CDisplayModeChangeHelper@@SAJW4DisplayModeChangeResult@@PEAPEAVCDisplayAnimatedVisual@@@Z
 *     ?EnsureDDisplayManager@CDesktopManager@@AEAAJXZ
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?FailFastIfAccessDenied@@YAJJ@Z
 *     ?ForceRender@CCompositor@@QEAAJXZ
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 *     ?HasChanged@CDisplayModeChangeHelper@@SA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDDisplayCompatible@CDWMDisplay@@QEAA_NXZ
 *     ?IsEquivalentRotated@CDWMDisplaySet@@QEBA_NPEBV1@@Z
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?IsRemoteTreeEnabled@CCompositor@@QEAA_NXZ
 *     ?IsTsDisplay@CDWMDisplay@@QEBA_NXZ
 *     ?IsWarpAdapterLuid@CDWMDXGIEnumeration@@QEBA_NU_LUID@@@Z
 *     ?MakeSourceHandleForTarget@CDDisplayManager@@QEAAJAEBVCDWMDisplay@@PEAPEAXPEAI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 *     ?RefreshRateChanged@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?Release@CDWMDisplaySet@@QEBAXXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?SetChangeContextInfo@CDisplayAnimatedVisual@@QEAAXPEAVCDWMDisplaySet@@AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?SetCommitHandle@CWindowList@@QEAAJPEAX@Z
 *     ?SetDcompTarget@CDWMDisplay@@QEAAXPEAUIDCompositionRenderTargetPartner@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 *     ?StopAndSetDisplayAnimatedVisual@CWindowList@@QEAAJPEAVCDisplayAnimatedVisual@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsOpenThemeDataPresent
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CDesktopManager::CreateMonitorRenderTargets(CDesktopManager *this)
{
  signed __int32 v2; // eax
  unsigned int v3; // ebx
  signed __int32 AllDisplaysNoRef; // eax
  CDWMDisplaySet *v5; // r15
  __int64 v6; // rax
  __int64 v7; // r9
  int HasChanged; // ebx
  signed __int32 v9; // eax
  CDisplayAnimatedVisual *v10; // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  unsigned int v13; // r12d
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // rdi
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // r13
  struct IDCompositionRenderTargetPartner *v20; // r14
  CDWMDisplay *v21; // rcx
  signed __int32 v22; // eax
  __int64 (__fastcall **v23)(struct IDCompositionRenderTargetPartner *, GUID *, __int64 *); // rbx
  __int64 *v24; // rax
  int v25; // eax
  __int64 (__fastcall *v26)(__int64, _QWORD, CDWMDisplaySet **); // r10
  signed __int32 v27; // eax
  signed __int32 v28; // eax
  int v29; // r13d
  int v30; // r14d
  unsigned int v31; // r13d
  __int64 v32; // rcx
  __int64 v33; // r14
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r8
  signed __int32 v38; // eax
  CDDisplayManager *v39; // rbx
  signed __int32 SourceHandleForTarget; // eax
  __int64 v41; // rdi
  __int64 (__fastcall *v42)(__int64, void *, _QWORD, _QWORD); // rbx
  unsigned int v43; // eax
  signed __int32 v44; // eax
  __int64 v45; // rdi
  __int64 (__fastcall *v46)(__int64, _QWORD, _QWORD, _QWORD); // rbx
  unsigned int v47; // eax
  signed __int32 v48; // eax
  __int64 (__fastcall ***v49)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v50)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v51; // rax
  signed __int32 v52; // eax
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, _QWORD, struct IDCompositionRenderTargetPartner **); // rdi
  unsigned int v55; // eax
  signed __int32 v56; // eax
  struct IDCompositionRenderTargetPartner *v57; // rbx
  __int64 (__fastcall *v58)(struct IDCompositionRenderTargetPartner *, GUID *, __int64 *); // rdi
  __int64 *v59; // rax
  int v60; // eax
  __int64 (__fastcall *v61)(CDWMDisplaySet *, _QWORD, float *); // r10
  signed __int32 v62; // eax
  __int64 (__fastcall *v63)(struct IDCompositionRenderTargetPartner *, _QWORD, __int128 *); // r10
  signed __int32 v64; // eax
  signed __int32 v65; // eax
  signed __int32 v66; // eax
  int SynchronizationObject; // ebx
  DWORD v68; // r9d
  int v69; // eax
  int v70; // ebx
  DWORD v71; // r9d
  int v72; // eax
  int v73; // eax
  int *v75; // [rsp+20h] [rbp-E0h]
  unsigned int v76; // [rsp+20h] [rbp-E0h]
  unsigned int v77; // [rsp+20h] [rbp-E0h]
  struct IDCompositionRenderTargetPartner *v78; // [rsp+60h] [rbp-A0h] BYREF
  char v79; // [rsp+68h] [rbp-98h]
  void *v80; // [rsp+70h] [rbp-90h] BYREF
  int v81; // [rsp+78h] [rbp-88h]
  int v82; // [rsp+7Ch] [rbp-84h] BYREF
  int v83; // [rsp+80h] [rbp-80h] BYREF
  int v84; // [rsp+84h] [rbp-7Ch]
  void *v85; // [rsp+88h] [rbp-78h] BYREF
  int pvParam; // [rsp+90h] [rbp-70h] BYREF
  __int128 v87; // [rsp+98h] [rbp-68h] BYREF
  __int64 v88; // [rsp+A8h] [rbp-58h]
  __int64 v89; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v90; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v91; // [rsp+C8h] [rbp-38h]
  unsigned int v92; // [rsp+D0h] [rbp-30h]
  CDWMDisplaySet *v93; // [rsp+D8h] [rbp-28h] BYREF
  float v94; // [rsp+E0h] [rbp-20h]
  float v95; // [rsp+E4h] [rbp-1Ch]
  void *v96; // [rsp+E8h] [rbp-18h] BYREF
  float v97; // [rsp+F0h] [rbp-10h]
  float v98; // [rsp+F4h] [rbp-Ch]
  int v99[2]; // [rsp+F8h] [rbp-8h] BYREF
  int v100; // [rsp+100h] [rbp+0h]
  int v101; // [rsp+104h] [rbp+4h]
  __int128 v102; // [rsp+108h] [rbp+8h] BYREF
  __int64 v103; // [rsp+118h] [rbp+18h]
  unsigned int v104; // [rsp+120h] [rbp+20h]
  int v105; // [rsp+128h] [rbp+28h]
  int v106; // [rsp+12Ch] [rbp+2Ch]
  int v107; // [rsp+130h] [rbp+30h]
  int v108; // [rsp+134h] [rbp+34h]
  int v109; // [rsp+138h] [rbp+38h]
  int v110; // [rsp+13Ch] [rbp+3Ch]
  int v111; // [rsp+140h] [rbp+40h]
  int v112; // [rsp+144h] [rbp+44h]
  float v113[4]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD v114[4]; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v93 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0;
  v83 = 0;
  v82 = 0;
  v79 = 0;
  LOBYTE(v84) = 0;
  LOBYTE(v81) = 0;
  v85 = 0LL;
  v2 = CDesktopManager::EnumerateMonitors(this, &v93);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x483u, 0LL);
    goto LABEL_138;
  }
  AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef(*((_QWORD *)this + 18), (__int64)&v90);
  v3 = AllDisplaysNoRef;
  if ( AllDisplaysNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, AllDisplaysNoRef, 0x485u, 0LL);
LABEL_138:
    v5 = v93;
    goto LABEL_139;
  }
  v5 = v93;
  if ( v93 )
  {
    v102 = 0LL;
    v103 = 0LL;
    v104 = 0;
    if ( CDWMDisplaySet::IsEquivalentRotated(*((__m128i **)this + 18), (__m128i *)v93) )
    {
      CDWMDisplaySet::CalculateRotationAngles(v5, *((const struct CDWMDisplaySet **)this + 18), &v83, &v82);
      v79 = 1;
    }
    v93 = 0LL;
    GetDesktopID(1LL, (__int64)&v93);
    if ( !CDesktopManager::IsLogonDesktop((__int64)v93) )
    {
      if ( IsOpenThemeDataPresent() )
      {
        v6 = *((_QWORD *)this + 22);
        if ( v6 )
        {
          if ( *(_BYTE *)(v6 + 120) )
          {
            if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 23) )
            {
              if ( !CDesktopManager::s_forceDisableModeChangeAnimation )
              {
                pvParam = 0;
                if ( SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
                {
                  if ( !pvParam )
                  {
                    v87 = 0LL;
                    v88 = 0LL;
                    HasChanged = CDisplayModeChangeHelper::HasChanged(v5, *((CDWMDisplaySet **)this + 18), &v87, v7);
                    if ( HasChanged )
                    {
                      v78 = 0LL;
                      wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v78);
                      v9 = CDisplayModeChangeHelper::CreateDisplayAnimatedVisual(HasChanged, &v78);
                      v3 = v9;
                      if ( v9 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x4BDu, 0LL);
LABEL_19:
                        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v78);
                        if ( (_QWORD)v87 )
                        {
                          std::_Deallocate<16>(
                            (void *)v87,
                            (const struct std::nothrow_t *)((v88 - v87) & 0xFFFFFFFFFFFFFFF8uLL));
                          v87 = 0LL;
                          v88 = 0LL;
                        }
                        goto LABEL_21;
                      }
                      v10 = v78;
                      CWindowList::StopAndSetDisplayAnimatedVisual(*((CWindowList **)this + 53), v78);
                      if ( v10 )
                      {
                        CDisplayAnimatedVisual::SetChangeContextInfo((__int64)v10, (__int64)v5, (__int64)&v87);
                        v11 = CDisplayAnimatedVisual::Start(v10);
                        v3 = v11;
                        if ( v11 < 0 )
                        {
                          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x4C4u, 0LL);
                          goto LABEL_19;
                        }
                      }
                      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v78);
                    }
                    if ( (_QWORD)v87 )
                    {
                      std::_Deallocate<16>(
                        (void *)v87,
                        (const struct std::nothrow_t *)((v88 - v87) & 0xFFFFFFFFFFFFFFF8uLL));
                      v87 = 0LL;
                      v88 = 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v12 = CDWMDisplaySet::GetAllDisplaysNoRef((__int64)v5, (__int64)&v102);
    v3 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x4CAu, 0LL);
LABEL_21:
      CBitmapSourceArray::~CBitmapSourceArray((void **)&v102);
      goto LABEL_139;
    }
    v13 = 0;
    if ( v92 )
    {
      v14 = v90;
      v15 = 1;
      do
      {
        v16 = *(_QWORD *)(v14 + 8LL * v13);
        LOBYTE(v17) = 0;
        v18 = 0LL;
        LODWORD(v80) = 0;
        if ( v104 )
        {
          while ( !(_BYTE)v17 )
          {
            v19 = *(_QWORD *)(v102 + 8 * v18);
            v20 = *(struct IDCompositionRenderTargetPartner **)(v19 + 8);
            if ( v20
              && *(_DWORD *)(v16 + 188) == *(_DWORD *)(v19 + 188)
              && *(_DWORD *)(v16 + 236) == *(_DWORD *)(v19 + 236)
              && *(_DWORD *)(v16 + 252) == *(_DWORD *)(v19 + 252)
              && *(_BYTE *)(v16 + 291) == *(_BYTE *)(v19 + 291)
              && !CDWMDisplay::IsTsDisplay((CDWMDisplay *)v16) )
            {
              CDWMDisplay::SetDcompTarget(v21, v20);
              CDWMDisplay::SetDcompTarget((CDWMDisplay *)v19, 0LL);
              if ( *(_BYTE *)(v16 + 292) )
              {
                v22 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *))(*(_QWORD *)v20 + 40LL))(v20);
                v3 = v22;
                if ( v22 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0x4E7u, 0LL);
LABEL_63:
                  CBitmapSourceArray::~CBitmapSourceArray((void **)&v102);
                  goto LABEL_134;
                }
              }
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
              {
                v23 = *(__int64 (__fastcall ***)(struct IDCompositionRenderTargetPartner *, GUID *, __int64 *))v20;
                v89 = 0LL;
                v24 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>>(&v89);
                v25 = (*v23)(v20, &GUID_fd1a8dfc_09ad_422c_abf4_bad2e71c68ad, v24);
                if ( v25 < 0 )
                {
                  wil::details::in1diag3::_FailFast_Hr(
                    retaddr,
                    1261LL,
                    (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
                    (const char *)(unsigned int)v25,
                    (int)v75);
                }
                v26 = *(__int64 (__fastcall **)(__int64, _QWORD, CDWMDisplaySet **))(*(_QWORD *)v89 + 56LL);
                v105 = *(_DWORD *)(v16 + 40);
                v106 = *(_DWORD *)(v16 + 44);
                v107 = *(_DWORD *)(v16 + 48);
                v108 = *(_DWORD *)(v16 + 52);
                *(float *)&v93 = (float)*(int *)(v16 + 56);
                *((float *)&v93 + 1) = (float)*(int *)(v16 + 60);
                v94 = (float)*(int *)(v16 + 64);
                v95 = (float)*(int *)(v16 + 68);
                LODWORD(v75) = *(_DWORD *)(v16 + 260);
                v27 = v26(v89, *(_QWORD *)(*(_QWORD *)(v16 + 88) + 16LL), &v93);
                v3 = v27;
                if ( v27 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0x4F3u, 0LL);
                  Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease(&v89);
                  goto LABEL_63;
                }
                Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease(&v89);
              }
              else
              {
                v99[0] = *(_DWORD *)(v16 + 40);
                v99[1] = *(_DWORD *)(v16 + 44);
                v100 = *(_DWORD *)(v16 + 48);
                v101 = *(_DWORD *)(v16 + 52);
                *(float *)&v96 = (float)*(int *)(v16 + 56);
                *((float *)&v96 + 1) = (float)*(int *)(v16 + 60);
                v97 = (float)*(int *)(v16 + 64);
                v98 = (float)*(int *)(v16 + 68);
                v75 = v99;
                v28 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, _QWORD, void **))(*(_QWORD *)v20 + 32LL))(
                        v20,
                        *(_QWORD *)(*(_QWORD *)(v16 + 88) + 16LL),
                        &v96);
                v3 = v28;
                if ( v28 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, 0x4FBu, 0LL);
                  goto LABEL_63;
                }
              }
              if ( CDWMDisplay::RefreshRateChanged((CDWMDisplay *)v16, (const struct CDWMDisplay *)v19) )
              {
                (*(void (__fastcall **)(struct IDCompositionRenderTargetPartner *))(*(_QWORD *)v20 + 48LL))(v20);
              }
              v29 = (unsigned __int8)v84;
              v17 = 1;
              if ( *(int *)(v16 + 200) < 2200 )
              {
                v29 = 1;
              }
              v84 = v29;
              if ( !(_BYTE)v81 )
              {
                v30 = 0;
                if ( CDWMDXGIEnumeration::IsWarpAdapterLuid(
                       *((CDWMDXGIEnumeration **)this + 17),
                       *(struct _LUID *)(v16 + 168)) )
                {
                  v30 = v17;
                }
                v81 = v30;
              }
              v15 = v17;
            }
            v18 = (unsigned int)(v15 + (_DWORD)v80);
            LODWORD(v80) = v18;
            if ( (unsigned int)v18 >= v104 )
            {
              break;
            }
          }
          v14 = v90;
        }
        v13 += v15;
      }
      while ( v13 < v92 );
    }
    CBitmapSourceArray::~CBitmapSourceArray((void **)&v102);
    CDWMDisplaySet::Release(v5);
    v5 = 0LL;
  }
  v31 = 0;
  if ( !v92 )
  {
LABEL_93:
    *((_BYTE *)this + 28) = v81;
    if ( v79 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::GetImpl'::`2'::impl) )
      {
        v80 = 0LL;
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &v80,
          0LL);
        SynchronizationObject = NtDCompositionCreateSynchronizationObject((__int64)&v80);
        if ( SynchronizationObject < 0 )
        {
          v3 = SynchronizationObject | 0x10000000;
          v76 = 1428;
          v68 = v3;
LABEL_97:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v68, v76, 0LL);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v80);
          goto LABEL_134;
        }
        v69 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 552LL))(
                *(_QWORD *)(*((_QWORD *)this + 6) + 32LL),
                v80);
        v3 = v69;
        if ( v69 < 0 )
        {
          v76 = 1431;
        }
        else
        {
          v69 = CWindowList::SetCommitHandle(*((CWindowList **)this + 53), v80);
          v3 = v69;
          if ( v69 < 0 )
          {
            v76 = 1432;
          }
          else
          {
            v69 = CWindowList::HandleScreenRotation(*((CWindowList **)this + 53), v83, v82);
            v3 = v69;
            if ( v69 >= 0 )
            {
              wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v80);
              goto LABEL_128;
            }
            v76 = 1433;
          }
        }
        v68 = v69;
        goto LABEL_97;
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v85,
        0LL);
      v70 = NtDCompositionCreateSynchronizationObject((__int64)&v85);
      if ( v70 < 0 )
      {
        v77 = 1437;
LABEL_118:
        v3 = v70 | 0x10000000;
        v71 = v3;
LABEL_133:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v71, v77, 0LL);
        goto LABEL_134;
      }
      v72 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 552LL))(
              *(_QWORD *)(*((_QWORD *)this + 6) + 32LL),
              v85);
      v3 = v72;
      if ( v72 < 0 )
      {
        v77 = 1440;
      }
      else
      {
        v72 = CWindowList::SetCommitHandle(*((CWindowList **)this + 53), v85);
        v3 = v72;
        if ( v72 < 0 )
        {
          v77 = 1441;
        }
        else
        {
          v72 = CWindowList::HandleScreenRotation(*((CWindowList **)this + 53), v83, v82);
          v3 = v72;
          if ( v72 >= 0 )
          {
            v73 = NtDCompositionCommitSynchronizationObject((__int64)v85);
            if ( v73 < 0 )
            {
              v70 = v73;
              v77 = 1445;
              goto LABEL_118;
            }
LABEL_128:
            if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
            {
              goto LABEL_134;
            }
            v72 = CWindowList::OnDisplaySetChanged(*((CWindowList **)this + 53));
            v3 = v72;
            if ( v72 >= 0 )
            {
              goto LABEL_134;
            }
            v77 = 1456;
            goto LABEL_132;
          }
          v77 = 1442;
        }
      }
    }
    else
    {
      v72 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 32LL));
      v3 = v72;
      if ( v72 >= 0 )
      {
        goto LABEL_128;
      }
      v77 = 1450;
    }
LABEL_132:
    v71 = v72;
    goto LABEL_133;
  }
  v32 = v90;
  while ( 1 )
  {
    v33 = *(_QWORD *)(v32 + 8LL * v31);
    if ( *(_QWORD *)(v33 + 8) )
    {
      goto LABEL_92;
    }
    v78 = 0LL;
    if ( CDWMDXGIEnumeration::IsWarpAdapterLuid(*((CDWMDXGIEnumeration **)this + 17), *(struct _LUID *)(v33 + 168)) )
    {
      LOBYTE(v81) = 1;
    }
    if ( CDWMDisplay::IsTsDisplay((CDWMDisplay *)v33)
      || CCompositor::IsRemoteTreeEnabled(*((CCompositor **)this + 6), v36, v37) )
    {
      break;
    }
    if ( CDWMDisplay::IsDDisplayCompatible((CDWMDisplay *)v33) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HandleEnsureDDisplayManagerFail>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HandleEnsureDDisplayManagerFail>::GetImpl'::`2'::impl) )
      {
        v38 = CDesktopManager::EnsureDDisplayManager(this);
        v3 = v38;
        if ( v38 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v38, 0x536u, 0LL);
          goto LABEL_73;
        }
      }
      else
      {
        CDesktopManager::EnsureDDisplayManager(this);
      }
      v96 = 0LL;
      LODWORD(v80) = 0;
      v39 = (CDDisplayManager *)*((_QWORD *)this + 159);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v96,
        0LL);
      SourceHandleForTarget = CDDisplayManager::MakeSourceHandleForTarget(
                                v39,
                                (const struct CDWMDisplay *)v33,
                                &v96,
                                (unsigned int *)&v80);
      v3 = SourceHandleForTarget;
      if ( SourceHandleForTarget < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SourceHandleForTarget, 0x543u, 0LL);
        goto LABEL_100;
      }
      v41 = *(_QWORD *)(*((_QWORD *)this + 6) + 32LL);
      v42 = *(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD))(*(_QWORD *)v41 + 528LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v78);
      v105 = *(_DWORD *)(v33 + 32);
      v106 = *(_DWORD *)(v33 + 36);
      LODWORD(v75) = *(_DWORD *)(v33 + 188);
      v43 = v42(v41, v96, (unsigned int)v80, *(_QWORD *)(v33 + 168));
      v44 = FailFastIfAccessDenied(v43);
      v3 = v44;
      if ( v44 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v44, 0x54Eu, 0LL);
LABEL_100:
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v96);
        goto LABEL_73;
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v96);
    }
    else
    {
      v45 = *(_QWORD *)(*((_QWORD *)this + 6) + 32LL);
      v46 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v45 + 520LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v78);
      LODWORD(v75) = *(_DWORD *)(v33 + 252);
      v47 = v46(v45, *(_QWORD *)(v33 + 168), *(unsigned int *)(v33 + 188), *(unsigned int *)(v33 + 236));
      v48 = FailFastIfAccessDenied(v47);
      v3 = v48;
      if ( v48 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v48, 0x55Au, 0LL);
        goto LABEL_73;
      }
    }
LABEL_83:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
    {
      v93 = 0LL;
      v57 = v78;
      v58 = **(__int64 (__fastcall ***)(struct IDCompositionRenderTargetPartner *, GUID *, __int64 *))v78;
      v59 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>>((__int64 *)&v93);
      v60 = v58(v57, &GUID_fd1a8dfc_09ad_422c_abf4_bad2e71c68ad, v59);
      if ( v60 < 0 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          1386LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
          (const char *)(unsigned int)v60,
          (int)v75);
      }
      v61 = *(__int64 (__fastcall **)(CDWMDisplaySet *, _QWORD, float *))(*(_QWORD *)v93 + 56LL);
      v109 = *(_DWORD *)(v33 + 40);
      v110 = *(_DWORD *)(v33 + 44);
      v111 = *(_DWORD *)(v33 + 48);
      v112 = *(_DWORD *)(v33 + 52);
      v113[0] = (float)*(int *)(v33 + 56);
      v113[1] = (float)*(int *)(v33 + 60);
      v113[2] = (float)*(int *)(v33 + 64);
      v113[3] = (float)*(int *)(v33 + 68);
      LODWORD(v75) = *(_DWORD *)(v33 + 260);
      v62 = v61(v93, *(_QWORD *)(*(_QWORD *)(v33 + 88) + 16LL), v113);
      v3 = v62;
      if ( v62 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v62, 0x571u, 0LL);
        Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease((__int64 *)&v93);
        goto LABEL_73;
      }
      Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease((__int64 *)&v93);
    }
    else
    {
      v63 = *(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, _QWORD, __int128 *))(*(_QWORD *)v78 + 32LL);
      v114[0] = *(_DWORD *)(v33 + 40);
      v114[1] = *(_DWORD *)(v33 + 44);
      v114[2] = *(_DWORD *)(v33 + 48);
      v114[3] = *(_DWORD *)(v33 + 52);
      *(float *)&v102 = (float)*(int *)(v33 + 56);
      *((float *)&v102 + 1) = (float)*(int *)(v33 + 60);
      *((float *)&v102 + 2) = (float)*(int *)(v33 + 64);
      *((float *)&v102 + 3) = (float)*(int *)(v33 + 68);
      v75 = v114;
      v64 = v63(v78, *(_QWORD *)(*(_QWORD *)(v33 + 88) + 16LL), &v102);
      v3 = v64;
      if ( v64 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v64, 0x57Au, 0LL);
        goto LABEL_73;
      }
    }
    v65 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, _QWORD))(*(_QWORD *)v78 + 24LL))(
            v78,
            *((_QWORD *)this + 10));
    v3 = v65;
    if ( v65 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v65, 0x57Du, 0LL);
      goto LABEL_73;
    }
    if ( *(_BYTE *)(v33 + 292) )
    {
      v66 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *))(*(_QWORD *)v78 + 40LL))(v78);
      v3 = v66;
      if ( v66 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v66, 0x581u, 0LL);
        goto LABEL_73;
      }
    }
    CDWMDisplay::SetDcompTarget((CDWMDisplay *)v33, v78);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v78);
    v32 = v90;
LABEL_92:
    if ( ++v31 >= v92 )
    {
      goto LABEL_93;
    }
  }
  *(_QWORD *)v99 = 0LL;
  v49 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 6) + 32LL);
  v50 = **v49;
  v51 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>((__int64 *)v99);
  v52 = v50(v49, &GUID_7bd36c9a_56ee_4fdd_ac4e_76bbd16ec8e4, v51);
  v3 = v52;
  if ( v52 >= 0 )
  {
    v53 = *(_QWORD *)v99;
    v54 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IDCompositionRenderTargetPartner **))(**(_QWORD **)v99
                                                                                                + 112LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v78);
    v55 = v54(v53, *(_QWORD *)(v33 + 168), &v78);
    v56 = FailFastIfAccessDenied(v55);
    v3 = v56;
    if ( v56 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v56, 0x564u, 0LL);
      goto LABEL_107;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v99);
    goto LABEL_83;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v52, 0x560u, 0LL);
LABEL_107:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v99);
LABEL_73:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v78);
LABEL_134:
  if ( (_BYTE)v84 )
  {
    CCompositor::ForceRender(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v34, v35);
  }
LABEL_139:
  if ( v5 )
  {
    CDWMDisplaySet::Release(v5);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v85);
  CBitmapSourceArray::~CBitmapSourceArray((void **)&v90);
  return v3;
}
