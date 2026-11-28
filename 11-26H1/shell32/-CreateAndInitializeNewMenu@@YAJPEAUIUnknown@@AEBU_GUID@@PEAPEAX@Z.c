/*
 * XREFs of ?CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180202F48
 * Callers:
 *     ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804ED6E0 (-Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x18009EAEC (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802044E4 (-IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CreateAndInitializeNewMenu(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // eax
  int CommandTargetFromSite; // eax
  int v7; // eax
  int v8; // eax
  int v10; // [rsp+20h] [rbp-58h]
  int v11; // [rsp+30h] [rbp-48h] BYREF
  void **v12; // [rsp+38h] [rbp-40h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v13[2]; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v14; // [rsp+50h] [rbp-28h] BYREF
  void *v15; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a3 = 0LL;
  v14 = 0LL;
  LODWORD(v12) = 0;
  *(_OWORD *)v13 = 0LL;
  v5 = CoCreateInstance(&CLSID_NewMenu, 0LL, 3u, &winrt::impl::guid_v<IShellExtInit>, &v14);
  winrt::check_hresult(&v11, v5, (__int64)&v12);
  v15 = 0LL;
  v12 = &v15;
  v13[0] = 0LL;
  LOBYTE(v13[1]) = 1;
  CommandTargetFromSite = IUnknown_GetCommandTargetFromSite(a1, v13);
  if ( CommandTargetFromSite < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xBD8,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)CommandTargetFromSite,
      v10);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v12);
  v7 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, v15, 0LL, 0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xBD9,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v7,
      v10);
  v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))v14)(v14, &GUID_000214e4_0000_0000_c000_000000000046, a3);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xBDA,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v8,
      v10);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(&v15, 0LL);
  if ( v14 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v14);
  return 0LL;
}
