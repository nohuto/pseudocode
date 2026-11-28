/*
 * XREFs of ??R_lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_@@QEBA@XZ @ 0x18011A158
 * Callers:
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011A100 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_::operator()(__int64 a1)
{
  LPITEMIDLIST v2; // rdi
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int v5; // eax
  void *v6; // rcx
  bool v8; // cl
  void *v9; // rcx
  void *v10; // rcx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF
  __int128 Buf1; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]

  pv = 0LL;
  v2 = ILCloneFirst(**(LPCITEMIDLIST **)a1);
  v3 = v2 == 0LL ? 0x8007000E : 0;
  pv = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x21, (int)"shell\\inc\\darkmodeutil.h", (const char *)v3);
LABEL_20:
    v10 = pv;
    pv = 0LL;
    if ( v10 )
      CoTaskMemFree(v10);
    return v3;
  }
  ppv = 0LL;
  v4 = SHCreateItemFromIDList(v2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (int)"shell\\inc\\darkmodeutil.h",
      (const char *)(unsigned int)v4);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_20;
  }
  Buf1 = 0LL;
  v5 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int128 *))(*(_QWORD *)ppv + 112LL))(
         ppv,
         &PKEY_NamespaceCLSID,
         &Buf1);
  v3 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -2147023728 )
    {
      if ( ppv )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      v6 = pv;
      pv = 0LL;
      if ( v6 )
        CoTaskMemFree(v6);
      return 2147943568LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (int)"shell\\inc\\darkmodeutil.h",
      (const char *)(unsigned int)v5);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
    return v3;
  }
  v8 = !memcmp_0(&Buf1, &CLSID_ControlPanel, 0x10uLL) || !memcmp_0(&Buf1, &CLSID_ControlPanelCategory, 0x10uLL);
  **(_BYTE **)(a1 + 8) = v8;
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  v9 = pv;
  pv = 0LL;
  if ( v9 )
    CoTaskMemFree(v9);
  return 0LL;
}
