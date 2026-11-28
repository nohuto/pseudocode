/*
 * XREFs of ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QEAAJJIIPEBG0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1802210AC
 * Callers:
 *     ?QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z @ 0x180227C58 (-QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180220B14 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x180223500 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223B1C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223CA4 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802247F8 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddParsingErrorToArray(
        CJsonSerializer *this,
        int a2,
        int a3,
        int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        struct Windows::Data::Json::IJsonArray *a7)
{
  int v10; // ebx
  CJsonSerializer *v11; // rcx
  struct Windows::Data::Json::IJsonObject *v13; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h]

  v13 = 0LL;
  v16 = 0LL;
  v14 = a4;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v16,
          (__int64 *)&v13);
  if ( v10 >= 0 )
  {
    v10 = CJsonSerializer::_CreateAndSetNumberValue(this, L"EN", (double)a2, v13);
    if ( v10 >= 0 )
    {
      v10 = CJsonSerializer::_CreateAndSetNumberValue(this, L"LN", (double)a3, v13);
      if ( v10 >= 0 )
      {
        v10 = CJsonSerializer::_CreateAndSetNumberValue(this, L"LP", (double)v14, v13);
        if ( v10 >= 0 )
        {
          if ( a5 )
            v10 = CJsonSerializer::_CreateAndSetStringValue(this, L"NN", a5, v13);
          if ( v10 >= 0 )
          {
            if ( a6 )
              v10 = CJsonSerializer::_SetTelemetryId(this, a6, v13);
            if ( v10 >= 0 )
              v10 = CJsonSerializer::_AddObjectToArray(v11, v13, a7);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v10;
}
