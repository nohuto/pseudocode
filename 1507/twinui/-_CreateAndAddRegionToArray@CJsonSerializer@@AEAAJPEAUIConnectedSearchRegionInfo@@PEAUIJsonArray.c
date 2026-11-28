/*
 * XREFs of ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180223724
 * Callers:
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223A0C (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180220B14 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x180223500 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802235D4 (-_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@.c)
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223A0C (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223CA4 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z @ 0x1802240E8 (-_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802247F8 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddRegionToArray(
        CJsonSerializer *this,
        struct IConnectedSearchRegionInfo *a2,
        struct Windows::Data::Json::IJsonArray *a3)
{
  int LastVisibleDataToObject; // edi
  __int64 v7; // rax
  CJsonSerializer *v8; // rcx
  CJsonSerializer *v9; // rcx
  __int64 v10; // rax
  CJsonSerializer *v11; // rcx
  struct Windows::Data::Json::IJsonObject *v13; // [rsp+20h] [rbp-69h] BYREF
  struct IObjectArray *v14; // [rsp+28h] [rbp-61h] BYREF
  int v15[2]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-51h] BYREF
  __int64 v17; // [rsp+40h] [rbp-49h]
  __int64 v18; // [rsp+48h] [rbp-41h]
  int v19[2]; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v20; // [rsp+58h] [rbp-31h] BYREF
  __int64 v21; // [rsp+60h] [rbp-29h]
  __int64 v22; // [rsp+68h] [rbp-21h]
  unsigned __int16 *v23; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h]
  __int64 v25; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-1h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+17h]

  v13 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  LastVisibleDataToObject = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                              v27,
                              (__int64 *)&v13);
  if ( LastVisibleDataToObject >= 0 )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    v7 = *(_QWORD *)a2;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    LastVisibleDataToObject = (*(__int64 (__fastcall **)(struct IConnectedSearchRegionInfo *, HSTRING_HEADER *))(v7 + 24))(
                                a2,
                                &hstringHeader);
    if ( LastVisibleDataToObject >= 0 )
    {
      LastVisibleDataToObject = CJsonSerializer::_SetTelemetryId(
                                  this,
                                  (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                  v13);
      if ( LastVisibleDataToObject >= 0 )
      {
        LastVisibleDataToObject = (*(__int64 (__fastcall **)(struct IConnectedSearchRegionInfo *, int *))(*(_QWORD *)a2 + 48LL))(
                                    a2,
                                    v19);
        if ( LastVisibleDataToObject >= 0 )
        {
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(v8, v19[0], v19[1], &v20);
          if ( LastVisibleDataToObject >= 0 )
          {
            LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(this, L"Offset", v20, v13);
            if ( LastVisibleDataToObject >= 0 )
            {
              LastVisibleDataToObject = (*(__int64 (__fastcall **)(struct IConnectedSearchRegionInfo *, int *))(*(_QWORD *)a2 + 40LL))(
                                          a2,
                                          v15);
              if ( LastVisibleDataToObject >= 0 )
              {
                v16 = 0LL;
                v17 = 0LL;
                v18 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
                v17 = -1LL;
                v18 = -1LL;
                LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(v9, v15[0], v15[1], &v16);
                if ( LastVisibleDataToObject >= 0 )
                {
                  LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(this, L"Size", v16, v13);
                  if ( LastVisibleDataToObject >= 0 )
                  {
                    LastVisibleDataToObject = CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(this, a2, v13);
                    if ( LastVisibleDataToObject >= 0 )
                    {
                      v23 = 0LL;
                      v24 = 0LL;
                      v25 = 0LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
                      v10 = *(_QWORD *)a2;
                      v24 = -1LL;
                      v25 = -1LL;
                      if ( (*(int (__fastcall **)(struct IConnectedSearchRegionInfo *, unsigned __int16 **))(v10 + 32))(
                             a2,
                             &v23) >= 0
                        && v23 )
                      {
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(this, L"Data", v23, v13);
                      }
                      v14 = 0LL;
                      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
                      if ( (*(int (__fastcall **)(struct IConnectedSearchRegionInfo *, struct IObjectArray **))(*(_QWORD *)a2 + 56LL))(
                             a2,
                             &v14) >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndAddRegionsValue(this, v14, v13);
                      if ( LastVisibleDataToObject >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_AddObjectToArray(v11, v13, a3);
                      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
                    }
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)LastVisibleDataToObject;
}
