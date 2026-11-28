/*
 * XREFs of ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223A0C
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180223724 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802248E0 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220C2C (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180223724 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x180223BE0 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddRegionsValue(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        struct Windows::Data::Json::IJsonObject *a3)
{
  CJsonSerializer *v6; // rcx
  int EmptyJsonArray; // ebx
  unsigned int v8; // edi
  CJsonSerializer *v9; // rcx
  unsigned int v10; // eax
  struct Windows::Data::Json::IJsonArray *v12; // [rsp+20h] [rbp-10h] BYREF
  struct IConnectedSearchRegionInfo *v13; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+38h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v6, &v12);
  if ( EmptyJsonArray >= 0 )
  {
    v8 = 0;
    EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v14);
    if ( EmptyJsonArray >= 0 )
    {
      while ( 1 )
      {
        v10 = v14;
        if ( v8 >= v14 )
          break;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IConnectedSearchRegionInfo **))a2->lpVtbl->GetAt)(
                           a2,
                           v8,
                           &GUID_ce41758b_10c6_4880_8275_3ed1bd9d4cfb,
                           &v13);
        if ( EmptyJsonArray >= 0 )
          EmptyJsonArray = CJsonSerializer::_CreateAndAddRegionToArray(this, v13, v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        ++v8;
        if ( EmptyJsonArray < 0 )
        {
          v10 = v14;
          break;
        }
      }
      if ( EmptyJsonArray >= 0 && v10 )
        EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(v9, L"Regions", v12, a3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)EmptyJsonArray;
}
