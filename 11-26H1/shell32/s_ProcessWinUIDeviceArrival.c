/*
 * XREFs of s_ProcessWinUIDeviceArrival @ 0x180357360
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180356D00 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800F27CC (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1801E91B0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18021F1E0 (--$_Assign@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z.c)
 *     TryCreateAutoPlayExtension @ 0x180222F94 (TryCreateAutoPlayExtension.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18027D8BC (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ @ 0x18034EE64 (-unconditional_release_ref@-$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ.c)
 *     ??$as@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIAutoPlayManagerExtension@Shell@UI@WindowsUdk@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x18034FDF8 (--$as@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@Utype@-$abi@UIUnknown@Foundation@Win.c)
 *     ??$as@UIInspectable@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIInspectable@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x18034FE88 (--$as@UIInspectable@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@win.c)
 *     ??$make_unique@UWinUIDeviceAutoPlayContext@@$$V$0A@@std@@YA?AV?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@0@XZ @ 0x18034FF18 (--$make_unique@UWinUIDeviceAutoPlayContext@@$$V$0A@@std@@YA-AV-$unique_ptr@UWinUIDeviceAutoPlayC.c)
 *     ??0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x180350178 (--0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1803505B8 (--1-$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@std@@QEAA@XZ @ 0x1803505D8 (--1-$unique_ptr@UWinUIDeviceAutoPlayContext@@U-$default_delete@UWinUIDeviceAutoPlayContext@@@std.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180355C34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 *     ?GetAutoPlayExtension@CAutoplayDeviceData@@QEAA?AV?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1803E1E8C (-GetAutoPlayExtension@CAutoplayDeviceData@@QEAA-AV-$com_ptr_t@UIInspectable@@Uerr_returncode_pol.c)
 *     ?SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z @ 0x1803E1F40 (-SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall s_ProcessWinUIDeviceArrival(__int64 a1, int a2, const unsigned __int16 *a3, const WCHAR *a4)
{
  CAutoplayDeviceDataManager *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  struct IInspectable *v11; // rbx
  struct IUnknown *v12; // rdx
  int v13; // eax
  struct IInspectable *v15; // rbx
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  const unsigned __int16 *v22; // rdx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 *v26; // rbx
  struct IUnknownVtbl **v27; // rdi
  _WORD *v28; // rdx
  char *v29; // rcx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r8
  signed int LastError; // eax
  unsigned int v33; // ebx
  int v34; // [rsp+20h] [rbp-118h] BYREF
  struct CAutoplayDeviceData *v35; // [rsp+28h] [rbp-110h] BYREF
  __int64 *v36; // [rsp+30h] [rbp-108h] BYREF
  int v37; // [rsp+38h] [rbp-100h] BYREF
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
    CAutoplayDeviceData::GetAutoPlayExtension(v35, &v39);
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
      winrt::check_hresult(&v34, v13, (__int64)&v37);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v41);
      if ( v40 )
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v40);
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
        winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&v39);
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      v16 = (GetAsyncKeyState(16) >> 31) & 0x21;
      if ( a4 && *a4 )
        v16 |= 4u;
      memset_0(sz, 0, 0x4EuLL);
      rguid = *(GUID *)(a1 + 8);
      if ( !_(&rguid, &GUID_NULL) )
        StringFromGUID2(&rguid, sz, 39);
      winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo::AutoPlayDeviceInfo(&v44);
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, *(const unsigned __int16 *const *)(a1 + 24));
      v37 = 0;
      v38 = 0LL;
      v17 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 7))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v17, (__int64)&v37);
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, sz);
      v37 = 0;
      v38 = 0LL;
      v18 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 9))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v18, (__int64)&v37);
      v37 = 0;
      v38 = 0LL;
      v19 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 11))(
              v44.lpVtbl,
              v16);
      winrt::check_hresult(&v34, v19, (__int64)&v37);
      v37 = 0;
      v38 = 0LL;
      LOBYTE(v20) = a2 != 0;
      v21 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))v44.lpVtbl->QueryInterface + 13))(
              v44.lpVtbl,
              v20);
      winrt::check_hresult(&v34, v21, (__int64)&v37);
      v22 = &pszStart;
      if ( *(_QWORD *)(a1 + 32) )
        v22 = *(const unsigned __int16 **)(a1 + 32);
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, v22);
      v37 = 0;
      v38 = 0LL;
      v23 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 15))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v23, (__int64)&v37);
      if ( !a3 )
        a3 = &pszStart;
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, a3);
      v37 = 0;
      v38 = 0LL;
      v24 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 17))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v24, (__int64)&v37);
      if ( !a4 )
        a4 = &pszStart;
      winrt::param::hstring::hstring((winrt::param::hstring *)v42, a4);
      v37 = 0;
      v38 = 0LL;
      v25 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v44.lpVtbl->QueryInterface + 19))(
              v44.lpVtbl,
              v42[0]);
      winrt::check_hresult(&v34, v25, (__int64)&v37);
      std::make_unique<WinUIDeviceAutoPlayContext,,0>(&pData);
      v26 = (__int64 *)pData;
      if ( pData != &v36 )
      {
        if ( *(_QWORD *)pData )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)pData);
        *v26 = (__int64)v36;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v26);
        v26 = (__int64 *)pData;
      }
      v27 = (struct IUnknownVtbl **)(v26 + 1);
      if ( v26 + 1 != (__int64 *)&v44 )
      {
        if ( *v27 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v26 + 1);
        *v27 = v44.lpVtbl;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v26 + 1);
        v26 = (__int64 *)pData;
      }
      v28 = *(_WORD **)(a1 + 24);
      v29 = (char *)(v26 + 2);
      v30 = -1LL;
      v31 = -1LL;
      do
        ++v31;
      while ( v28[v31] );
      std::wstring::_Assign<unsigned short>(v29, v28, v31);
      do
        ++v30;
      while ( a4[v30] );
      std::wstring::_Assign<unsigned short>((char *)pData + 48, a4, v30);
      *((GUID *)pData + 5) = rguid;
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)WinUIDeviceAutoPlayContext::ThreadProc, pData, 8u, 0LL) )
      {
        pData = 0LL;
        std::unique_ptr<WinUIDeviceAutoPlayContext>::~unique_ptr<WinUIDeviceAutoPlayContext>((WinUIDeviceAutoPlayContext **)&pData);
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
          v33 = (unsigned __int16)LastError | 0x80070000;
        v43 = &g_csAutoplayDeviceDataManager;
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
        CAutoplayDeviceData::SetAutoPlayExtension(v35, 0LL);
        CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *(LPCWSTR *)(a1 + 24));
        LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
        std::unique_ptr<WinUIDeviceAutoPlayContext>::~unique_ptr<WinUIDeviceAutoPlayContext>((WinUIDeviceAutoPlayContext **)&pData);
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
        (void *)0xF20,
        (int)"shell\\shell32\\autoplay.cpp",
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
      (void *)0xF1B,
      (int)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v9);
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v35);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v36);
    return v10;
  }
}
