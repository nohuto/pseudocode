/*
 * XREFs of ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x1804E3278
 * Callers:
 *     ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804E3170 (-GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18032440C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IShellItem2_GetInfoTip(struct IShellItem *a1, unsigned __int16 *a2)
{
  void **v4; // rax
  int IdentityItemName; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT (__stdcall *BindToHandler)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  char v9; // di
  HRESULT (__stdcall *AddRef)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  void **v11; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // r9
  size_t v15; // rdx
  int *v17; // [rsp+20h] [rbp-40h]
  int v18[2]; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v21; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a2 = 0;
  pszPath = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
  IdentityItemName = GetIdentityItemName(a1, 0x80028000, (unsigned __int16 **)v4);
  v6 = IdentityItemName;
  if ( IdentityItemName < 0 )
  {
    v7 = 25LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"Desktop\\internal\\Shell\\inc\\private\\InfoTipHelper.h",
      (const char *)(unsigned int)IdentityItemName);
    goto LABEL_22;
  }
  if ( PathIsNetworkPathW(pszPath) )
    goto LABEL_12;
  *(_QWORD *)v18 = 0LL;
  BindToHandler = (HRESULT (__stdcall *)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **))a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  v17 = v18;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f) < 0
    || (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**(_QWORD **)v18 + 48LL))(
         *(_QWORD *)v18,
         17760256LL,
         L"NoJumpListPathTooltip") < 0 )
  {
    v9 = 1;
    v21 = 0LL;
    AddRef = (HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *))a1->lpVtbl[2].AddRef;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v21);
    if ( ((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, void **))AddRef)(
           a1,
           &PKEY_ItemPathDisplayNarrow,
           v11) >= 0 )
    {
      v12 = StringCchCopyW(a2, 0x104uLL, v21);
      v6 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29,
          (int)"Desktop\\internal\\Shell\\inc\\private\\InfoTipHelper.h",
          (const char *)(unsigned int)v12);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
        goto LABEL_22;
      }
      v9 = 0;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    if ( !v9 )
    {
LABEL_21:
      v6 = 0;
      goto LABEL_22;
    }
LABEL_12:
    v19 = 0;
    v13 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(
            a1,
            0x20000000LL,
            &v19);
    if ( v13 >= 0 )
    {
      if ( (v19 & 0x20000000) == 0 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( pszPath[v15] );
        PathCchRemoveExtension((PWSTR)pszPath, v15);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x31,
        (int)"Desktop\\internal\\Shell\\inc\\private\\InfoTipHelper.h",
        (const char *)(unsigned int)v13);
    }
    IdentityItemName = PathGetPathDisplayName(pszPath, a2, 260LL, v14, (_DWORD)v17);
    v6 = IdentityItemName;
    if ( IdentityItemName < 0 )
    {
      v7 = 58LL;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  v6 = -2147467259;
LABEL_22:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
  return v6;
}
