/*
 * XREFs of ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180222ADC
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x180355B64 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     TryCreateAutoPlayExtension @ 0x180222F94 (TryCreateAutoPlayExtension.c)
 *     ??$call@P6A?AUAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x18026FDA8 (--$call@P6A-AUAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foun.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     ??$ActivateInstance@UAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@3@XZ @ 0x18034F530 (--$ActivateInstance@UAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@.c)
 *     ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z @ 0x180350C00 (-CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?SniffComplete@?$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4AutoPlayContentTypes@Shell@UI@WindowsUdk@3@@Z @ 0x180354404 (-SniffComplete@-$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtensio.c)
 *     WaitForWinUIAsyncOnSta @ 0x180354768 (WaitForWinUIAsyncOnSta.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x180355980 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x180355C98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProximityParams::PromptUser(CProximityParams *this, const unsigned __int16 *a2)
{
  LSTATUS v4; // edi
  __int64 *AutoPlayExtension; // rax
  __int64 *v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  const char *v16; // r9
  _QWORD *v17; // r14
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  wil *v23; // rcx
  int v24; // [rsp+30h] [rbp-2A8h] BYREF
  __int128 v25; // [rsp+38h] [rbp-2A0h]
  _QWORD v26[4]; // [rsp+48h] [rbp-290h] BYREF
  DWORD pcbData[2]; // [rsp+68h] [rbp-270h] BYREF
  CLSID pclsid; // [rsp+70h] [rbp-268h] BYREF
  DWORD pdwType[2]; // [rsp+80h] [rbp-258h] BYREF
  HWND hWnd[2]; // [rsp+90h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+A0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_33560c048e893e2348e3017840807e30_Traceguids);
  v4 = -2147418113;
  if ( a2 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
    {
      AutoPlayExtension = (__int64 *)TryCreateAutoPlayExtension(hWnd);
      v6 = (__int64 *)((char *)this + 24);
      *(_QWORD *)&pclsid.Data1 = (char *)this + 24;
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 3, AutoPlayExtension);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)hWnd);
      if ( *((_QWORD *)this + 3) )
      {
        try
        {
          *(_QWORD *)pdwType = &qword_180728568;
          _InterlockedIncrement64(&qword_180728568);
          if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo,winrt::Windows::Foundation::IActivationFactory> )
          {
            winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo>(
              &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo,winrt::Windows::Foundation::IActivationFactory>,
              hWnd);
            _InterlockedDecrement64(&qword_180728568);
          }
          else
          {
            _InterlockedDecrement64(&qword_180728568);
            *(_QWORD *)pdwType = _lambda_26b7a3a778a6f2d301bdae728918b5e6_::_lambda_invoker_cdecl_;
            winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
              v7,
              hWnd,
              pdwType);
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)v26, a2);
          v24 = 0;
          v25 = 0LL;
          v8 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 56LL))(hWnd[0], v26[0]);
          winrt::check_hresult((int *)pdwType, v8, (__int64)&v24);
          *(_QWORD *)pcbData = 0LL;
          v9 = *v6;
          v24 = 0;
          v25 = 0LL;
          v10 = (*(__int64 (__fastcall **)(__int64, HWND, DWORD *))(*(_QWORD *)v9 + 64LL))(v9, hWnd[0], pcbData);
          winrt::check_hresult((int *)pdwType, v10, (__int64)&v24);
          *(_QWORD *)pdwType = *(_QWORD *)pcbData;
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 4, (__int64 *)pdwType);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)pdwType);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v11,
              &Shell32_AutoPlay_Proximity_Sniff_Start,
              v12,
              1u,
              (PEVENT_DATA_DESCRIPTOR)pdwType);
          v4 = CProximityParams::_SniffPath(this, a2);
          pcbData[0] = *((_DWORD *)this + 3);
          winrt::impl::consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension>::SniffComplete(
            (char *)this + 24,
            pcbData);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v13,
              &Shell32_AutoPlay_Proximity_Sniff_Stop,
              v14,
              1u,
              (PEVENT_DATA_DESCRIPTOR)pdwType);
          v15 = WaitForWinUIAsyncOnSta((char *)this + 32, "proximity");
          if ( v15 < 0 )
            v4 = v15;
          *(_QWORD *)pdwType = 0LL;
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 4, (__int64 *)pdwType);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)pdwType);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)hWnd);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0xA84, (int)"shell\\shell32\\autoplay.cpp", v16);
          pcbData[0] = wil::ResultFromCaughtException(v23);
          v4 = pcbData[0];
          v6 = *(__int64 **)&pclsid.Data1;
        }
        hWnd[0] = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=(v6, (__int64 *)hWnd);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)hWnd);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      memset_0(psz, 0, 0x208uLL);
      pdwType[0] = 0;
      pcbData[0] = 520;
      v4 = SHGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
             0LL,
             pdwType,
             psz,
             pcbData);
      if ( v4 >= 0 )
      {
        hWnd[0] = 0LL;
        v4 = CreateAndGiveWindowForeground(hWnd);
        if ( v4 >= 0 )
        {
          pclsid = 0LL;
          SHCLSIDFromString(psz, &pclsid);
          v17 = (_QWORD *)((char *)this + 16);
          v4 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, (LPVOID *)this + 2);
          if ( v4 < 0 )
          {
            DestroyWindow(hWnd[0]);
          }
          else
          {
            v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, const unsigned __int16 *, HWND))(*(_QWORD *)*v17 + 40LL))(
                   *v17,
                   &g_AutoplayDeviceDataManager,
                   a2,
                   hWnd[0]);
            if ( v4 < 0 )
              goto LABEL_29;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v18,
                &Shell32_AutoPlay_Proximity_Sniff_Start,
                v19,
                1u,
                (PEVENT_DATA_DESCRIPTOR)hWnd);
            v4 = CProximityParams::_SniffPath(this, a2);
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v17 + 72LL))(*v17, *((unsigned int *)this + 3));
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v20,
                &Shell32_AutoPlay_Proximity_Sniff_Stop,
                v21,
                1u,
                (PEVENT_DATA_DESCRIPTOR)hWnd);
            if ( v4 < 0 )
LABEL_29:
              ATL::AtlComPtrAssign((struct IUnknown **)this + 2, 0LL);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
