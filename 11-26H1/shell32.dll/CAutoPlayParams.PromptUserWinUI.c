/*
 * XREFs of ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     ??$ActivateInstance@UAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@3@XZ
 *     ??$as@UIInspectable@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIInspectable@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$call@P6A?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     TryCreateAutoPlayExtension
 *     WaitForWinUIAsyncOnSta
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAutoPlayParams::PromptUserWinUI(
        CAutoPlayParams *this,
        int a2,
        HWND a3,
        void (__fastcall *a4)(__int64, __int64 *),
        struct _GUID *a5)
{
  CAutoPlayParams *v5; // r15
  CMountPoint *v6; // rcx
  int DisplayName; // ebx
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rcx
  const GUID *v11; // rcx
  void **v12; // rax
  __int64 *v13; // rbx
  unsigned int v14; // esi
  const unsigned __int16 *const *v15; // r13
  CAutoplayDeviceDataManager *v16; // rcx
  int v17; // eax
  struct CAutoplayDeviceData *v18; // rsi
  __int64 v20; // rcx
  const char *v21; // r9
  __int64 *v22; // r12
  signed int v23; // eax
  signed int v24; // eax
  signed int v25; // eax
  signed int v26; // eax
  signed int v27; // eax
  signed int v28; // eax
  signed int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  signed int v32; // eax
  signed int v33; // eax
  unsigned __int16 *v34; // rdx
  signed int v35; // eax
  __int64 v36; // rcx
  signed int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  wil *v41; // rcx
  wil *v42; // rcx
  struct IInspectable *v43; // [rsp+20h] [rbp-548h] BYREF
  unsigned int v44; // [rsp+28h] [rbp-540h] BYREF
  __int128 v45; // [rsp+30h] [rbp-538h]
  unsigned __int16 *v46; // [rsp+40h] [rbp-528h] BYREF
  __int64 *v47; // [rsp+48h] [rbp-520h] BYREF
  void (__fastcall *v48)(__int64, __int64 *); // [rsp+50h] [rbp-518h] BYREF
  _RTL_CRITICAL_SECTION *v49; // [rsp+58h] [rbp-510h]
  HWND v50[4]; // [rsp+60h] [rbp-508h] BYREF
  HWND hWnd; // [rsp+80h] [rbp-4E8h]
  CAutoPlayParams *v52; // [rsp+88h] [rbp-4E0h]
  const unsigned __int16 *const *v53; // [rsp+90h] [rbp-4D8h]
  struct IInspectable *v54; // [rsp+98h] [rbp-4D0h] BYREF
  struct CAutoplayDeviceData *v55[2]; // [rsp+A0h] [rbp-4C8h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-4B8h] BYREF
  unsigned __int16 v57[272]; // [rsp+100h] [rbp-468h] BYREF
  unsigned __int16 v58[256]; // [rsp+320h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]

  v48 = a4;
  hWnd = a3;
  LODWORD(v54) = a2;
  v5 = this;
  v52 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  if ( (*((_DWORD *)v5 + 3) & 0x1FED) != 0 && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)v5 + 6)) )
  {
    DisplayName = CMountPoint::GetDisplayName(v6, v58, 0x100u);
    if ( DisplayName >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)v5 + 6) + 200LL))(
             *((_QWORD *)v5 + 6),
             v57,
             272LL);
      if ( !v57[0] )
      {
        goto LABEL_10;
      }
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v57[v10] );
      DisplayName = StringCchPrintfW(&v57[v10], 272 - v10, L",%d", v9);
      if ( DisplayName >= 0 )
      {
LABEL_10:
        memset_0(sz, 0, 0x4EuLL);
        v46 = 0LL;
        if ( !_(a5, &GUID_NULL) )
        {
          StringFromGUID2(v11, sz, 39);
          v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v46);
          _GetRecommendedApp(sz, (unsigned __int16 **)v12);
        }
        TryCreateAutoPlayExtension(&v47);
        v13 = v47;
        if ( v47 )
        {
          v49 = &g_csAutoplayDeviceDataManager;
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
          v55[0] = 0LL;
          v15 = (const unsigned __int16 *const *)((char *)v5 + 24);
          v53 = (const unsigned __int16 *const *)((char *)v5 + 24);
          v17 = CAutoplayDeviceDataManager::GetOrAddDeviceData(v16, *((WCHAR **)v5 + 3), a5, v55);
          v14 = v17;
          if ( v17 >= 0 )
          {
            v18 = v55[0];
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
            if ( !*((_QWORD *)v18 + 68) )
            {
              try
              {
                winrt::impl::as<IInspectable,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
                  &v43,
                  (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))v13);
                CAutoplayDeviceData::SetAutoPlayExtension(v18, v43);
                if ( v43 )
                {
                  winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&v43);
                }
                wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(v55);
                LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
                v22 = (__int64 *)((char *)v5 + 64);
                v49 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 64);
                if ( (__int64 **)((char *)v5 + 64) != &v47 )
                {
                  if ( *v22 )
                  {
                    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)v5 + 8);
                  }
                  *v22 = (__int64)v13;
                  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)v5 + 8);
                }
                if ( hWnd )
                {
                  DestroyWindow(hWnd);
                  *(_BYTE *)v48 = 1;
                }
              }
              catch ( ... )
              {
                wil::details::in1diag3::Log_CaughtException(
                  retaddr,
                  (void *)0x38D,
                  (__int64)"shell\\shell32\\autoplay.cpp",
                  v21);
                LODWORD(v54) = wil::ResultFromCaughtException(v42);
                wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(v55);
                LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
                winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v47);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v46);
                return (unsigned int)v54;
              }
              try
              {
                v48 = (void (__fastcall *)(__int64, __int64 *))&qword_180728588;
                _InterlockedAdd64(&qword_180728588, 1uLL);
                if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo,winrt::Windows::Foundation::IActivationFactory> )
                {
                  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo>(
                    &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo,winrt::Windows::Foundation::IActivationFactory>,
                    (struct IUnknown *)v55);
                  _InterlockedDecrement64(&qword_180728588);
                }
                else
                {
                  _InterlockedDecrement64(&qword_180728588);
                  v48 = (void (__fastcall *)(__int64, __int64 *))_lambda_82b79800efa05b63b74963b3db59719b_::_lambda_invoker_cdecl_;
                  winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
                    v20,
                    (__int64)v55,
                    &v48);
                }
                winrt::param::hstring::hstring((winrt::param::hstring *)v50, v58);
                v44 = 0;
                v45 = 0LL;
                v23 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, HWND))(*(_QWORD *)v55[0] + 56LL))(
                        v55[0],
                        v50[0]);
                winrt::check_hresult((signed int *)&v43, v23, &v44);
                winrt::param::hstring::hstring(
                  (winrt::param::hstring *)v50,
                  *(const unsigned __int16 *const *)(*(_QWORD *)(*((_QWORD *)v5 + 6) + 576LL) + 112LL));
                v44 = 0;
                v45 = 0LL;
                v24 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, HWND))(*(_QWORD *)v55[0] + 72LL))(
                        v55[0],
                        v50[0]);
                winrt::check_hresult((signed int *)&v43, v24, &v44);
                winrt::param::hstring::hstring((winrt::param::hstring *)v50, *v15);
                v44 = 0;
                v45 = 0LL;
                v25 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, HWND))(*(_QWORD *)v55[0] + 88LL))(
                        v55[0],
                        v50[0]);
                winrt::check_hresult((signed int *)&v43, v25, &v44);
                v44 = 0;
                v45 = 0LL;
                v26 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, _QWORD))(*(_QWORD *)v55[0] + 104LL))(
                        v55[0],
                        *((unsigned int *)v5 + 4));
                winrt::check_hresult((signed int *)&v43, v26, &v44);
                v44 = 0;
                v45 = 0LL;
                v27 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, _QWORD))(*(_QWORD *)v55[0] + 120LL))(
                        v55[0],
                        *((unsigned int *)v5 + 3));
                winrt::check_hresult((signed int *)&v43, v27, &v44);
                v44 = 0;
                v45 = 0LL;
                v28 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, _QWORD))(*(_QWORD *)v55[0] + 136LL))(
                        v55[0],
                        (unsigned int)v54);
                winrt::check_hresult((signed int *)&v43, v28, &v44);
                winrt::param::hstring::hstring((winrt::param::hstring *)v50, v57);
                v44 = 0;
                v45 = 0LL;
                v29 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, HWND))(*(_QWORD *)v55[0] + 152LL))(
                        v55[0],
                        v50[0]);
                winrt::check_hresult((signed int *)&v43, v29, &v44);
                v30 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 6) + 528LL))(*((_QWORD *)v5 + 6));
                v44 = 0;
                v45 = 0LL;
                LOBYTE(v31) = v30 != 0;
                v32 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, __int64))(*(_QWORD *)v55[0] + 168LL))(
                        v55[0],
                        v31);
                winrt::check_hresult((signed int *)&v43, v32, &v44);
                winrt::param::hstring::hstring((winrt::param::hstring *)v50, sz);
                v44 = 0;
                v45 = 0LL;
                v33 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, HWND))(*(_QWORD *)v55[0] + 184LL))(
                        v55[0],
                        v50[0]);
                winrt::check_hresult((signed int *)&v43, v33, &v44);
                v34 = (unsigned __int16 *)&pszStart;
                if ( v46 )
                {
                  v34 = v46;
                }
                winrt::param::hstring::hstring((winrt::param::hstring *)v50, v34);
                v44 = 0;
                v45 = 0LL;
                v35 = (*(__int64 (__fastcall **)(struct CAutoplayDeviceData *, HWND))(*(_QWORD *)v55[0] + 200LL))(
                        v55[0],
                        v50[0]);
                winrt::check_hresult((signed int *)&v43, v35, &v44);
                v54 = 0LL;
                v36 = *v22;
                v44 = 0;
                v45 = 0LL;
                v37 = (*(__int64 (__fastcall **)(__int64, struct CAutoplayDeviceData *, struct IInspectable **))(*(_QWORD *)v36 + 48LL))(
                        v36,
                        v55[0],
                        &v54);
                winrt::check_hresult((signed int *)&v43, v37, &v44);
                v43 = v54;
                winrt::Windows::Foundation::IUnknown::operator=((__int64 *)v5 + 9, (__int64 *)&v43);
                winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v43);
                CAutoPlayParams::_Sniff(v5, v38, v39);
                DisplayName = WaitForWinUIAsyncOnSta((__int64 *)v5 + 9, "volume");
                winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v55);
              }
              catch ( ... )
              {
                wil::details::in1diag3::Log_CaughtException(
                  retaddr,
                  (void *)0x3BF,
                  (__int64)"shell\\shell32\\autoplay.cpp",
                  v40);
                LODWORD(v54) = wil::ResultFromCaughtException(v41);
                DisplayName = (int)v54;
                v5 = v52;
                v15 = v53;
                v22 = (__int64 *)v49;
              }
              v55[0] = 0LL;
              winrt::Windows::Foundation::IUnknown::operator=((__int64 *)v5 + 9, (__int64 *)v55);
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v55);
              v55[0] = 0LL;
              winrt::Windows::Foundation::IUnknown::operator=(v22, (__int64 *)v55);
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v55);
              v49 = &g_csAutoplayDeviceDataManager;
              CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
              v55[0] = 0LL;
              if ( (int)CAutoplayDeviceDataManager::GetDeviceData(
                          (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                          *v15,
                          v55) >= 0 )
              {
                CAutoplayDeviceData::SetAutoPlayExtension(v55[0], 0LL);
              }
              wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(v55);
              LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v47);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v46);
              return (unsigned int)DisplayName;
            }
            wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(v55);
            LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
            v14 = 1;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              896LL,
              (__int64)"shell\\shell32\\autoplay.cpp",
              (const char *)(unsigned int)v17);
            wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(v55);
            LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          }
        }
        else
        {
          v14 = -2147023728;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            886LL,
            (__int64)"shell\\shell32\\autoplay.cpp",
            (const char *)0x80070490LL);
        }
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v47);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v46);
        return v14;
      }
      v8 = 874LL;
    }
    else
    {
      v8 = 865LL;
    }
  }
  else
  {
    DisplayName = -2147418113;
    v8 = 862LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)DisplayName);
  return (unsigned int)DisplayName;
}
