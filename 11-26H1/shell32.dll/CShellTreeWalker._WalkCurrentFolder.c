/*
 * XREFs of ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 * Callers:
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     DSA_Create
 *     DSA_Destroy
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memcpy_0
 *     memset_0
 *     PathGetClusterSize
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CShellTreeWalker::_WalkCurrentFolder(CShellTreeWalker *this)
{
  WCHAR *v2; // rcx
  void **v3; // r15
  char *v4; // r13
  unsigned int v5; // r12d
  void *v6; // rbx
  const char *v7; // r9
  int v8; // r14d
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  char *v11; // r14
  __int64 v12; // r14
  __int64 v13; // r15
  char *v14; // rax
  char *v15; // rdi
  size_t v16; // r14
  unsigned __int64 v17; // r15
  _WORD *v18; // rax
  void *v19; // r14
  DWORD LastError; // edi
  const char *v21; // r9
  int v22; // edi
  struct _DSA *v23; // r13
  HANDLE FirstFile; // r15
  int v26; // edi
  const WCHAR *v27; // rdx
  __int16 v28; // ax
  void *v29; // rdi
  int v30; // eax
  unsigned int *ItemPtr; // rax
  char *v32; // r15
  unsigned __int16 **v33; // r14
  void *v34; // r13
  int v35; // edi
  const char *v36; // r9
  size_t v37; // rax
  __int64 v38; // r14
  __int64 v39; // rax
  char *v40; // rdi
  __int64 v41; // rdi
  char *v42; // rax
  char *v43; // rbx
  size_t v44; // rdi
  __int64 v45; // rax
  LPVOID *v46; // r12
  WCHAR *v47; // r13
  const WCHAR *v48; // r15
  const char *v49; // r9
  int v50; // r14d
  unsigned __int64 v51; // rax
  __int64 v52; // r15
  __int64 v53; // rax
  char *v54; // r14
  __int64 v55; // r14
  char *v56; // rax
  char *v57; // rbx
  size_t v58; // r14
  size_t v59; // r14
  _WORD *v60; // rax
  void *v61; // rcx
  int v62; // ebx
  int v63; // ecx
  unsigned int v64; // ebx
  int v65; // eax
  int v66; // ecx
  int v67; // eax
  unsigned __int64 v68; // r15
  _WORD *v69; // rax
  WCHAR *v70; // rcx
  LPVOID v71; // r14
  unsigned __int64 v72; // rbx
  const char *v73; // r9
  int v74; // ebx
  __int64 v75; // rcx
  unsigned int v76; // edi
  void **v77; // rax
  const char *v78; // r9
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rcx
  int v82; // [rsp+30h] [rbp-D0h]
  char v83[8]; // [rsp+38h] [rbp-C8h] BYREF
  void **v84; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID *v85; // [rsp+48h] [rbp-B8h]
  size_t *p_pszMore; // [rsp+50h] [rbp-B0h]
  void ***v87; // [rsp+A8h] [rbp-58h]
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  PCWSTR pszMore; // [rsp+B8h] [rbp-48h] BYREF
  size_t *v90; // [rsp+C0h] [rbp-40h] BYREF
  size_t v91; // [rsp+C8h] [rbp-38h] BYREF
  WCHAR *v92; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v93; // [rsp+D8h] [rbp-28h] BYREF
  char *v94; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR *v95; // [rsp+E8h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v97; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v98; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v99; // [rsp+108h] [rbp+8h] BYREF
  LPVOID v100; // [rsp+110h] [rbp+10h] BYREF
  LPVOID *v101; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 *v102; // [rsp+120h] [rbp+20h]
  PCWSTR *v103; // [rsp+128h] [rbp+28h]
  __int64 v104; // [rsp+130h] [rbp+30h]
  _BYTE Src[528]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v106[528]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE v107[528]; // [rsp+560h] [rbp+460h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7C8h] [rbp+6C8h]

  v2 = (WCHAR *)*((_QWORD *)this + 8);
  if ( !v2 || *((_DWORD *)this + 5) != *((_DWORD *)this + 4) )
  {
    v2 = (WCHAR *)L"*.*";
  }
  v3 = (void **)((char *)this + 56);
  v4 = (char *)*((_QWORD *)this + 7);
  v93 = v2;
  v94 = v4;
  v84 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v85 = (LPVOID *)&v94;
  p_pszMore = (size_t *)&v93;
  v87 = &v84;
  v5 = 0;
  hMem = 0LL;
  memset_0(Src, 0, 0x208uLL);
  v97 = 0LL;
  v98 = &v97;
  v100 = (LPVOID)260;
  pv = Src;
  v6 = 0LL;
  v8 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
         (__int64)&v84,
         (WCHAR **)&pv,
         (size_t *)&v100,
         (size_t **)&v98);
  if ( v8 >= 0 )
  {
    v9 = (unsigned __int64)v97;
    if ( (unsigned __int64)v97 > 0x104 )
    {
      while ( 1 )
      {
        v17 = v9;
        if ( !v9 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            3954LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v7);
        }
        v18 = CoTaskMemAlloc(2 * v9);
        if ( v18 )
        {
          *v18 = 0;
          v18[v17 - 1] = 0;
        }
        pv = v18;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          &hMem,
          &pv);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        v15 = (char *)hMem;
        if ( !hMem )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            375LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
            (const char *)0x8007000ELL);
          wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
          goto LABEL_29;
        }
        pv = hMem;
        v98 = &v97;
        v100 = (LPVOID)v17;
        if ( !v87 )
        {
          __fastfail(7u);
        }
        v8 = ((__int64 (__fastcall *)(void ***, LPVOID *, LPVOID *, LPVOID *))(*v87)[4])(v87, &pv, &v100, &v98);
        if ( v8 < 0 )
        {
          break;
        }
        v9 = (unsigned __int64)v97;
        if ( (unsigned __int64)v97 <= v17 )
        {
          goto LABEL_33;
        }
      }
      if ( v15 )
      {
        CoTaskMemFree(v15);
      }
      wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
      goto LABEL_36;
    }
    if ( (char *)v97 - 1 < (char *)0x7FFFFFFF )
    {
      v10 = (__int64)v97 - 1;
      if ( v97 == (LPVOID)1 )
      {
        v11 = Src;
        goto LABEL_12;
      }
    }
    else
    {
      v10 = 0x7FFFFFFFLL;
    }
    v11 = Src;
    do
    {
      if ( !*(_WORD *)v11 )
      {
        break;
      }
      v11 += 2;
      --v10;
    }
    while ( v10 );
LABEL_12:
    v12 = (v11 - Src) >> 1;
    v13 = v12;
    if ( v97 )
    {
      v13 = (__int64)v97 - 1;
    }
    v14 = (char *)CoTaskMemAlloc(2 * v13 + 2);
    v15 = v14;
    if ( v14 )
    {
      v16 = 2 * v12;
      if ( v16 )
      {
        if ( 2 * v13 + 2 < v16 )
        {
          memset_0(v14, 0, 2 * v13 + 2);
          *(_DWORD *)_o__errno(v79) = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy_0(v14, Src, v16);
        }
      }
      v5 = 0;
      *(_WORD *)&v15[v16] = 0;
      *(_WORD *)&v15[2 * v13] = 0;
LABEL_33:
      v6 = v15;
      if ( v87 )
      {
        ((void (__fastcall *)(void ***))(*v87)[3])(v87);
      }
      v8 = 0;
    }
    else
    {
      hMem = 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        364LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)0x8007000ELL);
      if ( v87 )
      {
        ((void (__fastcall *)(void ***))(*v87)[3])(v87);
      }
      v5 = 0;
LABEL_29:
      v8 = -2147024882;
    }
LABEL_36:
    v3 = (void **)((char *)this + 56);
    goto LABEL_37;
  }
  wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
LABEL_37:
  if ( v8 >= 0 )
  {
    v19 = *v3;
    if ( *v3 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v19);
      SetLastError(LastError);
    }
    *v3 = v6;
    goto LABEL_48;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    139LL,
    (__int64)"shell\\shell32\\treewalk.cpp",
    (const char *)(unsigned int)v8);
  v97 = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &hMem,
    v4,
    0xFFFFFFFFFFFFFFFFuLL,
    v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    &v97,
    &hMem);
  if ( hMem )
  {
    CoTaskMemFree(hMem);
  }
  if ( v97 )
  {
    v22 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v3,
      v97);
  }
  else
  {
    v22 = -2147024882;
  }
  if ( v6 )
  {
    CoTaskMemFree(v6);
  }
  if ( v22 >= 0 )
  {
LABEL_48:
    v23 = 0LL;
    pv = 0LL;
    FirstFile = FindFirstFileExW(
                  (LPCWSTR)*v3,
                  FindExInfoBasic,
                  (char *)this + 80,
                  (FINDEX_SEARCH_OPS)((*((_BYTE *)this + 12) & 4) != 0),
                  0LL,
                  2u);
    PathRemoveFileSpecW(*((LPWSTR *)this + 7));
    if ( FirstFile == (HANDLE)-1LL )
    {
      return v5;
    }
    while ( 1 )
    {
      if ( *((_WORD *)this + 62) == 46 )
      {
        v28 = *((_WORD *)this + 63);
        if ( !v28 || v28 == 46 && !*((_WORD *)this + 64) )
        {
          goto LABEL_56;
        }
      }
      if ( (*((_BYTE *)this + 80) & 0x10) != 0 )
      {
        v26 = 1;
      }
      else
      {
        if ( (*((_BYTE *)this + 12) & 4) != 0 )
        {
          goto LABEL_56;
        }
        v26 = 0;
        v27 = (const WCHAR *)*((_QWORD *)this + 8);
        if ( v27 )
        {
          if ( *((_DWORD *)this + 5) < *((_DWORD *)this + 4) && !PathMatchSpecW((LPCWSTR)this + 62, v27) )
          {
            goto LABEL_56;
          }
        }
      }
      if ( v26 == (*((_DWORD *)this + 3) & 1) )
      {
        v5 = CShellTreeWalker::_ProcessAndRecurse(this, (struct _WIN32_FIND_DATAW *)((char *)this + 80));
        if ( v5 )
        {
LABEL_57:
          FindClose(FirstFile);
          if ( !v23 )
          {
LABEL_58:
            if ( v5 == 1 )
            {
              return 0;
            }
            return v5;
          }
          if ( v5 )
          {
LABEL_91:
            DSA_Destroy(v23);
            goto LABEL_58;
          }
          v29 = 0LL;
          v30 = 0;
          while ( 2 )
          {
            v82 = v30;
            if ( v30 >= *(_DWORD *)v23 )
            {
              goto LABEL_91;
            }
            ItemPtr = (unsigned int *)DSA_GetItemPtr(v23, v30);
            v32 = (char *)ItemPtr;
            v97 = ItemPtr;
            if ( (*(_BYTE *)ItemPtr & 0x10) != 0 )
            {
              v5 = 0;
              ++*((_DWORD *)this + 5);
              if ( (*ItemPtr & 0x400) != 0
                && (*((_BYTE *)this + 12) & 0x20) == 0
                && !RtlIsNonEmptyDirectoryReparsePointAllowed(ItemPtr[9]) )
              {
                goto LABEL_136;
              }
              v33 = (unsigned __int16 **)((char *)this + 56);
              v34 = (void *)*((_QWORD *)this + 7);
              pszMore = (PCWSTR)(v32 + 44);
              v98 = v34;
              v84 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
              v85 = &v98;
              p_pszMore = (size_t *)&pszMore;
              v87 = &v84;
              hMem = 0LL;
              memset_0(v106, 0, 0x208uLL);
              v99 = 0LL;
              v90 = &v99;
              v91 = 260LL;
              v92 = (WCHAR *)v106;
              v35 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                      (__int64)&v84,
                      &v92,
                      &v91,
                      &v90);
              if ( v35 < 0 )
              {
                wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
              }
              else
              {
                v37 = v99;
                if ( v99 > 0x104 )
                {
                  while ( 1 )
                  {
                    v59 = v37;
                    if ( !v37 )
                    {
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        3954LL,
                        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                        v36);
                    }
                    v60 = CoTaskMemAlloc(2 * v37);
                    if ( v60 )
                    {
                      *v60 = 0;
                      v60[v59 - 1] = 0;
                    }
                    v97 = v60;
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                      &hMem,
                      &v97);
                    if ( v97 )
                    {
                      CoTaskMemFree(v97);
                    }
                    v43 = (char *)hMem;
                    if ( !hMem )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        375LL,
                        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                        (const char *)0x8007000ELL);
                      wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
                      v35 = -2147024882;
                      goto LABEL_194;
                    }
                    v90 = (size_t *)hMem;
                    v92 = (WCHAR *)&v99;
                    v91 = v59;
                    if ( !v87 )
                    {
                      __fastfail(7u);
                    }
                    v35 = ((__int64 (__fastcall *)(void ***, size_t **, size_t *, WCHAR **))(*v87)[4])(
                            v87,
                            &v90,
                            &v91,
                            &v92);
                    if ( v35 < 0 )
                    {
                      break;
                    }
                    v37 = v99;
                    if ( v99 <= v59 )
                    {
                      goto LABEL_116;
                    }
                  }
                  if ( v43 )
                  {
                    CoTaskMemFree(v43);
                  }
                  wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
                }
                else
                {
                  v38 = v99 - 1;
                  if ( v99 - 1 >= 0x7FFFFFFF )
                  {
                    v39 = 0x7FFFFFFFLL;
                    goto LABEL_78;
                  }
                  v39 = v99 - 1;
                  if ( v99 == 1 )
                  {
                    v40 = v106;
                  }
                  else
                  {
LABEL_78:
                    v40 = v106;
                    do
                    {
                      if ( !*(_WORD *)v40 )
                      {
                        break;
                      }
                      v40 += 2;
                      --v39;
                    }
                    while ( v39 );
                  }
                  v41 = (v40 - v106) >> 1;
                  if ( !v99 )
                  {
                    v38 = v41;
                  }
                  v42 = (char *)CoTaskMemAlloc(2 * v38 + 2);
                  v43 = v42;
                  if ( v42 )
                  {
                    v44 = 2 * v41;
                    if ( v44 )
                    {
                      if ( 2 * v38 + 2 < v44 )
                      {
                        memset_0(v42, 0, 2 * v38 + 2);
                        *(_DWORD *)_o__errno(v80) = 34;
                        invalid_parameter_noinfo();
                      }
                      else
                      {
                        memcpy_0(v42, v106, v44);
                      }
                    }
                    *(_WORD *)&v43[v44] = 0;
                    *(_WORD *)&v43[2 * v38] = 0;
                    v32 = (char *)v97;
LABEL_116:
                    if ( v87 )
                    {
                      ((void (__fastcall *)(void ***))(*v87)[3])(v87);
                    }
                    v23 = (struct _DSA *)pv;
                    v33 = (unsigned __int16 **)((char *)this + 56);
                    v61 = (void *)*((_QWORD *)this + 7);
                    if ( v61 )
                    {
                      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v61);
                    }
                    *v33 = (unsigned __int16 *)v43;
LABEL_126:
                    v63 = ++*((_DWORD *)this + 7);
                    v64 = 0;
                    LODWORD(v101) = *((_DWORD *)this + 6);
                    HIDWORD(v101) = v63;
                    LODWORD(v102) = *((_DWORD *)this + 5);
                    v103 = (PCWSTR *)*((_QWORD *)this + 5);
                    v104 = *((_QWORD *)this + 6);
                    HIDWORD(v102) = *((_DWORD *)this + 8);
                    *((_DWORD *)this + 8) = PathGetClusterSize(*v33);
                    v65 = *((_DWORD *)this + 3);
                    if ( (v65 & 8) != 0 && (*((_DWORD *)this + 5) || (v65 & 0x40) == 0) )
                    {
                      v64 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, LPVOID **, char *))(**((_QWORD **)this + 9) + 32LL))(
                              *((_QWORD *)this + 9),
                              *v33,
                              &v101,
                              v32);
                    }
                    v5 = 0;
                    if ( v64 != -2147467263 )
                    {
                      v5 = v64;
                    }
                    if ( v5 || *((_DWORD *)this + 5) > *((_DWORD *)this + 4) )
                    {
                      if ( v5 == 1 )
                      {
                        v5 = 0;
                      }
                    }
                    else
                    {
                      v5 = CShellTreeWalker::_WalkCurrentFolder(this);
                    }
                    v101 = (LPVOID *)*((_QWORD *)this + 3);
                    v66 = *((_DWORD *)this + 5);
                    LODWORD(v102) = v66;
                    v103 = (PCWSTR *)*((_QWORD *)this + 5);
                    v104 = *((_QWORD *)this + 6);
                    HIDWORD(v102) = *((_DWORD *)this + 8);
                    v67 = *((_DWORD *)this + 3);
                    if ( (v67 & 0x10) != 0 && (v66 || (v67 & 0x40) == 0) )
                    {
                      (*(void (__fastcall **)(_QWORD, unsigned __int16 *, LPVOID **))(**((_QWORD **)this + 9) + 40LL))(
                        *((_QWORD *)this + 9),
                        *v33,
                        &v101);
                    }
                    PathRemoveFileSpecW(*v33);
                    *((_DWORD *)this + 8) = PathGetClusterSize(*v33);
LABEL_136:
                    --*((_DWORD *)this + 5);
LABEL_137:
                    if ( v5 )
                    {
                      goto LABEL_91;
                    }
                    v30 = v82 + 1;
                    v29 = 0LL;
                    continue;
                  }
                  hMem = 0LL;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    364LL,
                    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                    (const char *)0x8007000ELL);
                  if ( v87 )
                  {
                    ((void (__fastcall *)(void ***))(*v87)[3])(v87);
                  }
                  v35 = -2147024882;
                  v32 = (char *)v97;
                }
LABEL_194:
                v33 = (unsigned __int16 **)((char *)this + 56);
              }
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                139LL,
                (__int64)"shell\\shell32\\treewalk.cpp",
                (const char *)(unsigned int)v35);
              hMem = 0LL;
              wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &v100,
                (char *)v34,
                0xFFFFFFFFFFFFFFFFuLL,
                v78);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                &hMem,
                &v100);
              if ( v100 )
              {
                CoTaskMemFree(v100);
              }
              if ( hMem )
              {
                v62 = 0;
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  (void **)v33,
                  hMem);
              }
              else
              {
                v62 = -2147024882;
              }
              v23 = (struct _DSA *)pv;
              if ( v62 >= 0 )
              {
                goto LABEL_126;
              }
              goto LABEL_136;
            }
            break;
          }
          ++*((_DWORD *)this + 6);
          LODWORD(v94) = ItemPtr[8];
          v45 = ItemPtr[7];
          HIDWORD(v94) = v45;
          *((_QWORD *)this + 5) += (unsigned int)v94 | (unsigned __int64)(v45 << 32);
          v46 = (LPVOID *)((char *)this + 56);
          v47 = (WCHAR *)*((_QWORD *)this + 7);
          v48 = (const WCHAR *)(v32 + 44);
          pszMore = v48;
          v91 = (size_t)v48;
          v92 = v47;
          v84 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
          v85 = (LPVOID *)&v92;
          p_pszMore = &v91;
          v87 = &v84;
          hMem = 0LL;
          memset_0(v107, 0, 0x208uLL);
          v99 = 0LL;
          v90 = &v99;
          v98 = (LPVOID)260;
          v95 = (WCHAR *)v107;
          v50 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                  (__int64)&v84,
                  &v95,
                  (size_t *)&v98,
                  &v90);
          if ( v50 < 0 )
          {
            wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
          }
          else
          {
            v51 = v99;
            if ( v99 > 0x104 )
            {
              while ( 1 )
              {
                v68 = v51;
                if ( !v51 )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    3954LL,
                    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                    v49);
                }
                v69 = CoTaskMemAlloc(2 * v51);
                if ( v69 )
                {
                  *v69 = 0;
                  v69[v68 - 1] = 0;
                }
                v98 = v69;
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  &hMem,
                  &v98);
                if ( v98 )
                {
                  CoTaskMemFree(v98);
                }
                v57 = (char *)hMem;
                if ( !hMem )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    375LL,
                    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                    (const char *)0x8007000ELL);
                  wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
                  v50 = -2147024882;
                  goto LABEL_154;
                }
                v50 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                        (__int64)v83,
                        (__int64)hMem,
                        v68,
                        (__int64)&v99);
                if ( v50 < 0 )
                {
                  break;
                }
                v51 = v99;
                if ( v99 <= v68 )
                {
                  goto LABEL_151;
                }
              }
              if ( v57 )
              {
                CoTaskMemFree(v57);
              }
              wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
            }
            else
            {
              v52 = v99 - 1;
              if ( v99 - 1 < 0x7FFFFFFF )
              {
                v53 = v99 - 1;
                if ( v99 != 1 )
                {
                  goto LABEL_97;
                }
                v54 = v107;
              }
              else
              {
                v53 = 0x7FFFFFFFLL;
LABEL_97:
                v54 = v107;
                do
                {
                  if ( !*(_WORD *)v54 )
                  {
                    break;
                  }
                  v54 += 2;
                  --v53;
                }
                while ( v53 );
              }
              v55 = (v54 - v107) >> 1;
              if ( !v99 )
              {
                v52 = v55;
              }
              v56 = (char *)CoTaskMemAlloc(2 * v52 + 2);
              v57 = v56;
              if ( v56 )
              {
                v58 = 2 * v55;
                if ( v58 )
                {
                  if ( 2 * v52 + 2 < v58 )
                  {
                    memset_0(v56, 0, 2 * v52 + 2);
                    *(_DWORD *)_o__errno(v81) = 34;
                    invalid_parameter_noinfo();
                  }
                  else
                  {
                    memcpy_0(v56, v107, v58);
                  }
                }
                *(_WORD *)&v57[v58] = 0;
                *(_WORD *)&v57[2 * v52] = 0;
                v46 = (LPVOID *)((char *)this + 56);
LABEL_151:
                v29 = v57;
                if ( v87 )
                {
                  ((void (__fastcall *)(void ***))(*v87)[3])(v87);
                }
                v50 = 0;
              }
              else
              {
                hMem = 0LL;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  364LL,
                  (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                  (const char *)0x8007000ELL);
                wistd::function<bool (void)>::~function<bool (void)>((__int64)v83);
                v46 = (LPVOID *)((char *)this + 56);
                v50 = -2147024882;
              }
            }
LABEL_154:
            v48 = pszMore;
          }
          if ( v50 >= 0 )
          {
            if ( *v46 )
            {
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v46);
            }
            *v46 = v29;
            goto LABEL_159;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            139LL,
            (__int64)"shell\\shell32\\treewalk.cpp",
            (const char *)(unsigned int)v50);
          v98 = 0LL;
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v93,
            (char *)v47,
            0xFFFFFFFFFFFFFFFFuLL,
            v73);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            &v98,
            &v93);
          if ( v93 )
          {
            CoTaskMemFree(v93);
          }
          if ( v98 )
          {
            v74 = 0;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v46,
              v98);
          }
          else
          {
            v74 = -2147024882;
          }
          if ( v29 )
          {
            CoTaskMemFree(v29);
          }
          if ( v74 < 0 )
          {
            v71 = v97;
            goto LABEL_170;
          }
LABEL_159:
          LODWORD(v99) = *((_DWORD *)this + 8);
          hMem = 0LL;
          v98 = 0LL;
          LODWORD(pszMore) = 0;
          v101 = &v98;
          v102 = &v99;
          v103 = &pszMore;
          if ( (int)Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___(
                      (const WCHAR *)*v46,
                      (__int64)&v101) < 0
            || (int)pszMore < 0 )
          {
            v70 = (WCHAR *)*((_QWORD *)this + 7);
            v71 = v97;
            if ( (*(_DWORD *)v97 & 0xA00) != 0 )
            {
              LODWORD(hMem) = SHGetCompressedFileSizeW((__int64)v70, (__int64)&hMem + 4);
              v72 = (unsigned __int64)hMem;
              PathRemoveFileSpecW(*((LPWSTR *)this + 7));
            }
            else
            {
              PathRemoveFileSpecW(v70);
              v95 = 0LL;
LABEL_170:
              v72 = (unsigned __int64)&v94[*((unsigned int *)this + 8)
                                         - 1
                                         - (unsigned __int64)&v94[*((unsigned int *)this + 8) - 1]
                                         % *((unsigned int *)this + 8)];
            }
          }
          else
          {
            v72 = (unsigned __int64)v98;
            hMem = v98;
            PathRemoveFileSpecW(*((LPWSTR *)this + 7));
            v71 = v97;
          }
          *((_QWORD *)this + 6) += v72;
          v75 = *((_QWORD *)this + 6);
          v76 = 0;
          v101 = (LPVOID *)*((_QWORD *)this + 3);
          LODWORD(v102) = *((_DWORD *)this + 5);
          v103 = (PCWSTR *)*((_QWORD *)this + 5);
          v104 = v75;
          HIDWORD(v102) = *((_DWORD *)this + 8);
          hMem = 0LL;
          v77 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&hMem);
          if ( PathAllocCombine(*((PCWSTR *)this + 7), v48, 1u, (PWSTR *)v77) >= 0 )
          {
            v76 = (*(__int64 (__fastcall **)(_QWORD, HLOCAL, LPVOID **, LPVOID, unsigned __int64))(**((_QWORD **)this + 9)
                                                                                                 + 24LL))(
                    *((_QWORD *)this + 9),
                    hMem,
                    &v101,
                    v71,
                    v72);
          }
          if ( hMem )
          {
            LocalFree(hMem);
          }
          v5 = 0;
          if ( v76 != -2147467263 )
          {
            v5 = v76;
          }
          v23 = (struct _DSA *)pv;
          goto LABEL_137;
        }
      }
      else
      {
        if ( !v23 )
        {
          v23 = DSA_Create(592, 32);
          pv = v23;
          if ( !v23 )
          {
            v5 = -2147024882;
            FindClose(FirstFile);
            return v5;
          }
        }
        DSA_InsertItem(v23, 0x7FFFFFFF, (char *)this + 80);
      }
LABEL_56:
      if ( !FindNextFileW(FirstFile, (LPWIN32_FIND_DATAW)((char *)this + 80)) )
      {
        goto LABEL_57;
      }
    }
  }
  return v5;
}
