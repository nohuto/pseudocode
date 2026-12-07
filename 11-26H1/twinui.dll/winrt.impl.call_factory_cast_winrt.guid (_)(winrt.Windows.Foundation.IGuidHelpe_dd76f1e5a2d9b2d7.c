/*
 * XREFs of ??$call_factory_cast@P6A?AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@ZUGuidHelper@452@U3452@V_lambda_ea5e3329626312b463edf2c9eea0dadc_@@@impl@winrt@@YA?A_P$$QEAV_lambda_ea5e3329626312b463edf2c9eea0dadc_@@@Z
 * Callers:
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ
 * Callees:
 *     ??$call@P6A?AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@?$factory_cache_entry@UGuidHelper@Foundation@Windows@winrt@@UIGuidHelperStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUguid@2@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::impl::call_factory_cast<winrt::guid (*)(winrt::Windows::Foundation::IGuidHelperStatics const &),winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics,_lambda_ea5e3329626312b463edf2c9eea0dadc_>(
        __int64 *a1)
{
  signed int v2; // eax
  void (__fastcall *v4[2])(__int64, __int64 *); // [rsp+20h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+38h] [rbp-20h]

  v4[1] = (void (__fastcall *)(__int64, __int64 *))&qword_1804DF548;
  _InterlockedIncrement64(&qword_1804DF548);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics> )
  {
    *(_OWORD *)a1 = 0LL;
    v5 = 0;
    v6 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>
                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>,
           a1);
    winrt::check_hresult((signed int *)v4, v2, &v5);
    _InterlockedDecrement64(&qword_1804DF548);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804DF548);
    v4[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_ea5e3329626312b463edf2c9eea0dadc_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>::call<winrt::guid (*)(winrt::Windows::Foundation::IGuidHelperStatics const &)>(
      a1,
      (__int64)a1,
      v4);
  }
  return a1;
}
