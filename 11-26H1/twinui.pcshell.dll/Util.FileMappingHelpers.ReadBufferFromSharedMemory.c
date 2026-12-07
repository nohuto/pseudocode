/*
 * XREFs of ?ReadBufferFromSharedMemory@FileMappingHelpers@Util@@QEAA?AUIBuffer@Streams@Storage@Windows@winrt@@QEAUHWND__@@AEBUhstring@7@@Z
 * Callers:
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 * Callees:
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??$as@UIBufferByteAccess@Streams@Storage@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$make_shared@UInProcPropertyStore@Util@@$$V@std@@YA?AV?$shared_ptr@UInProcPropertyStore@Util@@@0@XZ
 *     ??$wait_for_completed@U?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z
 *     ??$wait_for_completed@U?$IAsyncOperationWithProgress@UIBuffer@Streams@Storage@Windows@winrt@@I@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperationWithProgress@UIBuffer@Streams@Storage@Windows@winrt@@I@Foundation@Windows@1@I@Z
 *     ??0Buffer@Streams@Storage@Windows@winrt@@QEAA@I@Z
 *     ??1?$unique_ptr@XP6AHPEBX@Z@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateFileMappingName@FileMappingHelpers@Util@@QEAA?AUhstring@winrt@@QEAUHWND__@@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBU34@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IKeyValuePair@ULogoInfo@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@UIRandomAccessStream@Streams@Storage@Windows@6@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IKeyValuePair@ULogoInfo@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@UIRandomAccessStream@Streams@Storage@Windows@6@@Collections@234@@impl@winrt@@QEBA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?ReadAsync@?$consume_Windows_Storage_Streams_IInputStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBUIBuffer@Streams@Storage@Windows@3@IAEBW4InputStreamOptions@5673@@Z
 *     ?ReadContentsFromFile@Util@@YA?AUIBuffer@Streams@Storage@Windows@winrt@@PEAE@Z
 *     ?reset@?$unique_ptr@XP6AHPEBX@Z@std@@QEAAXPEAX@Z
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryOpenFileMappingHandleForWindow@Util@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@_JAEBUhstring@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
__int64 *__fastcall Util::FileMappingHelpers::ReadBufferFromSharedMemory(
        _BYTE *a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  unsigned int v4; // r13d
  volatile signed __int32 *v7; // rbx
  std::_Ref_count_base *v8; // r15
  __int64 v9; // rdi
  __int64 *v10; // rax
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rdx
  LPVOID v13; // rax
  __int64 v14; // rbx
  __int64 *v15; // rdi
  unsigned int v16; // eax
  enum AsyncStatus v17; // edx
  int v18; // eax
  unsigned int v19; // eax
  _QWORD *v20; // rsi
  unsigned int v21; // eax
  enum AsyncStatus v22; // edx
  __int64 (__fastcall ***v23)(_QWORD, __int64 *, __int64 *); // rsi
  __int64 (__fastcall *v24)(_QWORD, __int64 *, __int64 *); // rdi
  struct IUnknown *v25; // rdx
  void **v26; // rax
  signed int v27; // eax
  __int64 *v28; // rax
  signed int v29; // eax
  HANDLE hFileMappingObject; // [rsp+30h] [rbp-C8h] BYREF
  volatile signed __int32 *v32; // [rsp+38h] [rbp-C0h] BYREF
  volatile signed __int32 *v33; // [rsp+40h] [rbp-B8h] BYREF
  void (__fastcall ***v34)(_QWORD, __int64 *, __int64 *); // [rsp+48h] [rbp-B0h] BYREF
  BOOL (__stdcall *v35)(LPCVOID); // [rsp+50h] [rbp-A8h] BYREF
  std::_Ref_count_base *v36; // [rsp+58h] [rbp-A0h]
  __int64 v37; // [rsp+60h] [rbp-98h] BYREF
  int v38; // [rsp+68h] [rbp-90h]
  __int64 (__fastcall ***v39)(_QWORD, void *, _QWORD **); // [rsp+70h] [rbp-88h] BYREF
  __int64 v40; // [rsp+78h] [rbp-80h] BYREF
  int *v41; // [rsp+80h] [rbp-78h] BYREF
  __int128 v42; // [rsp+88h] [rbp-70h]
  unsigned int v43; // [rsp+98h] [rbp-60h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-58h]
  volatile signed __int32 *v45; // [rsp+100h] [rbp+8h] BYREF
  __int64 *v46; // [rsp+108h] [rbp+10h]
  __int64 v47; // [rsp+110h] [rbp+18h]
  __int64 *v48; // [rsp+118h] [rbp+20h]

  v48 = a4;
  v47 = a3;
  v46 = a2;
  v4 = a3;
  v38 = 0;
  v7 = 0LL;
  v33 = 0LL;
  if ( *a1 )
  {
    v10 = std::make_shared<Util::InProcPropertyStore,>(&v35);
    v9 = *v10;
    *(_QWORD *)&v42 = *v10;
    v8 = (std::_Ref_count_base *)v10[1];
    *((_QWORD *)&v42 + 1) = v8;
    *v10 = 0LL;
    v10[1] = 0LL;
    if ( v36 )
    {
      std::_Ref_count_base::_Decref(v36);
    }
  }
  else
  {
    v42 = 0LL;
    v8 = (std::_Ref_count_base *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    v9 = 0LL;
  }
  if ( *a1 )
  {
    v11 = (volatile signed __int32 **)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **, _QWORD))(*(_QWORD *)v9 + 8LL))(
                                        v9,
                                        &v45,
                                        v4);
    if ( &v33 != v11 )
    {
      v12 = *v11;
      *v11 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(&v33, v12);
      v7 = v33;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v45);
    if ( !v7 )
    {
      *a2 = 0LL;
      goto LABEL_29;
    }
  }
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v33, &v35);
  Util::FileMappingHelpers::CreateFileMappingName(
    a1,
    (struct winrt::impl::shared_hstring_header *)&v32,
    v47,
    (__int64)&v35,
    v48);
  Util::TryOpenFileMappingHandleForWindow((volatile signed __int32 *)&hFileMappingObject, (HWND)v4, (__int64 *)&v32);
  if ( wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFileMappingObject) )
  {
    v35 = UnmapViewOfFile;
    v36 = 0LL;
    v13 = MapViewOfFile(hFileMappingObject, 4u, 0, 0, 0LL);
    std::unique_ptr<void,int (*)(void const *)>::reset((__int64)&v35, (__int64)v13);
    Util::ReadContentsFromFile(a2, (int *)v36);
    std::unique_ptr<void,int (*)(void const *)>::~unique_ptr<void,int (*)(void const *)>((__int64)&v35);
LABEL_28:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFileMappingObject);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
LABEL_29:
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
    goto LABEL_31;
  }
  if ( !*a1 )
  {
    *a2 = 0LL;
    goto LABEL_28;
  }
  v41 = 0LL;
  v14 = 0LL;
  v37 = 0LL;
  v15 = (__int64 *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **, _QWORD, volatile signed __int32 **))(*(_QWORD *)v9 + 16LL))(
                     v9,
                     &v45,
                     v4,
                     &v32);
  v16 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v15);
  if ( !v16 )
  {
    v16 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::Streams::IRandomAccessStream>>(v15);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v16, v17);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoInfo,winrt::Windows::Storage::Streams::IRandomAccessStream>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoInfo,winrt::Windows::Storage::Streams::IRandomAccessStream>>::GetResults(
    v15,
    (winrt *)&v34);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v45);
  v35 = 0LL;
  if ( !winrt::Windows::Foundation::operator==(&v34, &v35) )
  {
    v18 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size((__int64 *)&v34);
    winrt::Windows::Storage::Streams::Buffer::Buffer((winrt::Windows::Storage::Streams::Buffer *)&v40, v18);
    LODWORD(v45) = 0;
    v19 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size((__int64 *)&v34);
    v20 = winrt::impl::consume_Windows_Storage_Streams_IInputStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::ReadAsync(
            (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))&v34,
            &v35,
            &v40,
            v19,
            (unsigned int *)&v45);
    v21 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v20);
    if ( !v21 )
    {
      v21 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Storage::Streams::IBuffer,unsigned int>>(
              v20,
              v22);
    }
    winrt::impl::check_status_canceled((winrt::impl *)v21, v22);
    v39 = 0LL;
    v38 = 78;
    v23 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*v20;
    v43 = 0;
    v44 = 0LL;
    v24 = (*v23)[10];
    v26 = winrt::put_abi((winrt *)&v39, v25);
    v27 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *), void **))v24)(v23, v26);
    winrt::check_hresult((signed int *)&v45, v27, &v43);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v35);
    v28 = winrt::Windows::Foundation::IUnknown::as<Windows::Storage::Streams::IBufferByteAccess>(&v39, &v45);
    if ( &v37 != v28 )
    {
      v14 = *v28;
      *v28 = 0LL;
      v37 = v14;
    }
    if ( v45 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v45);
    }
    v43 = 0;
    v44 = 0LL;
    v29 = (*(__int64 (__fastcall **)(__int64, int **))(*(_QWORD *)v14 + 24LL))(v14, &v41);
    winrt::check_hresult((signed int *)&v45, v29, &v43);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v39);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
    Util::ReadContentsFromFile(a2, v41);
    if ( v14 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v37);
    }
    goto LABEL_28;
  }
  *a2 = 0LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFileMappingObject);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
LABEL_31:
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
  return a2;
}
