/*
 * XREFs of ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180018C94
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18000DD60 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800188F0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180019470 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x180019508 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
wil *__fastcall DesktopData::GetDesktopKey(wil *a1, _QWORD *a2, __int64 a3, const char *a4)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 i; // rsi
  __int64 v8; // rcx
  __int16 *v9; // rdx
  unsigned __int64 v11; // r8
  _WORD *v12; // rax
  __int64 v13; // rcx
  _WORD *v14; // rax
  __int16 v15; // r9
  _WORD *v16; // rcx
  unsigned __int64 v17; // rdx
  _WORD *v18; // rax
  __int64 v19; // rcx
  const WCHAR *v20; // r9
  WCHAR *v21; // rax
  WCHAR v22; // r8
  WCHAR *v23; // rcx
  void **v24; // [rsp+30h] [rbp-40h] BYREF
  __int128 v25; // [rsp+38h] [rbp-38h]
  int v26; // [rsp+48h] [rbp-28h]
  __int64 v27; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v6 = 13LL * a2[1];
  wil::make_cotaskmem_string_nothrow(a1, 0LL, v6, a4);
  if ( *(_QWORD *)a1 && a2[1] )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      if ( i )
      {
        if ( v6 - 1 > 0x7FFFFFFE )
          goto LABEL_42;
        v17 = v6;
        v18 = *(_WORD **)a1;
        do
        {
          if ( !*v18 )
            break;
          ++v18;
          --v17;
        }
        while ( v17 );
        if ( !v17 )
          goto LABEL_42;
        v19 = 2147483646LL;
        v20 = L"|";
        v21 = (WCHAR *)(*(_QWORD *)a1 + 2 * ((v6 - v17) & -(__int64)(v17 != 0)));
        do
        {
          if ( !v19 )
            break;
          v22 = *v20;
          if ( !*v20 )
            break;
          ++v20;
          *v21++ = v22;
          --v19;
          --v17;
        }
        while ( v17 );
        v23 = v21 - 1;
        if ( v17 )
          v23 = v21;
        *v23 = 0;
        if ( !v17 )
        {
LABEL_42:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(a1);
          return a1;
        }
      }
      if ( i >= a2[1] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
      }
      else
      {
        v8 = *(_QWORD *)(*a2 + 8 * i);
        v25 = *(_OWORD *)(v8 + 8);
        v26 = *(_DWORD *)(v8 + 24);
        v24 = &GridWorkspaceWorker::`vftable';
        v27 = *(_QWORD *)(v8 + 32);
        GridWorkspaceWorker::ToString(&v24, &pv);
        v9 = (__int16 *)pv;
        if ( !pv )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(a1);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
          return a1;
        }
        if ( v6 - 1 > 0x7FFFFFFE )
          goto LABEL_26;
        v11 = v6;
        v12 = *(_WORD **)a1;
        do
        {
          if ( !*v12 )
            break;
          ++v12;
          --v11;
        }
        while ( v11 );
        if ( !v11 )
          goto LABEL_26;
        v13 = 2147483646LL;
        v14 = (_WORD *)(*(_QWORD *)a1 + 2 * ((v6 - v11) & -(__int64)(v11 != 0)));
        do
        {
          if ( !v13 )
            break;
          v15 = *v9;
          if ( !*v9 )
            break;
          ++v9;
          *v14++ = v15;
          --v13;
          --v11;
        }
        while ( v11 );
        v16 = v14 - 1;
        if ( v11 )
          v16 = v14;
        *v16 = 0;
        if ( !v11 )
        {
          v9 = (__int16 *)pv;
LABEL_26:
          if ( *(_QWORD *)a1 )
          {
            wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*(LPVOID *)a1);
            v9 = (__int16 *)pv;
          }
          *(_QWORD *)a1 = 0LL;
          if ( v9 )
            CoTaskMemFree(v9);
          return a1;
        }
        if ( pv )
          CoTaskMemFree(pv);
      }
    }
  }
  return a1;
}
