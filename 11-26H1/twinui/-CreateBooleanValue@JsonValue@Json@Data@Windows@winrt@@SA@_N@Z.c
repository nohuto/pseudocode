/*
 * XREFs of ?CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z @ 0x180326B04
 * Callers:
 *     ?CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@AEAUCreativeVisualDataForGuidedTours@2345@PEAUHWND__@@PEBUtagRECT@@2PEBG3@Z @ 0x1803278BC (-CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@wi.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x18032BB10 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$call@AEAV_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@@?$factory_cache_entry@UJsonValue@Json@Data@Windows@winrt@@UIJsonValueStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@@Z @ 0x180322B8C (--$call@AEAV_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@@-$factory_cache_entry@UJsonValue@Json@Da.c)
 *     ??R_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@QEBA@AEBUIJsonValueStatics@Json@Data@Windows@winrt@@@Z @ 0x180325880 (--R_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@QEBA@AEBUIJsonValueStatics@Json@Data@Windows@winrt.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Data::Json::JsonValue::CreateBooleanValue(_QWORD *a1, char a2)
{
  char *v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+18h]

  v5 = a2;
  v4 = &v5;
  v6 = &qword_1804DF4A8;
  _InterlockedIncrement64(&qword_1804DF4A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics> )
  {
    _lambda_5af0dbefa536f7ef53fc363f9496dddb_::operator()(
      &v4,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>);
    _InterlockedDecrement64(&qword_1804DF4A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804DF4A8);
    winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>::call<_lambda_5af0dbefa536f7ef53fc363f9496dddb_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 **))a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
