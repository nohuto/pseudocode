/*
 * XREFs of ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x180221AEC
 * Callers:
 *     _lambda_dcbfb8164a74f1c36514ae152d06f7dd_::operator() @ 0x18020B92C (_lambda_dcbfb8164a74f1c36514ae152d06f7dd_--operator().c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180220B14 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223B1C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x180223BE0 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223CA4 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223F98 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJson.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1802249E4 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeDetailsViewVisibilityChange(
        CJsonSerializer *a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        unsigned __int16 **a6)
{
  int v10; // ebx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // rdx
  double v13; // xmm2_8
  CJsonSerializer *v14; // rcx
  CJsonSerializer *v15; // rcx
  __int64 v16; // rcx
  struct Windows::Data::Json::IJsonObject *v18; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Data::Json::IJsonObject *v19; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]

  v18 = 0LL;
  v21 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v21,
          (__int64 *)&v18);
  if ( v10 >= 0 )
  {
    v11 = L"CI.Show";
    if ( !a3 )
      v11 = L"CI.Hide";
    v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", v11, v18);
    if ( v10 >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v10 = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(a1, L"ImageOverlay", a2, a4, &v19);
      if ( v10 >= 0 )
      {
        v12 = L"TimeToRender";
        if ( !a3 )
          v12 = L"Lifetime";
        v13 = (double)(int)a5;
        if ( a5 < 0 )
          v13 = v13 + 1.844674407370955e19;
        v10 = CJsonSerializer::_CreateAndSetNumberValue(a1, v12, v13, v19);
        if ( v10 >= 0 )
        {
          v10 = CJsonSerializer::_CreateAndSetObjectValue(v14, L"Properties", v19, v18);
          if ( v10 >= 0 )
          {
            v10 = CJsonSerializer::_StringifyObject(v15, v18, a6);
            if ( v10 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_z(v16, &ConnectedSearch_LogDetailsVisbilityJSONPayload, *a6);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v10;
}
