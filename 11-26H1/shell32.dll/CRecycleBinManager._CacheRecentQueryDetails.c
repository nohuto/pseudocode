/*
 * XREFs of ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 * Callees:
 *     ??$make_shared@UCacheData@CRecycleBinManager@@PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@std@@YA?AV?$shared_ptr@UCacheData@CRecycleBinManager@@@0@$$QEAPEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CRecycleBinManager::_CacheRecentQueryDetails(__int64 a1, char *a2, _WORD *a3, const char *a4)
{
  unsigned __int64 v5; // rbx
  _QWORD *v6; // rsi
  const WCHAR *v7; // rdi
  UINT32 v8; // eax
  _WORD *v10; // [rsp+20h] [rbp-88h] BYREF
  __int64 v11; // [rsp+28h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-70h] BYREF
  HSTRING v13; // [rsp+50h] [rbp-58h]
  _WORD *v14; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+60h] [rbp-48h] BYREF
  LPWSTR pszPath; // [rsp+68h] [rbp-40h] BYREF

  v14 = a3;
  v15 = (unsigned int)a4;
  v5 = -1LL;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a2,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  PathRemoveFileSpecW(pszPath);
  v6 = std::make_shared<CRecycleBinManager::CacheData,unsigned short *,unsigned short const * &,enum tagRECYCLEBIN_TYPE &>(
         &v11,
         &v10,
         &v14,
         (int *)&v15,
         (__int64)pszPath);
  v13 = 0LL;
  v7 = pszPath;
  do
  {
    ++v5;
  }
  while ( pszPath[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    return v15;
  }
  else
  {
    v8 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v5);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v7, v8, v5);
    WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Insert(
      a1 + 64,
      v13,
      v6);
    if ( pszPath )
    {
      CoTaskMemFree(pszPath);
    }
    return 0LL;
  }
}
