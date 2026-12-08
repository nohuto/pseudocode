/*
 * XREFs of ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ
 * Callers:
 *     ?SignalGamepadConnect@GamingOverlayExperienceManager@@AEAAXUhstring@winrt@@0@Z
 * Callees:
 *     ??$call@P6A?AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@?$factory_cache_entry@UGuidHelper@Foundation@Windows@winrt@@UIGuidHelperStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUguid@2@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@Z
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall winrt::Windows::Foundation::GuidHelper::CreateNewGuid(_OWORD *a1)
{
  const struct winrt::Windows::Foundation::IGuidHelperStatics *(__fastcall *v3)(const struct winrt::Windows::Foundation::IGuidHelperStatics *, __int64 *); // [rsp+30h] [rbp+8h] BYREF

  v3 = (const struct winrt::Windows::Foundation::IGuidHelperStatics *(__fastcall *)(const struct winrt::Windows::Foundation::IGuidHelperStatics *, __int64 *))&qword_18092DCE8;
  _InterlockedIncrement64(&qword_18092DCE8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics> )
  {
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>,
      (struct tagRECT *)a1);
    _InterlockedDecrement64(&qword_18092DCE8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18092DCE8);
    v3 = _lambda_ea5e3329626312b463edf2c9eea0dadc_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>::call<winrt::guid (*)(winrt::Windows::Foundation::IGuidHelperStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
