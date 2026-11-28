/*
 * XREFs of ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x1801FDA44
 * Callers:
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800CCBE0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800DF070 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x1801FD838 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18009E9DC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ @ 0x1801FDE94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803CDB00 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18045C46C (-ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall AllowPreviewForItem(struct IShellItem *a1, const struct _GUID *a2)
{
  char v4; // r14
  char v5; // di
  HRESULT (__stdcall *v6)(IShellItem *, SIGDN, LPWSTR *); // rbx
  void **v7; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  void **v9; // rax
  void **v10; // rax
  int v11; // eax
  struct IShellItemVtbl *lpVtbl; // rax
  char v13; // bl
  void **v15; // [rsp+50h] [rbp-19h] BYREF
  __int64 v16; // [rsp+58h] [rbp-11h] BYREF
  char v17; // [rsp+60h] [rbp-9h]
  int v18; // [rsp+68h] [rbp-1h] BYREF
  void *v19; // [rsp+70h] [rbp+7h] BYREF
  int v20; // [rsp+78h] [rbp+Fh] BYREF
  void *v21; // [rsp+80h] [rbp+17h] BYREF
  void *v22; // [rsp+88h] [rbp+1Fh] BYREF

  v4 = 0;
  LODWORD(v19) = 0;
  v5 = 1;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    v19 = 0LL;
    GetDisplayName = a1->lpVtbl->GetDisplayName;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v19);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(a1, 2147909632LL, v9) >= 0 )
    {
      v18 = 0;
      if ( (int)ZoneCheckUrlExCacheW(v19, &v18, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v18 )
        v5 = 0;
    }
    goto LABEL_12;
  }
  if ( !ShouldAllowUntrustedPreviewsForHandler(a2) )
  {
    v19 = 0LL;
    v6 = a1->lpVtbl->GetDisplayName;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v19);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, void **))v6)(a1, 2147909632LL, v7) >= 0 )
    {
      v18 = 0;
      if ( (int)ZoneCheckUrlExCacheW(v19, &v18, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v18 )
        v5 = 0;
    }
LABEL_12:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v19);
  }
  v22 = 0LL;
  if ( v5 )
  {
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
    if ( IShellItem_GetEnterpriseId(a1, (unsigned __int16 **)v10) >= 0 )
    {
      if ( v22 )
        v5 = 0;
    }
  }
  v21 = 0LL;
  v20 = 0;
  if ( (int)IsWDAGEnabledForEdge(&v20) >= 0 )
  {
    v11 = v20;
  }
  else
  {
    v11 = 0;
    v20 = 0;
  }
  if ( !v5
    || !v11
    || (lpVtbl = a1->lpVtbl,
        v15 = &v21,
        v16 = 0LL,
        v17 = 1,
        v4 = 1,
        LODWORD(v19) = 1,
        v13 = 1,
        ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(a1, 2147844096LL, &v16) < 0) )
  {
    v13 = 0;
  }
  if ( (v4 & 1) != 0 )
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v15);
  if ( v13 )
  {
    v18 = 99;
    if ( (unsigned int)IsFileSupportedByWDAG(v21, &v18) )
    {
      if ( !v18 )
      {
        if ( v20 )
        {
          LODWORD(v19) = 1;
          if ( (int)IsFileTrustedEx(v21, &v19, 0LL, 0LL) >= 0 )
            v5 = (_DWORD)v19 != 0 ? v5 : 0;
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v22);
  return v5;
}
