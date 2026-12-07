/*
 * XREFs of ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$call@AEAV_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_@@@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z
 *     ??0JsonGameMruManager@@AEAA@UStorageFolder@Storage@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Find_filename@filesystem@std@@YAPEBGQEBGPEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UWindowTabDataModel@Shell@UI@Internal@34@@impl@winrt@@QEBA@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 *__fastcall JsonGameMruManager::Create(__int64 *a1, __int128 *a2)
{
  const unsigned __int16 *v3; // r8
  __int64 v4; // rax
  unsigned __int64 v5; // r8
  __int64 *v6; // rcx
  unsigned int v7; // eax
  enum AsyncStatus v8; // edx
  const unsigned __int16 *v9; // r8
  std::filesystem *v10; // rcx
  __int64 v11; // r11
  __int128 *v12; // rdx
  void *v13; // rdi
  __int128 *v14; // rdx
  __int64 v15; // rax
  __int64 (__fastcall ***v17[2])(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-F8h] BYREF
  __int128 v18; // [rsp+30h] [rbp-E8h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, __int64 *, __int64 *); // [rsp+40h] [rbp-D8h] BYREF
  __int64 *v20[3]; // [rsp+48h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v23; // [rsp+78h] [rbp-A0h]
  __int128 v24; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-88h]
  unsigned __int64 v26; // [rsp+98h] [rbp-80h]
  __int128 v27; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-68h]
  std::filesystem *v29[4]; // [rsp+C0h] [rbp-58h] BYREF
  _BYTE v30[32]; // [rsp+E0h] [rbp-38h] BYREF

  v20[1] = a1;
  v18 = *a2;
  std::wstring::wstring((__int64)v29, (__int64)&v18);
  v4 = std::filesystem::path::parent_path((std::filesystem *)v29, (__int64)v30, v3);
  v27 = 0LL;
  v28 = 0LL;
  v5 = *(_QWORD *)(v4 + 16);
  if ( *(_QWORD *)(v4 + 24) > 7uLL )
  {
    v4 = *(_QWORD *)v4;
  }
  std::wstring::_Construct<2,unsigned short const *>(&v27, (_OWORD *)v4, v5);
  v6 = (__int64 *)&v27;
  if ( *((_QWORD *)&v28 + 1) > 7uLL )
  {
    v6 = (__int64 *)v27;
  }
  if ( (_DWORD)v28 )
  {
    if ( *((_WORD *)v6 + (unsigned int)v28) )
    {
      abort();
    }
    DWORD2(v21) = 1;
    HIDWORD(v21) = v28;
    v23 = (unsigned __int64)v6;
    *(_QWORD *)&v21 = (char *)&v21 + 8;
  }
  else
  {
    *(_QWORD *)&v21 = 0LL;
  }
  v20[0] = (__int64 *)&v21;
  *(_QWORD *)&v18 = &qword_18092F088;
  _InterlockedIncrement64(&qword_18092F088);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>,
      v17,
      (__int64 *)&v21);
    _InterlockedDecrement64(&qword_18092F088);
  }
  else
  {
    _InterlockedDecrement64(&qword_18092F088);
    winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>::call<_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_ &>(
      v6,
      v17,
      v20);
  }
  v7 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v17);
  if ( !v7 )
  {
    v7 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFolder>>((__int64 *)v17);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v7, v8);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::UI::Shell::WindowTabDataModel>,winrt::Windows::Internal::UI::Shell::WindowTabDataModel>::GetResults(
    (__int64 *)v17,
    (winrt *)&v19);
  if ( v17[0] )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v17);
  }
  std::wstring::_Tidy_deallocate((__int64)&v27);
  std::wstring::_Tidy_deallocate((__int64)v30);
  v10 = (std::filesystem *)v29;
  if ( v29[3] > (std::filesystem *)7 )
  {
    v10 = v29[0];
  }
  *(_QWORD *)&v18 = std::filesystem::_Find_filename(v10, (const unsigned __int16 *)v10 + (__int64)v29[2], v9);
  *((_QWORD *)&v18 + 1) = (v11 - (__int64)v18) >> 1;
  std::wstring::wstring((__int64)&v24, (__int64)&v18);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v12 = &v24;
  if ( v26 > 7 )
  {
    v12 = (__int128 *)v24;
  }
  std::wstring::_Construct<2,unsigned short const *>(&v21, v12, v25);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  v13 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)&v18 = v13;
  if ( v13 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v14 = &v21;
    if ( v23 > 7 )
    {
      v14 = (__int128 *)v21;
    }
    std::wstring::_Construct<2,unsigned short const *>(&v24, v14, v22);
    v17[0] = v19;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)v17);
    v15 = JsonGameMruManager::JsonGameMruManager(
            (__int64)v13,
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v17,
            (__int64 **)&v24);
  }
  else
  {
    v15 = 0LL;
  }
  *a1 = v15;
  std::wstring::_Tidy_deallocate((__int64)&v21);
  if ( v19 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v19);
  }
  std::wstring::_Tidy_deallocate((__int64)v29);
  return a1;
}
