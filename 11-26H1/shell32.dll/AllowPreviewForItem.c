/*
 * XREFs of ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
char __fastcall AllowPreviewForItem(struct IShellItem *a1, struct _GUID *a2)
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
  __int64 v15; // [rsp+20h] [rbp-49h]
  __int64 v16; // [rsp+28h] [rbp-41h]
  __int64 v17; // [rsp+30h] [rbp-39h]
  void **v18; // [rsp+50h] [rbp-19h] BYREF
  __int64 v19; // [rsp+58h] [rbp-11h] BYREF
  char v20; // [rsp+60h] [rbp-9h]
  int v21; // [rsp+68h] [rbp-1h] BYREF
  __int64 v22; // [rsp+70h] [rbp+7h] BYREF
  int v23; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+80h] [rbp+17h] BYREF
  void *v25; // [rsp+88h] [rbp+1Fh] BYREF

  v4 = 0;
  LODWORD(v22) = 0;
  v5 = 1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    v22 = 0LL;
    GetDisplayName = a1->lpVtbl->GetDisplayName;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v22);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(a1, 2147909632LL, v9) >= 0 )
    {
      v21 = 0;
      LODWORD(v17) = 1;
      LODWORD(v16) = 6159;
      LODWORD(v15) = 0;
      if ( (int)ZoneCheckUrlExCacheW(v22, (__int64)&v21, 4LL, 0LL, v15, v16, v17, 0LL, 0LL) < 0 || v21 )
      {
        v5 = 0;
      }
    }
    goto LABEL_12;
  }
  if ( !ShouldAllowUntrustedPreviewsForHandler(a2) )
  {
    v22 = 0LL;
    v6 = a1->lpVtbl->GetDisplayName;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v22);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, void **))v6)(a1, 2147909632LL, v7) >= 0 )
    {
      v21 = 0;
      LODWORD(v17) = 1;
      LODWORD(v16) = 6159;
      LODWORD(v15) = 0;
      if ( (int)ZoneCheckUrlExCacheW(v22, (__int64)&v21, 4LL, 0LL, v15, v16, v17, 0LL, 0LL) < 0 || v21 )
      {
        v5 = 0;
      }
    }
LABEL_12:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
  }
  v25 = 0LL;
  if ( v5 )
  {
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v25);
    if ( (int)IShellItem_GetEnterpriseId(a1, (unsigned __int16 **)v10) >= 0 )
    {
      if ( v25 )
      {
        v5 = 0;
      }
    }
  }
  v24 = 0LL;
  v23 = 0;
  if ( (int)IsWDAGEnabledForEdge((__int64)&v23) >= 0 )
  {
    v11 = v23;
  }
  else
  {
    v11 = 0;
    v23 = 0;
  }
  if ( !v5
    || !v11
    || (lpVtbl = a1->lpVtbl,
        v18 = (void **)&v24,
        v19 = 0LL,
        v20 = 1,
        v4 = 1,
        LODWORD(v22) = 1,
        v13 = 1,
        ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(a1, 2147844096LL, &v19) < 0) )
  {
    v13 = 0;
  }
  if ( (v4 & 1) != 0 )
  {
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v18);
  }
  if ( v13 )
  {
    v21 = 99;
    if ( (unsigned int)IsFileSupportedByWDAG(v24, (__int64)&v21) )
    {
      if ( !v21 )
      {
        if ( v23 )
        {
          LODWORD(v22) = 1;
          if ( (int)IsFileTrustedEx(v24, (__int64)&v22, 0LL, 0LL) >= 0 )
          {
            v5 = (_DWORD)v22 != 0 ? v5 : 0;
          }
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v25);
  return v5;
}
