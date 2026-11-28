/*
 * XREFs of Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1 @ 0x180328E30
 * Callers:
 *     ?GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@PEBG@Z @ 0x180329924 (-GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$IAsyncOperat.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1801DC440 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x1801FECF8 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsU.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801FF25C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x1801FF3FC (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?RawJson@?$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802046EC (-RawJson@-$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUd.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180208434 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@@experimental@std@@@Z @ 0x1803228D8 (--$await_suspend@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UIrisCreative@Iris@Services.c)
 *     ??$await_transform@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA$$QEAU?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@$$QEAU3452@@Z @ 0x180322A10 (--$await_transform@U-$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foun.c)
 *     ??$single_threaded_map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@winrt@@YA?AU?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@0@XZ @ 0x18032460C (--$single_threaded_map@Uhstring@winrt@@U12@U-$less@Uhstring@winrt@@@std@@V-$allocator@U-$pair@$$.c)
 *     ??0?$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@AEBU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@2@@Z @ 0x180324808 (--0-$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@AEBU-$IMapView@Uhstring@winrt@@U12@@C.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??1promise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@UEAA@XZ @ 0x18032563C (--1promise_type@-$coroutine_traits@U-$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@win.c)
 *     ?Creatives@?$consume_WindowsUdk_Services_Iris_IIrisCreativeResults@UIIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180328370 (-Creatives@-$consume_WindowsUdk_Services_Iris_IIrisCreativeResults@UIIrisCreativeResults@Iris@Se.c)
 *     ?GetCreativeResultsAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider2@UIrisService@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@IAEBU?$async_map_view@Uhstring@winrt@@U12@@53@AEBW4RetrieveCreativesOption@Iris@Services@WindowsUdk@3@@Z @ 0x18032A434 (-GetCreativeResultsAsync@-$consume_WindowsUdk_Services_Iris_IIrisServiceProvider2@UIrisService@I.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032ADFC (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032AE60 (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetView@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@XZ @ 0x18032B588 (-GetView@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@U12@@Collections@.c)
 *     ?IsSuccessStatusCode@?$consume_WindowsUdk_Services_Iris_IIrisCreativeResults@UIIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18032C81C (-IsSuccessStatusCode@-$consume_WindowsUdk_Services_Iris_IIrisCreativeResults@UIIrisCreativeResul.c)
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18032CC60 (-Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingBatching@@@details@wil@@QEAA_NXZ @ 0x18032F4CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingBatching@_ea_18032F4CC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingInternal@@@details@wil@@QEAA_NXZ @ 0x18032F57C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingInternal@@@details@wil.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18032F634 (-await_resume@-$await_adapter@U-$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@w.c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPEBGPEBGPEBGW4IrisAction@Iris@Services@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x18032F774 (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncActi.c)
 */

