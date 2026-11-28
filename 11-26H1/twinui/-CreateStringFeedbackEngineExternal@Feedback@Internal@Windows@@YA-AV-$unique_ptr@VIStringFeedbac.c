/*
 * XREFs of ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021BCB0
 * Callers:
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021A0F8 (-GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV-$unique_ptr@VIStringFeedbac.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEAA@XZ @ 0x1801DC7F0 (--0-$_Uhash_compare@HU-$hash@H@std@@U-$equal_to@H@2@@std@@QEAA@XZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x1801E4E64 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x1801E5AA0 (--1-$unique_ptr@V_Facet_base@std@@U-$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ.c)
 *     ??$?0VStringFeedbackEngineExternal@@U?$default_delete@VStringFeedbackEngineExternal@@@std@@$0A@@?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@$$QEAV?$unique_ptr@VStringFeedbackEngineExternal@@U?$default_delete@VStringFeedbackEngineExternal@@@std@@@1@@Z @ 0x18021AF04 (--$-0VStringFeedbackEngineExternal@@U-$default_delete@VStringFeedbackEngineExternal@@@std@@$0A@@.c)
 *     ??$ActivateInstance@V?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18021AF1C (--$ActivateInstance@V-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@.c)
 *     ??0?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@1@AEBV?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@1@@Z @ 0x18021B574 (--0-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equal_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 (__fastcall ***__fastcall Windows::Internal::Feedback::CreateStringFeedbackEngineExternal(
        __int64 (__fastcall ***a1)(_QWORD, __int64)))(_QWORD, __int64)
{
  int v2; // eax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _DWORD *v5; // rax
  __int64 *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v9[2])(_QWORD, __int64); // [rsp+28h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v11; // [rsp+40h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v9[0] = a1;
  v8 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Feedback.StringFeedback.StringFeedbackEngine",
    0x3Eu,
    0x3Du);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>>(
         v13,
         &v8);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD4,
      (int)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v2,
      v8);
  v3 = operator new(0xA8uLL);
  v11 = v3;
  v4 = v8;
  *v3 = &StringFeedbackEngineExternal::`vftable';
  v3[1] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v3 + 2));
  v5 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>(&v10);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>(
    (__int64)(v3 + 12),
    v5);
  *((_DWORD *)v3 + 40) = 0;
  v6 = (__int64 *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                    (_lambda_aec159daf75c9a566e43618f77172940_ *)v9,
                    (struct CSearchSuggestionsProvider *)v3);
  std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>(
    a1,
    v6);
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return a1;
}
