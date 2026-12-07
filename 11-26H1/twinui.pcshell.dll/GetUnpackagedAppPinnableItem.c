/*
 * XREFs of ?GetUnpackagedAppPinnableItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@AEBVPropertyStoreHelper@wil@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?GetPinnableItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ??1?$com_ptr_t@UIApplicationActivationManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@$$CFAU_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     PropVariantToIDList
 */

// Hidden C++ exception states: #wind=6
void **__fastcall GetUnpackagedAppPinnableItem(void **a1, _QWORD *a2, _QWORD *a3)
{
  int FailIf; // eax
  const struct _GUID *v6; // rdx
  HRESULT Instance; // eax
  LPCITEMIDLIST v8; // rbx
  __int64 (__fastcall *v9)(LPCITEMIDLIST, _QWORD, void **); // rsi
  int v10; // eax
  int ObjectW; // eax
  int v12; // eax
  HRESULT v13; // eax
  int ppv; // [rsp+20h] [rbp-39h]
  int ppva; // [rsp+20h] [rbp-39h]
  __int128 v17; // [rsp+40h] [rbp-19h] BYREF
  int v18; // [rsp+50h] [rbp-9h]
  void **v19; // [rsp+60h] [rbp+7h]
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v19 = a1;
  *a1 = 0LL;
  pvar.vt = 0;
  v17 = PKEY_AppUserModel_BestShortcut;
  v18 = 10;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a2, (__int64)&v17, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 13 )
    {
      if ( *a1 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)a1);
      }
      ObjectW = wil::PropVariant::GetObjectW((wil::PropVariant *)&pvar, v6, a1);
      if ( ObjectW < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          98LL,
          (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
          (const char *)(unsigned int)ObjectW,
          ppv);
      }
    }
    else
    {
      pidl = 0LL;
      *(_QWORD *)&v17 = &pidl;
      *((_QWORD *)&v17 + 1) = 0LL;
      LOBYTE(v18) = 1;
      v12 = PropVariantToIDList(&pvar.vt, (struct _ITEMIDLIST **)&v17 + 1);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          104LL,
          (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
          (const char *)(unsigned int)v12,
          ppv);
      }
      wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v17);
      if ( *a1 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)a1);
      }
      v13 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          105LL,
          (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
          (const char *)(unsigned int)v13,
          ppv);
      }
      wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidl,
        0LL);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      93LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
      (const char *)(unsigned int)FailIf);
    pidl = 0LL;
    Instance = CoCreateInstance(
                 &GUID_660b90c8_73a9_4b58_8cae_355b7f55341b,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)&pidl);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        112LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
        (const char *)(unsigned int)Instance,
        ppva);
    }
    v8 = pidl;
    v9 = *(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, void **))(*(_QWORD *)&pidl->mkid.cb + 64LL);
    if ( *a1 )
    {
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)a1);
    }
    v10 = v9(v8, *a3, a1);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        113LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
        (const char *)(unsigned int)v10,
        ppva);
    }
    wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>((__int64 *)&pidl);
  }
  PropVariantClear(&pvar);
  return a1;
}
