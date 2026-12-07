/*
 * XREFs of ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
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
  __int64 v17; // rcx
  LPVOID v18; // [rsp+30h] [rbp-D0h] BYREF
  char v19; // [rsp+38h] [rbp-C8h] BYREF
  char v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[13]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v22; // [rsp+B0h] [rbp-50h]
  LPVOID pv; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR *v24; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v25; // [rsp+C8h] [rbp-38h] BYREF
  size_t v26[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE Src[528]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]
  __int64 v29; // [rsp+340h] [rbp+240h] BYREF
  __int64 v30; // [rsp+348h] [rbp+248h] BYREF

  v30 = a2;
  v29 = a1;
  v21[0] = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v21[1] = &v29;
  v21[2] = &v30;
  v22 = v21;
  v18 = 0LL;
  memset_0(Src, 0, 0x208uLL);
  v25 = 0LL;
  pv = &v25;
  v26[0] = 260LL;
  v24 = (WCHAR *)Src;
  v4 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
         (__int64)v21,
         &v24,
         v26,
         (size_t **)&pv);
  if ( v4 < 0 )
  {
LABEL_22:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v18);
    wistd::function<bool (void)>::~function<bool (void)>((__int64)v20);
    return (unsigned int)v4;
  }
  v6 = v25;
  if ( v25 > 0x104 )
  {
    while ( 1 )
    {
      v14 = v6;
      if ( !v6 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          3954LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v5);
      }
      v15 = CoTaskMemAlloc(2 * v6);
      if ( v15 )
      {
        *v15 = 0;
        v15[v14 - 1] = 0;
      }
      pv = v15;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v18,
        &pv);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      v12 = v18;
      if ( !v18 )
      {
        break;
      }
      pv = v18;
      v24 = (WCHAR *)&v25;
      v26[0] = v14;
      if ( !v22 )
      {
        __fastfail(7u);
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *, size_t *, WCHAR **))(*v22 + 32LL))(v22, &pv, v26, &v24);
      if ( v4 < 0 )
      {
        goto LABEL_22;
      }
      v6 = v25;
      if ( v25 <= v14 )
      {
        goto LABEL_32;
      }
    }
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      375LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)0x8007000ELL);
    goto LABEL_22;
  }
  v7 = 0x7FFFFFFFLL;
  if ( v25 - 1 < 0x7FFFFFFF && (v7 = v25 - 1, v25 == 1) )
  {
    v8 = Src;
  }
  else
  {
    v8 = Src;
    do
    {
      if ( !*(_WORD *)v8 )
      {
        break;
      }
      v8 += 2;
      --v7;
    }
    while ( v7 );
  }
  v9 = (v8 - Src) >> 1;
  v10 = v9;
  if ( v25 )
  {
    v10 = v25 - 1;
  }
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
        *(_DWORD *)_o__errno(v17) = 34;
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
    if ( a3 == (LPVOID *)&v19 )
    {
      if ( v12 )
      {
        CoTaskMemFree(v12);
      }
    }
    else
    {
      if ( *a3 )
      {
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a3);
      }
      *a3 = v12;
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v22 + 24LL))(v22);
    }
    return 0;
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      364LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)0x8007000ELL);
    if ( v22 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v22 + 24LL))(v22);
    }
  }
  return (unsigned int)v4;
}
