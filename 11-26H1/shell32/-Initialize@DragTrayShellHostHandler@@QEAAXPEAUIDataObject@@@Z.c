/*
 * XREFs of ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x18021ECD0
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x18021EAB0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE6D4 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180212F34 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180214A38 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z @ 0x1802935E4 (--$try_get_value@I@-$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA-AV-$o.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     WINRT_IMPL_GetSystemTimePreciseAsFileTime @ 0x1802ACF8C (WINRT_IMPL_GetSystemTimePreciseAsFileTime.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x18034C91C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_18034C91C.c)
 *     ??0promise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@QEAA@XZ @ 0x1804931C8 (--0promise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayS.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180493700 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     ?GenerateCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180494834 (-GenerateCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180497580 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180497624 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ @ 0x180497688 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180497948 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@ti.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804981A8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_ret.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall DragTrayShellHostHandler::Initialize(DragTrayShellHostHandler *this, struct IDataObject *a2)
{
  __int64 v4; // rcx
  wil::details::in1diag3 *v5; // rcx
  DWORD dwLowDateTime; // eax
  __int16 v7; // di
  _WORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 CorrelationVector; // rbx
  _QWORD *v12; // rbx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v14[2]; // [rsp+38h] [rbp-48h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl) )
    {
      v4 = *((_QWORD *)this + 12);
      if ( v4 && tip2::details::shared_data<0,0,1>::has_ever_started(v4 + 8) )
        wil::details::in1diag3::FailFastImmediate_Unexpected(v5);
      *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::ensure_data((char *)this + 96)
               + 41LL) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl);
      v13 = -2147483647LL;
      wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
        &v13,
        &SystemTimeAsFileTime,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CDP",
        L"DragTrayEnabled",
        16);
      dwLowDateTime = 1;
      if ( LOBYTE(SystemTimeAsFileTime.dwHighDateTime) )
        dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
      *((_BYTE *)this + 89) = dwLowDateTime != 0;
    }
    v7 = 0;
    v8 = &unk_1806796A0;
    do
    {
      if ( GetKeyState(*(_DWORD *)v8) < 0 )
        v7 |= v8[4];
      v8 += 8;
    }
    while ( v8 != (_WORD *)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics> );
    *((_WORD *)this + 10) = v7;
    v9 = *((_QWORD *)this + 12);
    if ( v9 && tip2::details::shared_data<0,0,1>::has_ever_started(v9 + 8) )
      wil::com_ptr_t<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>,wil::err_returncode_policy>::reset((char *)this + 96);
    v10 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::ensure_data((char *)this + 96);
    tip2::details::shared_data<0,0,0>::start(*v10 + 8LL, v14);
    if ( (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl)
       || *((_BYTE *)this + 89))
      && *((_WORD *)this + 10) == 1 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) )
      {
        CorrelationVector = GenerateCorrelationVector(v14);
        if ( (DragTrayShellHostHandler *)((char *)this + 104) != (DragTrayShellHostHandler *)CorrelationVector )
        {
          std::string::_Tidy_deallocate((char *)this + 104);
          *(_OWORD *)((char *)this + 104) = *(_OWORD *)CorrelationVector;
          *(_OWORD *)((char *)this + 120) = *(_OWORD *)(CorrelationVector + 16);
          *(_QWORD *)(CorrelationVector + 16) = 0LL;
          *(_QWORD *)(CorrelationVector + 24) = 15LL;
          *(_BYTE *)CorrelationVector = 0;
        }
        std::string::_Tidy_deallocate(v14);
        SystemTimeAsFileTime = 0LL;
        WINRT_IMPL_GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
        *((_FILETIME *)this + 17) = SystemTimeAsFileTime;
      }
      v12 = operator new(0x280uLL);
      v13 = (__int64)(v12 + 14);
      v12[77] = this;
      v12[78] = a2;
      v12[14] = DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1;
      *((_DWORD *)v12 + 30) = 65538;
      memset_0(v12, 0, 0x70uLL);
      std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type::promise_type(v12);
      SystemTimeAsFileTime = (_FILETIME)(v12 + 2);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&SystemTimeAsFileTime);
      *(_QWORD *)&v14[0] = 0LL;
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v14);
      *((_BYTE *)v12 + 608) = 0;
      DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1(v12 + 14);
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 3, (__int64 *)&SystemTimeAsFileTime);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&SystemTimeAsFileTime);
    }
  }
}
