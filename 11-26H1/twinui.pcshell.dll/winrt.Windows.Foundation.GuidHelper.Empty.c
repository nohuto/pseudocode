/*
 * XREFs of ?Empty@GuidHelper@Foundation@Windows@winrt@@SA@XZ
 * Callers:
 *     ?OnActiveTabChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelActiveTabChangedEventArgs@38456@@Z
 * Callees:
 *     ??$call@P6A?AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@?$factory_cache_entry@UGuidHelper@Foundation@Windows@winrt@@UIGuidHelperStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUguid@2@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@Z
 *     ?Id@?$consume_Windows_Internal_Tiles_ITileNotification@UITileNotification@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

_OWORD *__fastcall winrt::Windows::Foundation::GuidHelper::Empty(_OWORD *a1)
{
  void (__fastcall *v3)(__int64, __int64 *); // [rsp+30h] [rbp+8h] BYREF

  v3 = (void (__fastcall *)(__int64, __int64 *))&qword_18092DCE8;
  _InterlockedIncrement64(&qword_18092DCE8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics> )
  {
    winrt::impl::consume_Windows_Internal_Tiles_ITileNotification<winrt::Windows::Internal::Tiles::ITileNotification>::Id(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>,
      a1);
    _InterlockedDecrement64(&qword_18092DCE8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18092DCE8);
    v3 = (void (__fastcall *)(__int64, __int64 *))_lambda_c3d528fab69363bea486f57b2866680a_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>::call<winrt::guid (*)(winrt::Windows::Foundation::IGuidHelperStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      &v3);
  }
  return a1;
}
