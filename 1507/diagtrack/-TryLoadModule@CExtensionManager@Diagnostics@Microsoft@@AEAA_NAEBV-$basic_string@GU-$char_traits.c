/*
 * XREFs of ?TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007210
 * Callers:
 *     ??0CExtensionManager@Diagnostics@Microsoft@@AEAA@_N@Z @ 0x180006E58 (--0CExtensionManager@Diagnostics@Microsoft@@AEAA@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@@Z @ 0x180007424 (-VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV-$HandleT@UModuleHandl.c)
 *     ?_Reserve@?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800075A0 (-_Reserve@-$vector@PEAVIExtension@Diagnostics@Microsoft@@V-$allocator@PEAVIExtension@Diagnostics.c)
 *     ?_Reallocate@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x180007618 (-_Reallocate@-$vector@PEAXV-$allocator@PEAX@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CExtensionManager::TryLoadModule(_QWORD *a1, __int64 a2)
{
  const WCHAR *v2; // rax
  HMODULE Library; // rax
  __int64 v5; // rcx
  FARPROC ProcAddress; // rbx
  const char *v7; // r9
  signed int LastError; // eax
  unsigned __int64 v9; // rcx
  __int64 *v10; // rdi
  _QWORD *v11; // rbx
  unsigned __int64 v12; // rax
  __int64 v13; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // rax
  HMODULE v16; // rdi
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  HMODULE *v24; // rcx
  const char *v26; // r9
  void **v27; // [rsp+28h] [rbp-20h] BYREF
  HMODULE hLibModule; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (const WCHAR *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v2 = *(const WCHAR **)a2;
  Library = LoadLibraryExW(v2, 0LL, 0);
  v27 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  hLibModule = Library;
  if ( !Library )
  {
    if ( GetLastError() != 126 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x8C,
        (__int64)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
        v26);
    return 0;
  }
  ProcAddress = GetProcAddress(Library, "GetExtensionList");
  if ( !ProcAddress )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x77,
      (__int64)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
      v7);
    __debugbreak();
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::CExtensionManager::VerifyModuleSignature(v5, &v27) )
    goto LABEL_12;
  if ( !hLibModule || FreeLibrary(hLibModule) )
    return 0;
  LastError = GetLastError();
  v9 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v9 = (unsigned int)LastError;
  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v9);
LABEL_12:
  v10 = (__int64 *)((__int64 (__fastcall *)(FARPROC))ProcAddress)(ProcAddress);
  if ( *v10 )
  {
    v11 = a1 + 1;
    do
    {
      v12 = a1[2];
      if ( (unsigned __int64)v10 >= v12 || *v11 > (unsigned __int64)v10 )
      {
        if ( v12 == a1[3] )
          std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(a1 + 1);
        v14 = (_QWORD *)a1[2];
        if ( !v14 )
          goto LABEL_25;
        v15 = *v10;
      }
      else
      {
        v13 = ((__int64)v10 - *v11) >> 3;
        if ( v12 == a1[3] )
          std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(a1 + 1);
        v14 = (_QWORD *)a1[2];
        if ( !v14 )
          goto LABEL_25;
        v15 = *(_QWORD *)(*v11 + 8 * v13);
      }
      *v14 = v15;
LABEL_25:
      a1[2] += 8LL;
      ++v10;
    }
    while ( *v10 );
  }
  v16 = hLibModule;
  hLibModule = 0LL;
  v17 = a1 + 4;
  v18 = a1[5];
  v19 = a1[6];
  if ( v18 == v19 && !((v19 - v18) >> 3) )
  {
    v20 = (v18 - *v17) >> 3;
    if ( v20 == 0x1FFFFFFFFFFFFFFFLL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen(
        0x1FFFFFFFFFFFFFFFLL,
        v19,
        0x1FFFFFFFFFFFFFFFLL);
    v21 = v20 + 1;
    v22 = (v19 - *v17) >> 3;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v22 >> 1) >= v22 )
      v23 = (v22 >> 1) + v22;
    else
      v23 = 0LL;
    if ( v23 < v21 )
      v23 = v21;
    std::vector<void *>::_Reallocate(a1 + 4, v23);
  }
  v24 = (HMODULE *)a1[5];
  if ( v24 )
    *v24 = v16;
  a1[5] += 8LL;
  return 1;
}
