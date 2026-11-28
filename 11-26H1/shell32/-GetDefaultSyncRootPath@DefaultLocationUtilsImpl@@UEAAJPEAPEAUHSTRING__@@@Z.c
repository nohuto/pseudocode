/*
 * XREFs of ?GetDefaultSyncRootPath@DefaultLocationUtilsImpl@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180380D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$out_param_ptr_t@PEAPEAGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1801EBA68 (--1-$out_param_ptr_t@PEAPEAGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z @ 0x18038E924 (-GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DefaultLocationUtilsImpl::GetDefaultSyncRootPath(DefaultLocationUtilsImpl *this, HSTRING *a2)
{
  int NavTargetToSyncRoot; // eax
  int v4; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  HRESULT String; // eax
  PCNZWCH *p_sourceString; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  char v13; // [rsp+30h] [rbp-28h]
  PCNZWCH sourceString; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItem *v15; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]

  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  NavTargetToSyncRoot = COpenDefaultLocationCommand::GetNavTargetToSyncRoot(&v15);
  v4 = NavTargetToSyncRoot;
  if ( NavTargetToSyncRoot >= 0 )
  {
    sourceString = 0LL;
    lpVtbl = v15->lpVtbl;
    p_sourceString = &sourceString;
    v12 = 0LL;
    v13 = 1;
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(
           v15,
           2147844096LL,
           &v12);
    wil::details::out_param_ptr_t<unsigned short * *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_ptr_t<unsigned short * *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_sourceString);
    if ( v4 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( sourceString[v8] );
      String = WindowsCreateString(sourceString, v8, a2);
      v4 = String;
      if ( String >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&sourceString);
        v4 = 0;
        goto LABEL_11;
      }
      v6 = (unsigned int)String;
      v7 = 43LL;
    }
    else
    {
      v6 = (unsigned int)v4;
      v7 = 42LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\defaultlocationutils.cpp",
      (const char *)v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&sourceString);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"shell\\shell32\\defaultlocationutils.cpp",
      (const char *)(unsigned int)NavTargetToSyncRoot);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v4;
}