// Hidden C++ exception states: #wind=30 #try_helpers=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r15
  __int64 v3; // rbx
  _WORD *v4; // r12
  char IsEnabled; // cl
  const wchar_t *v6; // rax
  char v7; // al
  __int64 v8; // rcx
  struct IUnknown *View; // rax
  __int64 CreativeResultsAsync; // rdx
  __int64 v11; // rax
  struct IUnknown *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  winrt::Windows::Foundation::IAsyncAction *v15; // rcx
  winrt::Windows::Foundation::IAsyncAction *v16; // rcx
  LPVOID *v17; // rdi
  _DWORD *v18; // r12
  __int64 v19; // rax
  __int64 **v20; // rdi
  __int64 **v21; // rax
  winrt::Windows::Foundation::IAsyncAction *v22; // rbx
  __int64 v23; // r9
  const wchar_t **v24; // rax
  __int64 v25; // r9
  const wchar_t *v26; // r10
  bool v27; // al
  __int64 *v28; // rbx
  volatile signed __int32 **v29; // r12
  winrt::Windows::Foundation::IAsyncAction *v30; // rbx
  winrt::Windows::Foundation::IAsyncAction *v31; // rdi
  __int64 v32; // rax
  __int64 *v33; // rdi
  winrt::Windows::Foundation::IAsyncAction *v34; // rbx
  winrt::Windows::Foundation::IAsyncAction *v35; // r12
  winrt::Windows::Foundation::IAsyncAction *v36; // rbx
  winrt::Windows::Foundation::IAsyncAction *v37; // rdi
  winrt::Windows::Foundation::IAsyncAction *v38; // rcx
  winrt::Windows::Foundation::IAsyncAction *v39; // rcx
  LPVOID *v40; // rdi
  __int64 v41; // r13
  const wchar_t **v42; // rax
  const wchar_t *v43; // r10
  bool v44; // bl
  winrt::Windows::Foundation::IAsyncAction *v45; // rcx
  _QWORD *v46; // rbx
  winrt::Windows::Foundation::IAsyncAction *v47; // rbx
  winrt::Windows::Foundation::IAsyncAction *v48; // rdi
  __int64 *v49; // r12
  winrt::Windows::Foundation::IAsyncAction *v50; // rbx
  winrt::Windows::Foundation::IAsyncAction *v51; // rdi
  _DWORD *v52; // rbx
  unsigned __int16 *v53; // [rsp+38h] [rbp-110h]
  __int64 **v54; // [rsp+40h] [rbp-108h]
  unsigned int v55; // [rsp+50h] [rbp-F8h]
  winrt::Windows::Foundation::IAsyncAction *v57; // [rsp+158h] [rbp+10h]
  winrt::Windows::Foundation::IAsyncAction *v58; // [rsp+158h] [rbp+10h]
  bool v59; // [rsp+158h] [rbp+10h]

  v1 = a1;
  v2 = a1;
  v3 = a1;
  v4 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
      goto LABEL_79;
    case 1:
    case 3:
      goto LABEL_78;
    case 2:
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingInternal>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingInternal>::GetImpl'::`2'::impl);
      v6 = L"338382";
      if ( !IsEnabled )
        v6 = L"338389";
      v53 = (unsigned __int16 *)v6;
      winrt::single_threaded_map<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>>((_QWORD *)(v1 + 16));
      v7 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingBatching>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingBatching>::GetImpl'::`2'::impl);
      *(_QWORD *)(v1 + 624) = v1 - 112;
      *(_QWORD *)(v1 + 608) = v1 - 112;
      v8 = v1 + 16;
      if ( v7 )
      {
        *(_DWORD *)(v1 + 24) = 6;
        View = (struct IUnknown *)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::GetView(
                                    v8,
                                    v1 + 48);
        winrt::param::async_map_view<winrt::hstring,winrt::hstring>::async_map_view<winrt::hstring,winrt::hstring>(
          (winrt *)(v1 + 32),
          View);
        winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 56), v53);
        CreativeResultsAsync = winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider2<winrt::WindowsUdk::Services::Iris::IrisService>::GetCreativeResultsAsync(
                                 (int)v4 + 640,
                                 (int)v1 + 88,
                                 (int)v1 + 56,
                                 3,
                                 v1 + 32,
                                 v1 + 24);
        v11 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>>(
                v1 - 112,
                CreativeResultsAsync);
        *(_QWORD *)(v1 + 96) = 0LL;
        *(_QWORD *)(v1 + 104) = v11;
        *(_QWORD *)(v1 + 112) = 0LL;
        *(_BYTE *)(v1 + 120) = 1;
        *v4 = 4;
        if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type>(
                                (__int64 *)(v1 + 96),
                                v1) )
          return;
