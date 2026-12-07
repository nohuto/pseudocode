/*
 * XREFs of ShouldAddEnterprisePinToOutput
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ?_GetAppIDFromIDList@@YAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@PEAPEAGPEAH@Z
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?CreateNumberValue@JsonValue@Json@Data@Windows@winrt@@SA@N@Z
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetStoredEnterprisePinGeneration
 */

// Hidden C++ exception states: #wind=4
char __fastcall ShouldAddEnterprisePinToOutput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        volatile signed __int32 **a7)
{
  int v7; // eax
  const char *v8; // rdx
  tip2::details *v9; // rax
  _QWORD *v10; // r9
  const struct std::nothrow_t *v11; // rdx
  wil *v12; // rcx
  char result; // al
  int v14; // ebx
  const char *v15; // rdx
  tip2::details *v16; // rax
  _QWORD *v17; // r9
  const struct std::nothrow_t *v18; // rdx
  volatile signed __int32 *v19; // [rsp+20h] [rbp-B8h] BYREF
  volatile signed __int32 **v20; // [rsp+30h] [rbp-A8h]
  int v21; // [rsp+78h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v20 = a7;
  v21 = -1;
  try
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        279LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v7,
        (int)v19);
    }
    tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
      a7,
      &v19);
    v9 = tip2::details::reason_string(
           (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::no_enterprise_pin_generation",
           v8);
    tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v10 + 8LL, 1, (__int64)v9);
    tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
      &v19,
      v11);
    result = 1;
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v12);
    tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
      v20,
      &v19);
    v16 = tip2::details::reason_string(
            (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::enterprise_pin_generation_eval_failure",
            v15);
    tip2::details::shared_data<0,0,1>::set_flag_value<long>(*v17 + 8LL, 7, (__int64)v16, v14);
    tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
      &v19,
      v18);
    return 1;
  }
  return result;
}
