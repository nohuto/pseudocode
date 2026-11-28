/*
 * XREFs of Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x18032CDB0
 * Callers:
 *     ?ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@PEBG@Z @ 0x18032D2EC (-ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUfire_and_forget.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x1801FECF8 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsU.c)
 *     ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1801FEEF0 (--1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1801FF320 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ @ 0x1802015D0 (-GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ.c)
 *     ?RawJson@?$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802046EC (-RawJson@-$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUd.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180207530 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$CreativeActivation@PEBG_NAEAY07$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY07$$CBG@Z @ 0x180321F5C (--$CreativeActivation@PEBG_NAEAY07$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY07$$CBG@Z.c)
 *     ??$CreativeActivation@PEBG_NAEAY08$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY08$$CBG@Z @ 0x180321FFC (--$CreativeActivation@PEBG_NAEAY08$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY08$$CBG@Z.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@experimental@std@@@Z @ 0x180322980 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@experimental@std@@@Z @ 0x180322A04 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEBG@expe_ea_180322A04.c)
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ @ 0x180324F84 (--0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ @ 0x180326E68 (-CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ.c)
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180326FA0 (-CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA-AUISoftLandingExtension@Shell@2Wi.c)
 *     ?GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@PEBG@Z @ 0x180329924 (-GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$IAsyncOperat.c)
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z @ 0x180329A74 (-GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032ADFC (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?InvokeCreativeAction@?$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIrisCreative@Iris@Services@WindowsUdk@3@0@Z @ 0x18032BAC4 (-InvokeCreativeAction@-$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension.c)
 *     ?ParseActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBGAEAUhstring@winrt@@1@Z @ 0x18032CCD4 (-ParseActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBGAEAUhstring@winrt@.c)
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18032EF18 (-ToString@-$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@wi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow@@@details@wil@@QEAA_NXZ @ 0x18032F41C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWind.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18032F5D4 (-await_resume@-$await_adapter@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@F.c)
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z @ 0x1803309D4 (-to_hstring@winrt@@YA-AUhstring@1@AEBUguid@1@@Z.c)
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 *DefaultAsync; // rax
  const WCHAR *v3; // rbx
  __int64 *CreativeIfValidAsync; // rax
  const WCHAR *v5; // rax
  const WCHAR **v6; // r8
  _BYTE *v7; // rdx
  volatile signed __int32 **v8; // r15
  winrt::hstring *v9; // rax
  Windows::Internal::UI::WindowsTip *v10; // rcx
  struct winrt::Windows::Data::Json::JsonObject *v11; // r9
  __int64 *v12; // rax
  __int64 v13; // rdx
  HRESULT v14; // eax
  const WCHAR *v15; // rax
  const WCHAR **v16; // r8
  _BYTE *v17; // rdx
  const WCHAR *v18; // rax
  __int64 v19; // r8
  volatile signed __int32 **v21; // [rsp+38h] [rbp-F0h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    v1 = a1;
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_18;
      case 2:
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 24) = 0LL;
        Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ParseActionString(
          *(const unsigned __int16 **)(a1 + 456),
          (struct winrt::hstring *)(a1 + 16),
          (struct winrt::hstring *)(a1 + 24));
        DefaultAsync = winrt::WindowsUdk::Services::Iris::IrisService::GetDefaultAsync((__int64 *)(v1 + 32));
        *(_QWORD *)(v1 + 40) = 0LL;
        *(_QWORD *)(v1 + 48) = DefaultAsync;
        *(_QWORD *)(v1 + 56) = 0LL;
        *(_BYTE *)(v1 + 64) = 1;
        *(_WORD *)(v1 + 8) = 4;
        if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,unsigned short const *>::promise_type>() )
          return;
        goto LABEL_6;
      case 4:
LABEL_6:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>::await_resume(
          v1 + 40,
          v1 + 72);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(v1 + 40));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 32));
        v3 = winrt::hstring::c_str((winrt::hstring *)(v1 + 16));
        *(_QWORD *)(v1 + 80) = *(_QWORD *)(v1 + 72);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v1 + 80));
        CreativeIfValidAsync = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync(
                                 (__int64 *)(v1 + 88),
                                 (winrt::Windows::Foundation::IAsyncAction *)(v1 + 80),
                                 (__int64)v3);
        *(_QWORD *)(v1 + 96) = 0LL;
        *(_QWORD *)(v1 + 104) = CreativeIfValidAsync;
        *(_QWORD *)(v1 + 112) = 0LL;
        *(_BYTE *)(v1 + 120) = 1;
        *(_WORD *)(v1 + 8) = 6;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,unsigned short const *>::promise_type>(
               v1 + 96,
               (void *)v1) )
        {
          return;
        }
        goto LABEL_9;
      case 5:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 40));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 32));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 24));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 16));
        goto LABEL_18;
      case 6:
LABEL_9:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>::await_resume(
          v1 + 96,
          v1 + 128);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(v1 + 96));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 88));
        *(_QWORD *)(v1 + 136) = 0LL;
        if ( winrt::Windows::Foundation::operator==(
               (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v1 + 128),
               (_QWORD *)(v1 + 136)) )
        {
          *(_BYTE *)(v1 + 144) = 0;
          v5 = winrt::hstring::c_str((winrt::hstring *)(v1 + 16));
          *v6 = v5;
          SoftLandingTelemetry::CreativeActivation<unsigned short const *,bool,unsigned short const (&)[9]>(
            v6,
            v7,
            (__int64)v6);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 128));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 72));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 24));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 16));
          goto LABEL_18;
        }
        try
        {
          v8 = (volatile signed __int32 **)(v1 + 160);
          v21 = (volatile signed __int32 **)(v1 + 160);
          *(_QWORD *)(v1 + 160) = 0LL;
          *(_QWORD *)(v1 + 168) = 0LL;
          *(_QWORD *)(v1 + 176) = 0LL;
          *(_QWORD *)(v1 + 184) = 0LL;
          *(_BYTE *)(v1 + 192) = 0;
          winrt::Windows::Data::Json::JsonObject::JsonObject((struct IUnknown *)(v1 + 200));
          v9 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreative<winrt::WindowsUdk::Services::Iris::IIrisCreative>::RawJson(
                                   (__int64 **)(v1 + 128),
                                   (_QWORD *)(v1 + 208));
          v10 = (Windows::Internal::UI::WindowsTip *)winrt::hstring::c_str(v9);
          Windows::Internal::UI::WindowsTip::GetCreativeMetadataAndItemsObject(
            v10,
            (unsigned __int16 *)(v1 + 168),
            (struct Windows::Internal::UI::WindowsTip::CreativeMetadata *)(v1 + 200),
            v11);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 208));
          winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 216), L"properties");
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
            (__int64 **)(v1 + 200),
            (_QWORD *)(v1 + 248),
            (__int64 *)(v1 + 216));
          *(_QWORD *)(v1 + 256) = *(_QWORD *)(v1 + 24);
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
            (__int64 **)(v1 + 248),
            (_QWORD *)(v1 + 288),
            (__int64 *)(v1 + 256));
          v12 = (__int64 *)winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(
                             v1 + 288,
                             v1 + 296);
          if ( (__int64 *)(v1 + 160) != v12 )
          {
            v13 = *v12;
            *v12 = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(v1 + 160), v13);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 296));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 288));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 248));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 200));
          Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata((Windows::Internal::UI::WindowsTip::CreativeMetadata *)(v1 + 168));
        }
        catch ( ... )
        {
          *(_BYTE *)(a1 + 304) = 0;
          v18 = winrt::hstring::c_str((winrt::hstring *)(a1 + 16));
          *(_QWORD *)(v19 + 312) = v18;
          SoftLandingTelemetry::CreativeActivation<unsigned short const *,bool,unsigned short const (&)[14]>(
            (const WCHAR **)(v19 + 312),
            (_BYTE *)(v19 + 304),
            v19);
          winrt::handle_type<winrt::impl::hstring_traits>::close(v21);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 128));
          v1 = a1;
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 72));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 24));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 16));
          goto LABEL_18;
        }
        Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension((_QWORD *)(v1 + 320));
        winrt::Windows::Foundation::GuidHelper::CreateNewGuid((__int64 *)(v1 + 328));
        winrt::to_hstring(v1 + 344, v1 + 328);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow>::GetImpl'::`2'::impl) )
        {
          v14 = CoAllowSetForegroundWindow(*(IUnknown **)(v1 + 320), 0LL);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x274,
              (int)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
              (const char *)(unsigned int)v14);
        }
        *(_QWORD *)(v1 + 352) = *(_QWORD *)(v1 + 344);
        *(_QWORD *)(v1 + 384) = *v8;
        winrt::impl::consume_WindowsUdk_UI_Shell_ISoftLandingExtension<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>::InvokeCreativeAction(
          (__int64 **)(v1 + 320),
          (__int64 *)(v1 + 384),
          (__int64 *)(v1 + 128),
          (__int64 *)(v1 + 352));
        *(_BYTE *)(v1 + 416) = 1;
        v15 = winrt::hstring::c_str((winrt::hstring *)(v1 + 16));
        *v16 = v15;
        SoftLandingTelemetry::CreativeActivation<unsigned short const *,bool,unsigned short const (&)[8]>(
          v16,
          v17,
          (__int64)v16);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 344));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 320));
        winrt::handle_type<winrt::impl::hstring_traits>::close(v8);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 128));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 72));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 24));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 16));
LABEL_18:
        if ( *(_WORD *)(v1 + 10) )
          operator delete((void *)v1, (const struct std::nothrow_t *)0x1D0);
        break;
      case 7:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 96));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 88));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 72));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 24));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 16));
        goto LABEL_18;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
