/*
 * XREFs of ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z
 * Callers:
 *     _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator()
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CJsonSerializer::SerializeAppNavigationEvent(
        CJsonSerializer *this,
        __int64 a2,
        char a3,
        unsigned __int16 **a4)
{
  int v8; // edi
  const unsigned __int16 *v9; // r8
  double v10; // xmm2_8
  CJsonSerializer *v11; // rcx
  struct Windows::Data::Json::IJsonObject *v13; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]

  *a4 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v15,
         (__int64 *)&v13);
  if ( v8 >= 0 )
  {
    v9 = L"CI.AppResume";
    if ( !a3 )
    {
      v9 = L"CI.AppExit";
    }
    v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", v9, v13);
    if ( v8 >= 0 )
    {
      if ( a2 < 0 )
      {
        v10 = (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1)) + (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1));
      }
      else
      {
        v10 = (double)(int)a2;
      }
      v8 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v10, v13);
      if ( v8 >= 0 )
      {
        v8 = CJsonSerializer::_StringifyObject(
               v11,
               (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, CJsonSerializer **))v13,
               a4);
        if ( v8 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0z_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &ConnectedSearch_LogAppNavigationJSONPayload,
            *a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v8;
}
