/*
 * XREFs of ?SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z
 * Callers:
 *     ?AddSyncRootsToComboBox@@YAJPEAHPEAUHWND__@@PEAVCFolderOptionsPsx@@W4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??$_Try_emplace@AEBH$$V@?$map@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBH@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderOptionsPsx::SetSyncRootIdIndexMap(CFolderOptionsPsx *this, int a2, const unsigned __int16 *a3)
{
  DWORD v5; // ebx
  const char *v6; // r9
  const char *v7; // r9
  LPWSTR v8; // rbx
  char *v9; // rcx
  unsigned __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+28h] [rbp-40h] BYREF
  LPWSTR lpDst; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = a2;
  v5 = ExpandEnvironmentStringsW(a3, 0LL, 0);
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &lpDst,
    0LL,
    2LL * v5,
    v6);
  if ( !ExpandEnvironmentStringsW(a3, lpDst, v5) )
  {
    wil::details::in1diag3::Throw_GetLastError(retaddr, (void *)0x3D, (__int64)"shell\\shell32\\unicpp\\options.h", v7);
  }
  v8 = lpDst;
  v9 = (char *)(*(_QWORD *)std::map<int,std::wstring>::_Try_emplace<int const &,>(
                             (_QWORD *)this + 7,
                             (__int64)v12,
                             &v11)
              + 40LL);
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( v8[v10] );
  std::wstring::_Assign<unsigned short>(v9, v8, v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpDst);
}
