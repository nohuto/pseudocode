/*
 * XREFs of ?Parse@JsonArray@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1804FC7EC
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1804FA7D4 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     ??R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1801732C8 (--R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@Window.c)
 *     ??$call@AEAV_lambda_c6c36710178f30b29279683ef7ed3b89_@@@?$factory_cache_entry@UJsonArray@Json@Data@Windows@winrt@@UIJsonArrayStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c6c36710178f30b29279683ef7ed3b89_@@@Z @ 0x1801FE248 (--$call@AEAV_lambda_c6c36710178f30b29279683ef7ed3b89_@@@-$factory_cache_entry@UJsonArray@Json@Da.c)
 */

const struct winrt::param::hstring *__fastcall winrt::Windows::Data::Json::JsonArray::Parse(
        const struct winrt::param::hstring *a1,
        __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180728748;
  _InterlockedIncrement64(&qword_180728748);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonArrayStatics> )
  {
    _lambda_f2d2bd2f21d3b5d0093a056179f012c2_::operator()(
      &v4,
      (__int64)a1,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonArrayStatics>);
    _InterlockedDecrement64(&qword_180728748);
  }
  else
  {
    _InterlockedDecrement64(&qword_180728748);
    winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonArrayStatics>::call<_lambda_c6c36710178f30b29279683ef7ed3b89_ &>(
      (__int64)a1,
      (__int64)a1,
      &v4);
  }
  return a1;
}
