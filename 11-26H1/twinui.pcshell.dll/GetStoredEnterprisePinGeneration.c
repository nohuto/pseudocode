/*
 * XREFs of GetStoredEnterprisePinGeneration
 * Callers:
 *     ShouldAddEnterprisePinToOutput
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??D?$fast_iterator@UJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA?AUIJsonValue@Json@Data@Windows@2@XZ
 *     ?AppSpecifiedId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetNamedNumber@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@N@Z
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetStoredEnterprisePinGeneration(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *),
        __int64 a3)
{
  int v5; // edi
  int v6; // esi
  __int64 v7; // r8
  int NamedNumber; // eax
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-59h] BYREF
  __int64 (__fastcall ****v11)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-51h] BYREF
  int v12; // [rsp+30h] [rbp-49h]
  _QWORD v13[4]; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v15[4]; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v16; // [rsp+98h] [rbp+1Fh] BYREF
  volatile signed __int32 *v17; // [rsp+A0h] [rbp+27h] BYREF

  v11 = a2;
  v5 = 0;
  v12 = 0;
  v6 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(a2);
  while ( v5 != v6 )
  {
    winrt::impl::fast_iterator<winrt::Windows::Data::Json::JsonArray>::operator*((__int64)&v11, (winrt *)&v16);
    if ( (unsigned int)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)&v16) == 5 )
    {
      winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::AppSpecifiedId(
        &v16,
        &v10);
      winrt::param::hstring::hstring((winrt::param::hstring *)v13, &pvData);
      winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"appId");
      winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
        (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))&v10,
        &v17,
        v14,
        v13);
      if ( winrt::operator==((__int64)&v17, a3) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"pinGeneration");
        NamedNumber = (int)winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedNumber(
                             &v10,
                             v15,
                             v7);
        if ( NamedNumber > -1 )
        {
          *(_DWORD *)a1 = NamedNumber;
          *(_BYTE *)(a1 + 4) = 1;
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
          return a1;
        }
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    v12 = ++v5;
  }
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
