/*
 * XREFs of ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220CEC
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x180225868 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180220B14 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220C2C (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x180223500 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x180223BE0 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223E60 (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 *     ?_SetBasicEventValues@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802247A4 (-_SetBasicEventValues@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x180540C88 (-GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddGroupLayoutToArray(
        CJsonSerializer *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct Windows::Data::Json::IJsonArray *a5)
{
  int EmptyJsonArray; // ebx
  CJsonSerializer *v8; // rcx
  unsigned int v9; // esi
  CJsonSerializer *v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rdx
  CJsonSerializer *v14; // rcx
  CJsonSerializer *v15; // rcx
  struct Windows::Data::Json::IJsonArray *v17; // [rsp+20h] [rbp-41h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-39h] BYREF
  struct Windows::Data::Json::IJsonObject *v19; // [rsp+30h] [rbp-31h] BYREF
  __int64 v20; // [rsp+38h] [rbp-29h] BYREF
  struct Windows::Data::Json::IJsonObject *v21; // [rsp+40h] [rbp-21h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-19h] BYREF
  int v23; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned __int16 *v24; // [rsp+50h] [rbp-11h] BYREF
  __int64 v25; // [rsp+58h] [rbp-9h]
  __int64 v26; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v28; // [rsp+80h] [rbp+1Fh]

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  EmptyJsonArray = CJsonSerializer::_CreateBaseMergeUpdate(a1, L"Charm,102.1", 2LL, &v19);
  if ( EmptyJsonArray >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v8, &v17);
    if ( EmptyJsonArray >= 0 )
    {
      v9 = 0;
      EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v18);
      if ( EmptyJsonArray >= 0 )
      {
        while ( 1 )
        {
          v11 = v18;
          if ( v9 >= v18 )
            break;
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a4 + 32LL))(
                             a4,
                             v9,
                             &GUID_d7861d14_42f7_41f5_8068_bc5d23fc6415,
                             &v20);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 40LL))(v20, &v23);
            if ( EmptyJsonArray >= 0 )
            {
              if ( v23 )
              {
                EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v22);
                if ( EmptyJsonArray >= 0 )
                {
                  v24 = 0LL;
                  v25 = 0LL;
                  v26 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
                  v25 = -1LL;
                  v26 = -1LL;
                  EmptyJsonArray = GetTelemetryIdFromLocalType(v22, v12, &v24);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v21 = 0LL;
                    v28 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                      &hstringHeader,
                      L"Windows.Data.Json.JsonObject",
                      0x1Du,
                      0x1Cu);
                    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                       v28,
                                       (__int64 *)&v21);
                    if ( EmptyJsonArray >= 0 )
                    {
                      EmptyJsonArray = CJsonSerializer::_SetBasicEventValues(a1, v13, v24, v21);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v14, v21, v17);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          ++v9;
          if ( EmptyJsonArray < 0 )
          {
            v11 = v18;
            break;
          }
        }
        if ( EmptyJsonArray >= 0 && v11 )
          EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(v10, L"L", v17, v19);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( EmptyJsonArray >= 0 )
      EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v15, v19, a5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)EmptyJsonArray;
}
