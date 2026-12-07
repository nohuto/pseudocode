/*
 * XREFs of ??R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@@Z
 *     ?CreateStringArray@PropertyValue@Foundation@Windows@winrt@@SA@U?$array_view@$$CBUhstring@winrt@@@4@@Z
 * Callees:
 *     ?CreateStringArray@?$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Foundation@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBUhstring@winrt@@@3@@Z
 */

_QWORD *__fastcall _lambda_ee1a3feb73dd4935dd100918ed2c0202_::operator()(__int128 **a1, _QWORD *a2, __int64 **a3)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = **a1;
  winrt::impl::consume_Windows_Foundation_IPropertyValueStatics<winrt::Windows::Foundation::IPropertyValueStatics>::CreateStringArray(
    a3,
    a2,
    (__int64)&v5,
    (__int64)a3);
  return a2;
}