LABEL_12:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>,1>::await_resume(
          v1 + 96,
          v1 + 128);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(v1 + 96));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 88));
        v16 = (winrt::Windows::Foundation::IAsyncAction *)(v1 + 32);
        if ( !*(_BYTE *)(v1 + 40) )
          *(_QWORD *)v16 = 0LL;
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v16);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 48));
        v17 = (LPVOID *)(v1 + 136);
        winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreativeResults<winrt::WindowsUdk::Services::Iris::IIrisCreativeResults>::Creatives(
          (__int64 **)(v1 + 128),
          v1 + 136);
        v18 = (_DWORD *)(v1 + 144);
        if ( (unsigned __int8)winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreativeResults<winrt::WindowsUdk::Services::Iris::IIrisCreativeResults>::IsSuccessStatusCode(v1 + 128)
          && (v19 = (unsigned int)*v18, (_DWORD)v19) )
        {
          v20 = (__int64 **)*v17;
          v21 = &v20[v19];
          v54 = v21;
          while ( v20 != v21 )
          {
            try
            {
              *(_QWORD *)(v1 + 160) = *winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreative<winrt::WindowsUdk::Services::Iris::IIrisCreative>::RawJson(
                                         v20,
                                         (_QWORD *)(v1 + 192));
              winrt::Windows::Data::Json::JsonObject::Parse((const struct winrt::param::hstring *)(v1 + 200));
              winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 192));
              winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 208), L"prm");
              v57 = (winrt::Windows::Foundation::IAsyncAction *)(v1 + 240);
              winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
                v1 + 200,
                v1 + 240,
                v1 + 208);
              winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 248), L"_id");
              v29 = (volatile signed __int32 **)(v1 + 280);
              v22 = (winrt::Windows::Foundation::IAsyncAction *)(v1 + 240);
              winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                v1 + 240,
                v1 + 280,
                v1 + 248);
              v23 = -1LL;
              do
                ++v23;
              while ( *(_WORD *)(*(_QWORD *)(v1 + 656) + 2 * v23) );
              v24 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(
                                        (__int64 *)(v1 + 280),
                                        (_QWORD *)(v1 + 288));
              v27 = std::_Traits_equal<std::char_traits<unsigned short>>(*v24, (size_t)v24[1], v26, v25);
            }
            catch ( ... )
            {
              v1 = a1;
              v2 = a1;
              goto LABEL_33;
            }
            if ( v27 )
            {
              v28 = (__int64 *)(a1 - 8);
              if ( (__int64 **)(a1 - 8) != v20 )
              {
                if ( *v28 )
                {
                  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(a1 - 8));
                  v29 = (volatile signed __int32 **)(v2 + 280);
                }
                *v28 = (__int64)*v20;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v28);
                v57 = (winrt::Windows::Foundation::IAsyncAction *)(v2 + 240);
              }
              winrt::handle_type<winrt::impl::hstring_traits>::close(v29);
              winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v57);
              winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 200));
              v30 = *(winrt::Windows::Foundation::IAsyncAction **)(v1 + 136);
              if ( v30 )
              {
                v31 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v30 + 8 * *(unsigned int *)(v1 + 144));
                while ( v30 != v31 )
                {
                  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v30);
                  v30 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v30 + 8);
                }
                CoTaskMemFree_0(*(LPVOID *)(v1 + 136));
                *(_QWORD *)(v1 + 136) = 0LL;
                *(_DWORD *)(v1 + 144) = 0;
              }
              winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 128));
              winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 16));
              v32 = *(_QWORD *)(v1 + 608);
              v3 = a1;
              goto LABEL_77;
            }
            winrt::handle_type<winrt::impl::hstring_traits>::close(v29);
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v22);
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 200));
LABEL_33:
            ++v20;
            v21 = v54;
          }
          *(_QWORD *)(v1 + 304) = 0LL;
          v33 = (__int64 *)(v1 + 608);
          winrt::Windows::Foundation::IUnknown::operator=(
            (__int64 *)(*(_QWORD *)(v1 + 608) + 104LL),
            (__int64 *)(v1 + 304));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 304));
          v34 = *(winrt::Windows::Foundation::IAsyncAction **)(v1 + 136);
          if ( v34 )
          {
            v35 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v34 + 8 * *(unsigned int *)(v1 + 144));
            if ( v34 != v35 )
            {
              do
              {
                winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v34);
                v34 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v34 + 8);
              }
              while ( v34 != v35 );
              v33 = (__int64 *)(v2 + 608);
            }
            CoTaskMemFree_0(*(LPVOID *)(v1 + 136));
            *(_QWORD *)(v1 + 136) = 0LL;
            *(_DWORD *)(v1 + 144) = 0;
          }
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 128));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 16));
          v32 = *v33;
          v3 = a1;
        }
        else
        {
          *(_QWORD *)(v1 + 152) = 0LL;
          v58 = (winrt::Windows::Foundation::IAsyncAction *)(v1 + 624);
          winrt::Windows::Foundation::IUnknown::operator=(
            (__int64 *)(*(_QWORD *)(v1 + 624) + 104LL),
            (__int64 *)(v1 + 152));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 152));
          v36 = (winrt::Windows::Foundation::IAsyncAction *)*v17;
          if ( *v17 )
          {
            v58 = (winrt::Windows::Foundation::IAsyncAction *)(v1 + 624);
            if ( v36 != (winrt::Windows::Foundation::IAsyncAction *)((char *)v36 + 8 * (unsigned int)*v18) )
            {
              v37 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v36 + 8 * (unsigned int)*v18);
              do
              {
                winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v36);
                v36 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v36 + 8);
              }
              while ( v36 != v37 );
              v17 = (LPVOID *)(v1 + 136);
              v18 = (_DWORD *)(v1 + 144);
              v58 = (winrt::Windows::Foundation::IAsyncAction *)(v1 + 624);
            }
            CoTaskMemFree_0(*v17);
            *v17 = 0LL;
            *v18 = 0;
          }
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 128));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 16));
          v32 = *(_QWORD *)v58;
          v3 = a1;
        }
      }
      else
      {
        *(_DWORD *)(v1 + 312) = 6;
        v12 = (struct IUnknown *)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::GetView(
                                   v8,
                                   v1 + 336);
        winrt::param::async_map_view<winrt::hstring,winrt::hstring>::async_map_view<winrt::hstring,winrt::hstring>(
          (winrt *)(v1 + 320),
          v12);
        winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 344), v53);
        v13 = winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider2<winrt::WindowsUdk::Services::Iris::IrisService>::GetCreativeResultsAsync(
                (int)v4 + 640,
                (int)v1 + 376,
                (int)v1 + 344,
                1,
                v1 + 320,
                v1 + 312);
        v14 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>>(
                v1 - 112,
                v13);
        *(_QWORD *)(v1 + 384) = 0LL;
        *(_QWORD *)(v1 + 392) = v14;
        *(_QWORD *)(v1 + 400) = 0LL;
        *(_BYTE *)(v1 + 408) = 1;
        *(_WORD *)(v1 + 8) = 6;
        if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type>(
                                (__int64 *)(v1 + 384),
                                v1) )
          return;
