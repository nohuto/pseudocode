/*
 * XREFs of ?DeserializeFromJsonFile@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ??0JsonGameMruManager@@AEAA@UStorageFolder@Storage@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UPeoplePaneViewInfo@@@1@QEAV21@AEBV21@@Z
 *     ??$call@AEAV_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_@@@?$factory_cache_entry@UJsonObject@Json@Data@Windows@winrt@@UIJsonObjectStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_@@@Z
 *     ??$call@AEAV_lambda_8bcef120e7c5e2e3c02b5340d469f3bd_@@@?$factory_cache_entry@UFileIO@Storage@Windows@winrt@@UIFileIOStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_8bcef120e7c5e2e3c02b5340d469f3bd_@@@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@Uhstring@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@Uhstring@winrt@@@Foundation@Windows@1@I@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AppSpecifiedId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@I@Z
 *     ?GetJsonStorageFile@JsonGameMruManager@@AEBA?AUStorageFile@Storage@Windows@winrt@@XZ
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@Uhstring@winrt@@@Foundation@Windows@winrt@@Uhstring@4@@impl@winrt@@QEBA@XZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _anonymous_namespace_::JsonObjectToGameMruItem
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall JsonGameMruManager::DeserializeFromJsonFile(__int64 a1)
{
  __int64 *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  unsigned int v5; // eax
  enum AsyncStatus v6; // edx
  __int64 *v7; // rcx
  unsigned int v8; // ebx
  int v9; // edi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 *v12; // [rsp+20h] [rbp-88h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-80h] BYREF
  volatile signed __int32 **v14; // [rsp+30h] [rbp-78h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-70h] BYREF
  volatile signed __int32 *v16; // [rsp+40h] [rbp-68h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-60h]
  _DWORD *v18; // [rsp+60h] [rbp-48h] BYREF
  _DWORD v19[4]; // [rsp+68h] [rbp-40h] BYREF
  const wchar_t *v20; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+C0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+20h] BYREF

  JsonGameMruManager::GetJsonStorageFile(a1, (winrt *)&v23);
  try
  {
    result = v23;
    if ( v23 )
    {
      v14 = (volatile signed __int32 **)&v23;
      v13 = &qword_18092F0A8;
      _InterlockedIncrement64(&qword_18092F0A8);
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::FileIO,winrt::Windows::Storage::IFileIOStatics> )
      {
        winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
          (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::FileIO,winrt::Windows::Storage::IFileIOStatics>,
          &v22,
          &v23);
        _InterlockedDecrement64(&qword_18092F0A8);
      }
      else
      {
        _InterlockedDecrement64(&qword_18092F0A8);
        winrt::impl::factory_cache_entry<winrt::Windows::Storage::FileIO,winrt::Windows::Storage::IFileIOStatics>::call<_lambda_8bcef120e7c5e2e3c02b5340d469f3bd_ &>(
          v2,
          &v22,
          (__int64 **)&v14);
      }
      v5 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v22);
      if ( !v5 )
      {
        v5 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::hstring>>(
               (__int64 *)&v22,
               v6);
      }
      winrt::impl::check_status_canceled((winrt::impl *)v5, v6);
      winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::hstring>,winrt::hstring>::GetResults(
        (__int64 *)&v22,
        &v15);
      if ( v22 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
      }
      if ( v15 )
      {
        v16 = v15;
        v14 = &v16;
        v13 = &qword_18092F188;
        _InterlockedIncrement64(&qword_18092F188);
        if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Data::Json::IJsonObjectStatics> )
        {
          winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
            (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Data::Json::IJsonObjectStatics>,
            &v12,
            (__int64 *)&v16);
          _InterlockedDecrement64(&qword_18092F188);
        }
        else
        {
          _InterlockedDecrement64(&qword_18092F188);
          winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Data::Json::IJsonObjectStatics>::call<_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_ &>(
            v7,
            &v12,
            (__int64 **)&v14);
        }
        if ( aTitles[6] )
        {
          abort();
        }
        v19[0] = 1;
        v19[1] = 6;
        v20 = L"titles";
        v18 = v19;
        winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
          &v12,
          &v22,
          (__int64 *)&v18);
        v8 = 0;
        v9 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(&v22);
        while ( v8 != v9 )
        {
          winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::GetAt(
            &v22,
            (winrt *)&v13,
            v8);
          v10 = winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::AppSpecifiedId(
                  &v13,
                  &v14);
          anonymous_namespace_::JsonObjectToGameMruItem(&v16, (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v10);
          if ( v14 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
          }
          if ( v16 )
          {
            v11 = *(_QWORD **)(a1 + 64);
            if ( v11 == *(_QWORD **)(a1 + 72) )
            {
              std::vector<std::shared_ptr<PeoplePaneViewInfo>>::_Emplace_reallocate<std::shared_ptr<PeoplePaneViewInfo> const &>(
                (char **)(a1 + 56),
                *(char **)(a1 + 64),
                &v16);
            }
            else
            {
              std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v11, &v16);
              *(_QWORD *)(a1 + 64) += 16LL;
            }
          }
          if ( v17 )
          {
            std::_Ref_count_base::_Decref(v17);
          }
          if ( v13 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
          }
          ++v8;
        }
        if ( v22 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
        }
        if ( v12 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v12);
        }
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
      result = v23;
    }
    if ( result )
    {
      result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v23);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xD1,
             (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
             v3);
  }
  return result;
}
