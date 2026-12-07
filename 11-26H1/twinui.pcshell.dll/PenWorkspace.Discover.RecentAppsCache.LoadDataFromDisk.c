/*
 * XREFs of ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?FailedToParseJsonString@PenWorkspaceBrokerTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  unsigned int LastError; // ebx
  char *FileW; // rax
  char *v4; // rbx
  DWORD FileSize; // eax
  __int64 v6; // rsi
  SIZE_T v7; // r14
  void *v8; // rax
  void *v9; // rdi
  size_t v10; // rax
  const char *v11; // r9
  void *v12; // rsi
  HRESULT v13; // eax
  HSTRING v14; // r14
  int ActivationFactory; // eax
  unsigned int v16; // r14d
  __int64 v17; // rcx
  PVOID Reserved1; // rsi
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, PVOID, struct Windows::Data::Json::IJsonObject **, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  struct Windows::Data::Json::IJsonObject *v26; // [rsp+58h] [rbp-B0h] BYREF
  void *v27; // [rsp+60h] [rbp-A8h] BYREF
  void *v28; // [rsp+68h] [rbp-A0h] BYREF
  DWORD NumberOfBytesRead[2]; // [rsp+70h] [rbp-98h] BYREF
  char *v30; // [rsp+78h] [rbp-90h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-88h] BYREF
  HSTRING string; // [rsp+98h] [rbp-70h] BYREF
  WCHAR Dst[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  if ( !ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Microsoft\\PenWorkspace\\DiscoverCacheData.dat", Dst, 0x104u) )
  {
    LastError = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      533LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)0x80004005LL);
    return LastError;
  }
  FileW = (char *)CreateFileW(Dst, 0x80000000, 1u, 0LL, 3u, 0x8000080u, 0LL);
  v4 = FileW;
  v30 = FileW;
  if ( FileW == (char *)-1LL )
  {
    LastError = -2147023728;
LABEL_28:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v30);
    return LastError;
  }
  FileSize = GetFileSize(FileW, 0LL);
  v6 = FileSize;
  v7 = FileSize + 1;
  v8 = CoTaskMemAlloc(v7);
  v9 = v8;
  v27 = v8;
  if ( !v8 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      543LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_27;
  }
  v10 = CTCoAllocPolicy::_CoTaskMemSize(v8);
  memset_0(v9, 0, v10);
  NumberOfBytesRead[0] = 0;
  if ( !ReadFile(v4, v9, v6, NumberOfBytesRead, 0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x222,
                  (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                  v11);
LABEL_27:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v27);
    goto LABEL_28;
  }
  *((_BYTE *)v9 + v6) = 0;
  v12 = CoTaskMemAlloc(2 * v7);
  v28 = v12;
  if ( !MultiByteToWideChar(0xFDE9u, 0, (LPCCH)v9, -1, (LPWSTR)v12, v7) )
  {
    LastError = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      551LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)0x80004005LL);
LABEL_10:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v28);
    goto LABEL_27;
  }
  v25 = 0LL;
  string = 0LL;
  v13 = WindowsCreateStringReference(L"Windows.Data.Json.JsonObject", 0x1Cu, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
    __debugbreak();
  }
  v14 = string;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v25);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v14,
                        (__int64)&GUID_2289f159_54de_45d8_abcc_22603fa066a0,
                        (__int64)&v25);
  v16 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v26 = 0LL;
    LOBYTE(v24) = 0;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v28)[1].Reserved.Reserved1;
    string = 0LL;
    v20 = v25;
    v21 = *(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Data::Json::IJsonObject **, __int64 *))(*(_QWORD *)v25 + 56LL);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v26);
    v22 = v21(v20, Reserved1, &v26, &v24);
    LastError = v22;
    if ( v22 >= 0 )
    {
      if ( !(_BYTE)v24 )
      {
        PenWorkspaceBrokerTelemetry::FailedToParseJsonString(v23);
        if ( !(_BYTE)v24 )
        {
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v26);
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v25);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v28);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v27);
          LastError = -2147467259;
          goto LABEL_28;
        }
      }
      LastError = PenWorkspace::Discover::RecentAppsCache::LoadJsonDataFromDisk(this, v26);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        559LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v22);
    }
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v25);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    554LL,
    (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    (const char *)(unsigned int)ActivationFactory);
  v17 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  CoTaskMemFree(v12);
  CoTaskMemFree(v9);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v4);
  }
  return v16;
}