LABEL_50:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>,1>::await_resume(
          v1 + 384,
          v1 + 416);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(v1 + 384));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 376));
        v39 = (winrt::Windows::Foundation::IAsyncAction *)(v1 + 320);
        if ( !*(_BYTE *)(v1 + 328) )
          *(_QWORD *)v39 = 0LL;
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v39);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 336));
        winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreativeResults<winrt::WindowsUdk::Services::Iris::IIrisCreativeResults>::Creatives(
          (__int64 **)(v1 + 416),
          v1 + 424);
        v40 = (LPVOID *)(v1 + 424);
        if ( (unsigned __int8)winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreativeResults<winrt::WindowsUdk::Services::Iris::IIrisCreativeResults>::IsSuccessStatusCode(v1 + 416)
          && *(_DWORD *)(v1 + 432) == 1 )
        {
          *(_QWORD *)(v1 + 440) = **(_QWORD **)(v1 + 424);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v1 + 440));
          try
          {
            *(_QWORD *)(v1 + 448) = *winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreative<winrt::WindowsUdk::Services::Iris::IIrisCreative>::RawJson(
                                       (__int64 **)(v1 + 440),
                                       (_QWORD *)(v1 + 480));
            winrt::Windows::Data::Json::JsonObject::Parse((const struct winrt::param::hstring *)(v1 + 488));
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 480));
            winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 496), L"prm");
            winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
              v1 + 488,
              v1 + 528,
              v1 + 496);
            winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 536), L"_id");
            winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
              v1 + 528,
              v1 + 568,
              v1 + 536);
            v41 = -1LL;
            do
              ++v41;
            while ( *(_WORD *)(*(_QWORD *)(v1 + 656) + 2 * v41) );
            v42 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(
                                      (__int64 *)(v1 + 568),
                                      (_QWORD *)(v1 + 576));
            v44 = std::_Traits_equal<std::char_traits<unsigned short>>(*v42, (size_t)v42[1], v43, v41);
            v59 = v44;
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 568));
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 528));
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 488));
          }
          catch ( ... )
          {
            v1 = a1;
            v44 = v59;
            v2 = a1;
          }
          v45 = (winrt::Windows::Foundation::IAsyncAction *)(v2 + 440);
          if ( v44 )
          {
            v46 = (_QWORD *)(v1 - 8);
            if ( (winrt::Windows::Foundation::IAsyncAction *)(v1 - 8) != v45 )
            {
              if ( *v46 )
                winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(v1 - 8));
              *v46 = *(_QWORD *)(v1 + 440);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v1 - 8));
            }
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 440));
            v47 = *(winrt::Windows::Foundation::IAsyncAction **)(v1 + 424);
            if ( v47 )
            {
              v48 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v47 + 8 * *(unsigned int *)(v1 + 432));
              while ( v47 != v48 )
              {
                winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v47);
                v47 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v47 + 8);
              }
              CoTaskMemFree_0(*(LPVOID *)(v1 + 424));
              *(_QWORD *)(v1 + 424) = 0LL;
              *(_DWORD *)(v1 + 432) = 0;
            }
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 416));
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 16));
            v32 = *(_QWORD *)(v1 + 608);
            v3 = a1;
            goto LABEL_77;
          }
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v45);
          v40 = (LPVOID *)(v2 + 424);
        }
        *(_QWORD *)(v1 + 592) = 0LL;
        v49 = (__int64 *)(v1 + 608);
        winrt::Windows::Foundation::IUnknown::operator=(
          (__int64 *)(*(_QWORD *)(v1 + 608) + 104LL),
          (__int64 *)(v1 + 592));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 592));
        v50 = (winrt::Windows::Foundation::IAsyncAction *)*v40;
        if ( *v40 )
        {
          v55 = *(_DWORD *)(v1 + 432);
          if ( v50 == (winrt::Windows::Foundation::IAsyncAction *)((char *)v50 + 8 * v55) )
          {
            v52 = (_DWORD *)(v1 + 432);
          }
          else
          {
            v51 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v50 + 8 * v55);
            do
            {
              winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v50);
              v50 = (winrt::Windows::Foundation::IAsyncAction *)((char *)v50 + 8);
            }
            while ( v50 != v51 );
            v40 = (LPVOID *)(v2 + 424);
            v52 = (_DWORD *)(v2 + 432);
            v49 = (__int64 *)(v2 + 608);
          }
          CoTaskMemFree_0(*v40);
          *v40 = 0LL;
          *v52 = 0;
        }
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 416));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 16));
        v32 = *v49;
        v3 = a1;
      }
LABEL_77:
      *(_QWORD *)(v1 + 600) = v32;
      *(_WORD *)(v1 + 8) = 0;
      if ( !(unsigned __int8)winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend() )
      {
LABEL_78:
        v4 = (_WORD *)(v2 + 8);
LABEL_79:
        std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type::~promise_type((__int64 *)(v1 - 112));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v4 + 320));
        if ( *(_WORD *)(v3 + 10) )
          operator delete((void *)(v1 - 112), (const struct std::nothrow_t *)0x310);
      }
      return;
    case 4:
      goto LABEL_12;
    case 5:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 96));
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 88));
      v15 = (winrt::Windows::Foundation::IAsyncAction *)(v1 + 32);
      if ( !*(_BYTE *)(v1 + 40) )
        *(_QWORD *)v15 = 0LL;
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v15);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 48));
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 16));
      goto LABEL_78;
    case 6:
      goto LABEL_50;
    case 7:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 384));
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 376));
      v38 = (winrt::Windows::Foundation::IAsyncAction *)(v1 + 320);
      if ( !*(_BYTE *)(v1 + 328) )
        *(_QWORD *)v38 = 0LL;
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v38);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 336));
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 16));
      goto LABEL_78;
    default:
      __debugbreak();
      return;
  }
}
