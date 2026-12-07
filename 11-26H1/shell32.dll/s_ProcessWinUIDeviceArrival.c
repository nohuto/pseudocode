/*
 * XREFs of s_ProcessWinUIDeviceArrival
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 * Callees:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??$as@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIAutoPlayManagerExtension@Shell@UI@WindowsUdk@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UIInspectable@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIInspectable@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$make_unique@UWinUIDeviceAutoPlayContext@@$$V$0A@@std@@YA?AV?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@0@XZ
 *     ??0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@std@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetAutoPlayExtension@CAutoplayDeviceData@@QEAA?AV?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     TryCreateAutoPlayExtension
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall s_ProcessWinUIDeviceArrival(__int64 a1, int a2, const unsigned __int16 *a3, const WCHAR *a4)
{
  CAutoplayDeviceDataManager *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  struct IInspectable *v11; // rbx
  struct IUnknown *v12; // rdx
  signed int v13; // eax
  struct IInspectable *v15; // rbx
  unsigned int v16; // ebx
  signed int v17; // eax
  signed int v18; // eax
  signed int v19; // eax
  __int64 v20; // rdx
  signed int v21; // eax
  const unsigned __int16 *v22; // rdx
  signed int v23; // eax
  signed int v24; // eax
  signed int v25; // eax
  __int64 *v26; // rbx
  struct IUnknownVtbl **v27; // rdi
  _WORD *v28; // rdx
  char *v29; // rcx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r8
  signed int LastError; // eax
  unsigned int v33; // ebx
  signed int v34; // [rsp+20h] [rbp-118h] BYREF
  struct CAutoplayDeviceData *v35; // [rsp+28h] [rbp-110h] BYREF
  __int64 *v36; // [rsp+30h] [rbp-108h] BYREF
  unsigned int v37; // [rsp+38h] [rbp-100h] BYREF
  __int128 v38; // [rsp+40h] [rbp-F8h]
  struct IInspectable *v39; // [rsp+50h] [rbp-E8h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, void *, _QWORD **); // [rsp+58h] [rbp-E0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-D8h] BYREF
  _QWORD v42[4]; // [rsp+68h] [rbp-D0h] BYREF
  _RTL_CRITICAL_SECTION *v43; // [rsp+88h] [rbp-B0h]
  struct IUnknown v44; // [rsp+90h] [rbp-A8h] BYREF
  void *pData; // [rsp+98h] [rbp-A0h] BYREF
  GUID rguid; // [rsp+A0h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  TryCreateAutoPlayExtension(&v36);
  v43 = &g_csAutoplayDeviceDataManager;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  v35 = 0LL;
  v9 = CAutoplayDeviceDataManager::AddDeviceData(v8, *(unsigned __int16 **)(a1 + 24), (struct _GUID *)(a1 + 8), &v35);
  v10 = v9;
  if ( v9 == -2147024713 )
  {
    CAutoplayDeviceData::GetAutoPlayExtension((__int64)v35, &v39);
    v11 = v39;
    if ( v39 )
    {
      v40 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v39->lpVtbl->AddRef)(v39);
      *winrt::put_abi((winrt *)&v40, v12) = v11;
      winrt::impl::as<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v41,
        v40);
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, *(const unsigned __int16 *const *)(a1 + 24));
      v37 = 0;
      v38 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 88LL))(v41, v42[0]);
      winrt::check_hresult(&v34, v13, &v37);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v41);
      if ( v40 )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v40);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v35);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v36);
    return 0LL;
  }
  else if ( v9 >= 0 )
  {
    if ( v36 )
    {
      winrt::impl::as<IInspectable,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v39,
        (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))v36);
      v15 = v39;
      CAutoplayDeviceData::SetAutoPlayExtension(v35, v39);
      if ( v15 )
      {
        winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&v39);
      }
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      v16 = (GetAsyncKeyState(16) >> 31) & 0x21;
      if ( a4 && *a4 )
      {
        v16 |= 4u;
      }
      memset_0(sz, 0, 0x4EuLL);
      rguid = *(GUID *)(a1 + 8);
      if ( !_(&rguid, &GUID_NULL) )
      {
        StringFromGUID2(&rguid, sz, 39);
      }
      winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo::AutoPlayDeviceInfo(&v44);
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, *(const unsigned __int16 *const *)(a1 + 24));
      v37 = 0;
      v38 = 0LL;
      v17 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 7))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v17, &v37);
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, sz);
      v37 = 0;
      v38 = 0LL;
      v18 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 9))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v18, &v37);
      v37 = 0;
      v38 = 0LL;
      v19 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 11))(
              v44.lpVtbl,
              v16);
      winrt::check_hresult(&v34, v19, &v37);
      v37 = 0;
      v38 = 0LL;
      LOBYTE(v20) = a2 != 0;
      v21 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))v44.lpVtbl->QueryInterface + 13))(
              v44.lpVtbl,
              v20);
      winrt::check_hresult(&v34, v21, &v37);
      v22 = &pszStart;
      if ( *(_QWORD *)(a1 + 32) )
      {
        v22 = *(const unsigned __int16 **)(a1 + 32);
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, v22);
      v37 = 0;
      v38 = 0LL;
      v23 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 15))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v23, &v37);
      if ( !a3 )
      {
        a3 = &pszStart;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, a3);
      v37 = 0;
      v38 = 0LL;
      v24 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 17))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v24, &v37);
      if ( !a4 )
      {
        a4 = &pszStart;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, a4);
      v37 = 0;
      v38 = 0LL;
      v25 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 19))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v25, &v37);
      std::make_unique<WinUIDeviceAutoPlayContext,,0>((struct IUnknown **)&pData);
      v26 = (__int64 *)pData;
      if ( pData != &v36 )
      {
        if ( *(_QWORD *)pData )
        {
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)pData);
        }
        *v26 = (__int64)v36;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v26);
        v26 = (__int64 *)pData;
      }
      v27 = (struct IUnknownVtbl **)(v26 + 1);
      if ( v26 + 1 != (__int64 *)&v44 )
      {
        if ( *v27 )
        {
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v26 + 1);
        }
        *v27 = v44.lpVtbl;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v26 + 1);
        v26 = (__int64 *)pData;
      }
      v28 = *(_WORD **)(a1 + 24);
      v29 = (char *)(v26 + 2);
      v30 = -1LL;
      v31 = -1LL;
      do
      {
        ++v31;
      }
      while ( v28[v31] );
      std::wstring::_Assign<unsigned short>(v29, v28, v31);
      do
      {
        ++v30;
      }
      while ( a4[v30] );
      std::wstring::_Assign<unsigned short>((char *)pData + 48, a4, v30);
      *((GUID *)pData + 5) = rguid;
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)WinUIDeviceAutoPlayContext::ThreadProc, pData, 8u, 0LL) )
      {
        pData = 0LL;
        std::unique_ptr<WinUIDeviceAutoPlayContext>::~unique_ptr<WinUIDeviceAutoPlayContext>((char ***)&pData);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v44);
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v35);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v36);
        return 0LL;
      }
      else
      {
        LastError = GetLastError();
        v33 = LastError;
        if ( LastError > 0 )
        {
          v33 = (unsigned __int16)LastError | 0x80070000;
        }
        v43 = &g_csAutoplayDeviceDataManager;
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
        CAutoplayDeviceData::SetAutoPlayExtension(v35, 0LL);
        CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *(LPCWSTR *)(a1 + 24));
        LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
        std::unique_ptr<WinUIDeviceAutoPlayContext>::~unique_ptr<WinUIDeviceAutoPlayContext>((char ***)&pData);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v44);
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v35);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v36);
        return v33;
      }
    }
    else
    {
      CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *(LPCWSTR *)(a1 + 24));
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3872LL,
        (__int64)"shell\\shell32\\autoplay.cpp",
        (const char *)0x80004005LL);
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v35);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v36);
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3867LL,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v9);
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v35);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v36);
    return v10;
  }
}
