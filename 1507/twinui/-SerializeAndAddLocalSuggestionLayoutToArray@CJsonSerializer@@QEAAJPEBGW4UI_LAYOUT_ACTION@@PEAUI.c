/*
 * XREFs of ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220F60
 * Callers:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x180225C20 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220C2C (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x180223500 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x180223BE0 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223E60 (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1802242A0 (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
        CJsonSerializer *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        LoggerHelpers *a5,
        struct Windows::Data::Json::IJsonArray *a6)
{
  int EmptyJsonArray; // ebx
  CJsonSerializer *v10; // rcx
  unsigned int v11; // edi
  CJsonSerializer *v12; // rcx
  CJsonSerializer *v13; // rcx
  struct Windows::Data::Json::IJsonArray *v15; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::Data::Json::IJsonObject *v16; // [rsp+28h] [rbp-18h] BYREF
  struct ISuggestionLayoutItem *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+30h] BYREF

  v18 = a3;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  EmptyJsonArray = CJsonSerializer::_CreateBaseMergeUpdate(a1, a2, 2LL, &v16);
  if ( EmptyJsonArray >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v10, &v15);
    if ( EmptyJsonArray >= 0 )
    {
      v11 = 0;
      EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v18);
      if ( EmptyJsonArray >= 0 )
      {
        do
        {
          if ( v11 >= v18 )
            break;
          v17[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
          EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct ISuggestionLayoutItem **))(*(_QWORD *)a4 + 32LL))(
                             a4,
                             v11,
                             &GUID_f095bb3f_8acc_4200_9ae8_254f5475c877,
                             v17);
          if ( EmptyJsonArray >= 0 )
            EmptyJsonArray = CJsonSerializer::_SerializeAndAddItemLayoutBoxToArray(a1, a5, v17[0], v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
          ++v11;
        }
        while ( EmptyJsonArray >= 0 );
        if ( EmptyJsonArray >= 0 )
          EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(v12, L"L", v15, v16);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    if ( EmptyJsonArray >= 0 )
      EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v13, v16, a6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)EmptyJsonArray;
}
