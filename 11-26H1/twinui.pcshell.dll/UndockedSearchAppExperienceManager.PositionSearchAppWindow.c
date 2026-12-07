/*
 * XREFs of ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InputHostHiding@UndockedSearchAppExperienceManager@@QEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@UndockedSearchAppExperienceManager@@QEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 *     ?ProcessShellViewButtonBoundsChanged@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?SetPositioningAnchorRect@UndockedSearchAppExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z
 *     ?Uncloak@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?WorkAreaMayHaveChanged@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAA@$$T@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ??4SearchAppSizeAndBorderInfo@@QEAAAEAU0@$$QEAU0@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetZBand@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?StartActivity@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXAEBUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@@Z
 *     ?ViewNotAvailable@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@2@XZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall UndockedSearchAppExperienceManager::PositionSearchAppWindow(
        UndockedSearchAppExperienceManager *this)
{
  volatile signed __int32 **v2; // rsi
  DWORD v3; // edx
  const struct std::nothrow_t *v4; // rdx
  float v6; // xmm0_4
  float v7; // xmm1_4
  int v8; // eax
  __int64 v9; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdi
  const struct std::nothrow_t *v13; // rdx
  int v14; // eax
  unsigned int v15; // edi
  const struct std::nothrow_t *v16; // rdx
  int v17; // eax
  unsigned int v18; // edi
  const struct std::nothrow_t *v19; // rdx
  int v20; // eax
  unsigned int v21; // ebx
  const struct std::nothrow_t *v22; // rdx
  const struct std::nothrow_t *v23; // rdx
  int v24; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v25; // [rsp+48h] [rbp-2E0h] BYREF
  volatile signed __int32 *v26[2]; // [rsp+50h] [rbp-2D8h] BYREF
  _BYTE v27[64]; // [rsp+60h] [rbp-2C8h] BYREF
  _BYTE v28[64]; // [rsp+A0h] [rbp-288h] BYREF
  _DWORD v29[4]; // [rsp+E0h] [rbp-248h] BYREF
  struct tagRECT v30; // [rsp+F0h] [rbp-238h] BYREF
  __m128i v31; // [rsp+100h] [rbp-228h] BYREF
  _BYTE v32[32]; // [rsp+110h] [rbp-218h] BYREF
  _BYTE v33[16]; // [rsp+130h] [rbp-1F8h] BYREF
  unsigned int v34; // [rsp+140h] [rbp-1E8h]
  __int64 v35; // [rsp+148h] [rbp-1E0h] BYREF
  __int128 v36; // [rsp+150h] [rbp-1D8h]
  volatile signed __int32 *v37[42]; // [rsp+160h] [rbp-1C8h] BYREF
  _BYTE v38[72]; // [rsp+2B0h] [rbp-78h] BYREF
  _BYTE v39[24]; // [rsp+2F8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v2 = (volatile signed __int32 **)((char *)this + 840);
  tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::watch_errors(
    (volatile signed __int32 **)this + 105,
    (__int64)v28);
  tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>((struct wil::details::IFailureCallback *)v27);
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"UndockedSearchAppExperienceManager_PositionSearchAppWindow");
  v37[0] = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::StartActivity((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *)v37);
  if ( *((_QWORD *)this + 7) )
  {
    v6 = *((float *)this + 34);
    v7 = *((float *)this + 35);
    v29[0] = (int)v6;
    v29[1] = (int)v7;
    v29[2] = (int)(float)(v6 + *((float *)this + 36));
    v29[3] = (int)(float)(v7 + *((float *)this + 37));
    v30 = 0LL;
    v24 = 0;
    v8 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *, int *))(**((_QWORD **)this + 10) + 40LL))(
           *((_QWORD *)this + 10),
           &v30,
           &v24);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3751LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    if ( v24 == 2 )
    {
      v30 = 0LL;
    }
    v35 = 0LL;
    v36 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _DWORD *, struct tagRECT *, _DWORD, _BYTE, char *))(**((_QWORD **)this + 13) + 8LL))(
           *((_QWORD *)this + 13),
           v38,
           v29,
           &v30,
           *((_DWORD *)this + 38),
           *((_BYTE *)this + 912),
           (char *)this + 160);
    SearchAppSizeAndBorderInfo::operator=((__int64)&v31, v9);
    std::vector<Geometry::CRect>::_Tidy((__int64)v39);
    v11 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 7), v10);
    v12 = v11;
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, __int64 *))(**((_QWORD **)this + 12) + 64LL))(
        *((_QWORD *)this + 12),
        v11,
        v32,
        &v35);
      (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, _QWORD))(**((_QWORD **)this + 12) + 24LL))(
        *((_QWORD *)this + 12),
        v12,
        v33,
        v34);
      v25 = 0LL;
      v14 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
              &v25);
      v15 = v14;
      if ( v14 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v25 + 32LL))(v25, &v31);
        v18 = v17;
        if ( v17 >= 0 )
        {
          v20 = UndockedSearchAppExperienceManager::SetZBand(this);
          v21 = v20;
          if ( v20 >= 0 )
          {
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::Stop(
              (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *)v37,
              &v31,
              &v30);
            if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v2) )
            {
              *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                            v2,
                            (__int64 *)v26)
                       + 286) = 1;
              tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(v26);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            std::vector<Geometry::CRect>::_Tidy((__int64)&v35);
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v37);
            tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
              (__int64)v27,
              v23);
            tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v28);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3800LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
              (const char *)(unsigned int)v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            std::vector<Geometry::CRect>::_Tidy((__int64)&v35);
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v37);
            tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
              (__int64)v27,
              v22);
            tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v28);
            return v21;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3798LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          std::vector<Geometry::CRect>::_Tidy((__int64)&v35);
          SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v37);
          tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
            (__int64)v27,
            v19);
          tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v28);
          return v18;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3797LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        std::vector<Geometry::CRect>::_Tidy((__int64)&v35);
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v37);
        tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
          (__int64)v27,
          v16);
        tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v28);
        return v15;
      }
    }
    else
    {
      std::vector<Geometry::CRect>::_Tidy((__int64)&v35);
      SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v37);
      tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
        (__int64)v27,
        v13);
      tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v28);
      return 2147947423LL;
    }
  }
  else
  {
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::ViewNotAvailable((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *)v37);
    wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v37, v3);
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v37);
    tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
      (__int64)v27,
      v4);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v28);
    return 0LL;
  }
}
