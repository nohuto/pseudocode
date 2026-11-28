/*
 * XREFs of ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180058674
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800578A0 (--R-$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x18009F6BC (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
        __int64 a1,
        __int64 a2,
        LPVOID *a3)
{
  int v4; // edi
  const char *v5; // r9
  size_t v6; // rax
  __int64 v7; // rax
  char *v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rsi
  _WORD *v11; // rax
  _WORD *v12; // rbx
  size_t v13; // rdi
  size_t v14; // rsi
  _WORD *v15; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  LPVOID v20; // [rsp+30h] [rbp-D0h] BYREF
  char v21; // [rsp+38h] [rbp-C8h] BYREF
  char v22[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[13]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v24; // [rsp+B0h] [rbp-50h]
  LPVOID pv; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR *v26; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v27; // [rsp+C8h] [rbp-38h] BYREF
  size_t v28[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE Src[528]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]
  __int64 v31; // [rsp+340h] [rbp+240h] BYREF
  __int64 v32; // [rsp+348h] [rbp+248h] BYREF

  v32 = a2;
  v31 = a1;
  v23[0] = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v23[1] = &v31;
  v23[2] = &v32;
  v24 = v23;
  v20 = 0LL;
  memset_0(Src, 0, 0x208uLL);
  v27 = 0LL;
  pv = &v27;
  v28[0] = 260LL;
  v26 = (WCHAR *)Src;
  v4 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
         (__int64)v23,
         &v26,
         v28,
         (size_t **)&pv);
  if ( v4 < 0 )
  {
LABEL_22:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v20);
    wistd::function<bool (void)>::~function<bool (void)>(v22);
    return (unsigned int)v4;
  }
  v6 = v27;
  if ( v27 > 0x104 )
  {
    while ( 1 )
    {
      v14 = v6;
      if ( !v6 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xF72,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v5);
      v15 = CoTaskMemAlloc(2 * v6);
      if ( v15 )
      {
        *v15 = 0;
        v15[v14 - 1] = 0;
      }
      pv = v15;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v20,
        &pv);
      if ( pv )
        CoTaskMemFree(pv);
      v12 = v20;
      if ( !v20 )
        break;
      pv = v20;
      v26 = (WCHAR *)&v27;
      v28[0] = v14;
      if ( !v24 )
        __fastfail(7u);
      v4 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *, size_t *, WCHAR **))(*v24 + 32LL))(v24, &pv, v28, &v26);
      if ( v4 < 0 )
        goto LABEL_22;
      v6 = v27;
      if ( v27 <= v14 )
        goto LABEL_32;
    }
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x177,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)0x8007000ELL);
    goto LABEL_22;
  }
  v7 = 0x7FFFFFFFLL;
  if ( v27 - 1 < 0x7FFFFFFF && (v7 = v27 - 1, v27 == 1) )
  {
    v8 = Src;
  }
  else
  {
    v8 = Src;
    do
    {
      if ( !*(_WORD *)v8 )
        break;
      v8 += 2;
      --v7;
    }
    while ( v7 );
  }
  v9 = (v8 - Src) >> 1;
  v10 = v9;
  if ( v27 )
    v10 = v27 - 1;
  v11 = CoTaskMemAlloc(2 * v10 + 2);
  v12 = v11;
  if ( v11 )
  {
    v13 = 2 * v9;
    if ( v13 )
    {
      if ( 2 * v10 + 2 < v13 )
      {
        memset_0(v11, 0, 2 * v10 + 2);
        *(_DWORD *)_o__errno(v18, v17, v19) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v11, Src, v13);
      }
    }
    v12[v13 / 2] = 0;
    v12[v10] = 0;
LABEL_32:
    if ( a3 == (LPVOID *)&v21 )
    {
      if ( v12 )
        CoTaskMemFree(v12);
    }
    else
    {
      if ( *a3 )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a3);
      *a3 = v12;
    }
    if ( v24 )
      (*(void (__fastcall **)(_QWORD *))(*v24 + 24LL))(v24);
    return 0;
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16C,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)0x8007000ELL);
    if ( v24 )
      (*(void (__fastcall **)(_QWORD *))(*v24 + 24LL))(v24);
  }
  return (unsigned int)v4;
}
