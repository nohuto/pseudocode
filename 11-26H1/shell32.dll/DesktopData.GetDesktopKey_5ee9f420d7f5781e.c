/*
 * XREFs of ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
wil *__fastcall DesktopData::GetDesktopKey(wil *a1, _QWORD *a2, __int64 a3, const char *a4)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 i; // rsi
  __int64 v10; // rcx
  unsigned __int16 *v11; // rdx
  _WORD *v13; // rax
  __int64 v14; // rcx
  _WORD *v15; // rax
  _WORD *v16; // rcx
  unsigned __int64 v17; // rdx
  _WORD *v18; // rax
  __int64 v19; // rcx
  _WORD *v20; // rax
  _WORD *v21; // rcx
  void **v22; // [rsp+30h] [rbp-40h] BYREF
  __int128 v23; // [rsp+38h] [rbp-38h]
  int v24; // [rsp+48h] [rbp-28h]
  __int64 v25; // [rsp+50h] [rbp-20h]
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
        {
          goto LABEL_42;
        }
        v17 = v6;
        v18 = *(_WORD **)a1;
        do
        {
          if ( !*v18 )
          {
            break;
          }
          ++v18;
          --v17;
        }
        while ( v17 );
        v7 = (v6 - v17) & -(__int64)(v17 != 0);
        if ( !v17 )
        {
          goto LABEL_42;
        }
        v19 = 2147483646LL;
        v8 = (__int64)L"|";
        v20 = (_WORD *)(*(_QWORD *)a1 + 2 * v7);
        do
        {
          if ( !v19 )
          {
            break;
          }
          v7 = *(unsigned __int16 *)v8;
          if ( !(_WORD)v7 )
          {
            break;
          }
          v8 += 2LL;
          *v20++ = v7;
          --v19;
          --v17;
        }
        while ( v17 );
        v21 = v20 - 1;
        if ( v17 )
        {
          v21 = v20;
        }
        *v21 = 0;
        if ( !v17 )
        {
LABEL_42:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((void **)a1);
          return a1;
        }
      }
      if ( i >= a2[1] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
      }
      else
      {
        v10 = *(_QWORD *)(*a2 + 8 * i);
        v23 = *(_OWORD *)(v10 + 8);
        v24 = *(_DWORD *)(v10 + 24);
        v22 = &GridWorkspaceWorker::`vftable';
        v25 = *(_QWORD *)(v10 + 32);
        GridWorkspaceWorker::ToString((__int64)&v22, (wil *)&pv, v7, (const char *)v8);
        v11 = (unsigned __int16 *)pv;
        if ( !pv )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((void **)a1);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
          return a1;
        }
        if ( v6 - 1 > 0x7FFFFFFE )
        {
          goto LABEL_26;
        }
        v7 = v6;
        v13 = *(_WORD **)a1;
        do
        {
          if ( !*v13 )
          {
            break;
          }
          ++v13;
          --v7;
        }
        while ( v7 );
        v8 = (v6 - v7) & -(__int64)(v7 != 0);
        if ( !v7 )
        {
          goto LABEL_26;
        }
        v14 = 2147483646LL;
        v15 = (_WORD *)(*(_QWORD *)a1 + 2 * v8);
        do
        {
          if ( !v14 )
          {
            break;
          }
          v8 = *v11;
          if ( !(_WORD)v8 )
          {
            break;
          }
          ++v11;
          *v15++ = v8;
          --v14;
          --v7;
        }
        while ( v7 );
        v16 = v15 - 1;
        if ( v7 )
        {
          v16 = v15;
        }
        *v16 = 0;
        if ( !v7 )
        {
          v11 = (unsigned __int16 *)pv;
LABEL_26:
          if ( *(_QWORD *)a1 )
          {
            wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*(LPVOID *)a1);
            v11 = (unsigned __int16 *)pv;
          }
          *(_QWORD *)a1 = 0LL;
          if ( v11 )
          {
            CoTaskMemFree(v11);
          }
          return a1;
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return a1;
}
