/*
 * XREFs of ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180193520
 * Callers:
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801937FC (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801905C0 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801932EC (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801933B8 (-_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@.c)
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801937FC (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180193A78 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z @ 0x180193EE0 (-_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801945CC (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddRegionToArray(
        CJsonSerializer *this,
        struct IConnectedSearchRegionInfo *a2,
        __int64 (__fastcall ***a3)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))
{
  int LastVisibleDataToObject; // edi
  __int64 v7; // rax
  __int64 (__fastcall *v8)(struct IConnectedSearchRegionInfo *, HSTRING_HEADER *); // rbx
  __int64 v9; // rax
  CJsonSerializer *v10; // rcx
  __int64 v11; // rax
  CJsonSerializer *v12; // rcx
  __int64 v13; // rax
  int (__fastcall *v14)(struct IConnectedSearchRegionInfo *, unsigned __int16 **); // rbx
  __int64 v15; // rax
  int (__fastcall *v16)(struct IConnectedSearchRegionInfo *, struct IObjectArray **); // rbx
  CJsonSerializer *v17; // rcx
  struct Windows::Data::Json::IJsonObject *v19; // [rsp+20h] [rbp-69h] BYREF
  struct IObjectArray *v20; // [rsp+28h] [rbp-61h] BYREF
  int v21[2]; // [rsp+30h] [rbp-59h] BYREF
  int v22[2]; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-49h] BYREF
  __int64 v24; // [rsp+48h] [rbp-41h]
  __int64 v25; // [rsp+50h] [rbp-39h]
  unsigned __int16 *v26; // [rsp+58h] [rbp-31h] BYREF
  __int64 v27; // [rsp+60h] [rbp-29h]
  __int64 v28; // [rsp+68h] [rbp-21h]
  unsigned __int16 *v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h]
  __int64 v31; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-1h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+17h]

  v19 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  LastVisibleDataToObject = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                              v33,
                              (__int64 *)&v19);
  if ( LastVisibleDataToObject >= 0 )
  {
    v7 = *(_QWORD *)a2;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v8 = *(__int64 (__fastcall **)(struct IConnectedSearchRegionInfo *, HSTRING_HEADER *))(v7 + 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    LastVisibleDataToObject = v8(a2, &hstringHeader);
    if ( LastVisibleDataToObject >= 0 )
    {
      LastVisibleDataToObject = CJsonSerializer::_SetTelemetryId(
                                  this,
                                  (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                  v19);
      if ( LastVisibleDataToObject >= 0 )
      {
        v9 = *(_QWORD *)a2;
        *(_QWORD *)v21 = 0LL;
        LastVisibleDataToObject = (*(__int64 (__fastcall **)(struct IConnectedSearchRegionInfo *, int *))(v9 + 48))(
                                    a2,
                                    v21);
        if ( LastVisibleDataToObject >= 0 )
        {
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
          v30 = -1LL;
          v31 = -1LL;
          LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(v10, v21[0], v21[1], &v29);
          if ( LastVisibleDataToObject >= 0 )
          {
            LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(this, L"Offset", v29, v19);
            if ( LastVisibleDataToObject >= 0 )
            {
              v11 = *(_QWORD *)a2;
              *(_QWORD *)v22 = 0LL;
              LastVisibleDataToObject = (*(__int64 (__fastcall **)(struct IConnectedSearchRegionInfo *, int *))(v11 + 40))(
                                          a2,
                                          v22);
              if ( LastVisibleDataToObject >= 0 )
              {
                v26 = 0LL;
                v27 = 0LL;
                v28 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
                v27 = -1LL;
                v28 = -1LL;
                LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(v12, v22[0], v22[1], &v26);
                if ( LastVisibleDataToObject >= 0 )
                {
                  LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(this, L"Size", v26, v19);
                  if ( LastVisibleDataToObject >= 0 )
                  {
                    LastVisibleDataToObject = CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(this, a2, v19);
                    if ( LastVisibleDataToObject >= 0 )
                    {
                      v13 = *(_QWORD *)a2;
                      v23 = 0LL;
                      v24 = 0LL;
                      v25 = 0LL;
                      v14 = *(int (__fastcall **)(struct IConnectedSearchRegionInfo *, unsigned __int16 **))(v13 + 32);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
                      v24 = -1LL;
                      v25 = -1LL;
                      if ( v14(a2, &v23) >= 0 && v23 )
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(this, L"Data", v23, v19);
                      v15 = *(_QWORD *)a2;
                      v20 = 0LL;
                      v16 = *(int (__fastcall **)(struct IConnectedSearchRegionInfo *, struct IObjectArray **))(v15 + 56);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
                      if ( v16(a2, &v20) >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndAddRegionsValue(this, v20, v19);
                      if ( LastVisibleDataToObject >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_AddObjectToArray(
                                                    v17,
                                                    (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v19,
                                                    a3);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
                    }
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)LastVisibleDataToObject;
}
