/*
 * XREFs of ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223E60
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220CEC (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220F60 (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUI.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x18022614C (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180220B14 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223B1C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223CA4 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802247F8 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::_CreateBaseMergeUpdate(
        CJsonSerializer *a1,
        const unsigned __int16 *a2,
        int a3,
        struct Windows::Data::Json::IJsonObject **a4)
{
  int v8; // ebx
  int v9; // edi
  double v10; // xmm2_8
  int v11; // eax
  struct Windows::Data::Json::IJsonObject *v12; // rax
  struct Windows::Data::Json::IJsonObject *v14; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  *a4 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v16,
         (__int64 *)&v14);
  if ( v8 >= 0 )
  {
    v8 = CJsonSerializer::_CreateAndSetStringValue(a1, (const WCHAR *)L"T", (const WCHAR *)L"L.MergeUpdate", v14);
    if ( v8 >= 0 )
    {
      v8 = CJsonSerializer::_SetTelemetryId(a1, a2, v14);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          v9 = a3 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
            {
              v8 = -2147418113;
              goto LABEL_14;
            }
            v10 = DOUBLE_1_0;
          }
          else
          {
            v10 = 0.0;
          }
          v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, (const WCHAR *)L"V", v10, v14);
        }
        else
        {
          v11 = CJsonSerializer::_CreateAndSetStringValue(a1, (const WCHAR *)L"S", (const WCHAR *)L"Removed", v14);
        }
        v8 = v11;
        if ( v11 >= 0 )
        {
          v12 = v14;
          v14 = 0LL;
          *a4 = v12;
        }
      }
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v8;
}
