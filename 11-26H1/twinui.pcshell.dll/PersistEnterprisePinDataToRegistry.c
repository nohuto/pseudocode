/*
 * XREFs of PersistEnterprisePinDataToRegistry
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PersistEnterprisePinDataToRegistry(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        volatile signed __int32 **a2)
{
  winrt::hstring *v4; // rax
  BYTE *v5; // rax
  int v6; // eax
  int v7; // eax
  LSTATUS v8; // eax
  unsigned __int64 v9; // r9
  char v10; // bl
  char v11; // al
  LSTATUS v12; // eax
  unsigned __int64 v13; // r9
  const char *v14; // rdx
  tip2::details *v15; // rax
  _QWORD *v16; // r9
  const struct std::nothrow_t *v17; // rdx
  __int64 result; // rax
  volatile signed __int32 *v19; // rbx
  wil *v20; // rcx
  const char *v21; // rdx
  tip2::details *v22; // rax
  int v23; // r9d
  const struct std::nothrow_t *v24; // rdx
  int v25; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v28; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(a1) )
    {
      v4 = (winrt::hstring *)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonArray>::Stringify(
                               a1,
                               &v28);
      v5 = (BYTE *)winrt::hstring::c_str(v4);
      v6 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"EnterprisePinData",
             v5);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          338LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v6,
          v25);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
      v7 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"EnterprisePinDataVersion",
             1);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          340LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v7,
          v25);
      }
    }
    else
    {
      v8 = SHDeleteValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"EnterprisePinData");
      v9 = (unsigned int)v8;
      if ( v8 > 0 )
      {
        v9 = (unsigned __int16)v8 | 0x80070000;
      }
      if ( (int)(v9 + 0x80000000) < 0 || (_DWORD)v9 == -2147024894 )
      {
        v11 = 0;
        v10 = 1;
      }
      else
      {
        v10 = 1;
        v11 = 1;
      }
      if ( v11 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          347LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)v9,
          v25);
      }
      v12 = SHDeleteValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
              L"EnterprisePinDataVersion");
      v13 = (unsigned int)v12;
      if ( v12 > 0 )
      {
        v13 = (unsigned __int16)v12 | 0x80070000;
      }
      if ( (((_DWORD)v13 + 0x80000000) & 0x80000000) != 0 || (_DWORD)v13 == -2147024894 )
      {
        v10 = 0;
      }
      if ( v10 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          351LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)v13,
          v25);
      }
    }
    tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
      a2,
      &v28);
    v15 = tip2::details::reason_string(
            (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::enterprise_pin_data_persisted",
            v14);
    tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v16 + 8LL, 5, (__int64)v15);
    result = tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
               &v28,
               v17);
  }
  catch ( ... )
  {
    v19 = *tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
             a2,
             &v28);
    wil::ResultFromCaughtException(v20);
    v22 = tip2::details::reason_string(
            (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::persist_enterprise_pin_data_failed",
            v21);
    tip2::details::shared_data<0,0,1>::set_flag_value<long>((__int64)(v19 + 2), 10, (__int64)v22, v23);
    return tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
             &v28,
             v24);
  }
  return result;
}
