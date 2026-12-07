/*
 * XREFs of ?IsPinRequestorAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NPEAXV?$shared_ptr@VPinRequestContext@@@std@@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callers:
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$RequestorAllowedChecked@AEA_NW4RequestorAllowedCheckResult@PinManagerTelemetry@@@PinManagerTelemetry@@SAXAEA_N$$QEAW4RequestorAllowedCheckResult@0@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?RequestorBestAvailableAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DoesRequestorMeetPinningForegroundRequirements
 *     _anonymous_namespace_::IsAppsFolderEntryPresent
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::IsPinRequestorAllowed(
        __int64 a1,
        void *a2,
        __int64 a3,
        char a4,
        volatile signed __int32 **a5)
{
  _QWORD *v7; // rax
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v10; // rcx
  volatile signed __int32 *v11[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  char v14[8]; // [rsp+50h] [rbp-10h] BYREF

  v11[0] = (volatile signed __int32 *)a3;
  v14[0] = a4;
  if ( a4 )
  {
    v12 = *PinRequestContext::RequestorBestAvailableAppId(*(_QWORD *)a3, &v13);
    if ( !anonymous_namespace_::IsAppsFolderEntryPresent(&v12) )
    {
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                     a5,
                     (__int64 *)v11)
                + 1316) = 5;
      tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(v11);
      LODWORD(v11[0]) = 1;
LABEL_6:
      PinManagerTelemetry::RequestorAllowedChecked<bool &,enum PinManagerTelemetry::RequestorAllowedCheckResult>(
        v14,
        (int *)v11);
      v8 = *(std::_Ref_count_base **)(a3 + 8);
      if ( v8 )
      {
        std::_Ref_count_base::_Decref(v8);
      }
      return 0;
    }
    v7 = std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
           &v12,
           (_QWORD *)a3);
    if ( !anonymous_namespace_::DoesRequestorMeetPinningForegroundRequirements(a2, (__int64)v7) )
    {
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                     a5,
                     (__int64 *)v11)
                + 1316) = 4;
      tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(v11);
      LODWORD(v11[0]) = 2;
      goto LABEL_6;
    }
  }
  LODWORD(v11[0]) = 0;
  PinManagerTelemetry::RequestorAllowedChecked<bool &,enum PinManagerTelemetry::RequestorAllowedCheckResult>(
    v14,
    (int *)v11);
  v10 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  return 1;
}
