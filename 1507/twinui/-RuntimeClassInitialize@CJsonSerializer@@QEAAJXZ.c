/*
 * XREFs of ?RuntimeClassInitialize@CJsonSerializer@@QEAAJXZ @ 0x180220C8C
 * Callers:
 *     ??$MakeAndInitialize@VCJsonSerializer@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCJsonSerializer@@@Z @ 0x1802058A0 (--$MakeAndInitialize@VCJsonSerializer@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCJsonSerializer@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180220B9C (--$GetActivationFactory@V-$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundat.c)
 */

__int64 __fastcall CJsonSerializer::RuntimeClassInitialize(CJsonSerializer *this)
{
  __int64 *v1; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]

  v4 = 0LL;
  v1 = (__int64 *)((char *)this + 16);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonValue",
    0x1Cu,
    0x1Bu);
  return Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
           v4,
           v1);
}
