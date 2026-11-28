/*
 * XREFs of ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0
 * Callers:
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x180055B44 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x1801B36A0 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180016A70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180055610 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___ @ 0x180055668 (Windows--FileHelpers--ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___.c)
 *     PathGetClusterSize @ 0x180055968 (PathGetClusterSize.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x180055B44 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800578A0 (--R-$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x18009F6BC (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x180123E00 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned __int64 v37; // rax
  __int64 v38; // r14
  __int64 v39; // rax
  char *v40; // rdi
  __int64 v41; // rdi
  char *v42; // rax
  char *v43; // rbx
  size_t v44; // rdi
  __int64 v45; // rax
  LPVOID *v46; // r12
  char *v47; // r13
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
  unsigned __int64 v59; // r14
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
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  int v88; // [rsp+30h] [rbp-D0h]
  char v89[8]; // [rsp+38h] [rbp-C8h] BYREF
  void **v90; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID *v91; // [rsp+48h] [rbp-B8h]
  __int64 *p_pszMore; // [rsp+50h] [rbp-B0h]
  void ***v93; // [rsp+A8h] [rbp-58h]
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  PCWSTR pszMore; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 *v96; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v97; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 *v98; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v99; // [rsp+D8h] [rbp-28h] BYREF
  char *v100; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE *v101; // [rsp+E8h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v103; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v104; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v105; // [rsp+108h] [rbp+8h] BYREF
  LPVOID v106; // [rsp+110h] [rbp+10h] BYREF
  LPVOID *v107; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 *v108; // [rsp+120h] [rbp+20h]
  PCWSTR *v109; // [rsp+128h] [rbp+28h]
  __int64 v110; // [rsp+130h] [rbp+30h]
  _BYTE Src[528]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v112[528]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE v113[528]; // [rsp+560h] [rbp+460h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7C8h] [rbp+6C8h]

  v2 = (WCHAR *)*((_QWORD *)this + 8);
  if ( !v2 || *((_DWORD *)this + 5) != *((_DWORD *)this + 4) )
    v2 = (WCHAR *)L"*.*";
  v3 = (void **)((char *)this + 56);
  v4 = (char *)*((_QWORD *)this + 7);
  v99 = v2;
  v100 = v4;
  v90 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v91 = (LPVOID *)&v100;
  p_pszMore = (__int64 *)&v99;
  v93 = &v90;
  v5 = 0;
  hMem = 0LL;
  memset_0(Src, 0, 0x208uLL);
  v103 = 0LL;
  v104 = &v103;
  v106 = (LPVOID)260;
  pv = Src;
  v6 = 0LL;
  v8 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
         &v90,
         &pv,
         &v106,
         &v104);
  if ( v8 >= 0 )
  {
    v9 = (unsigned __int64)v103;
    if ( (unsigned __int64)v103 > 0x104 )
    {
      while ( 1 )
      {
        v17 = v9;
        if ( !v9 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xF72,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v7);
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
          CoTaskMemFree(pv);
        v15 = (char *)hMem;
        if ( !hMem )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x177,
            (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
            (const char *)0x8007000ELL);
          wistd::function<bool (void)>::~function<bool (void)>(v89);
          goto LABEL_29;
        }
        pv = hMem;
        v104 = &v103;
        v106 = (LPVOID)v17;
        if ( !v93 )
          __fastfail(7u);
        v8 = ((__int64 (__fastcall *)(void ***, LPVOID *, LPVOID *, LPVOID *))(*v93)[4])(v93, &pv, &v106, &v104);
        if ( v8 < 0 )
          break;
        v9 = (unsigned __int64)v103;
        if ( (unsigned __int64)v103 <= v17 )
          goto LABEL_33;
      }
      if ( v15 )
        CoTaskMemFree(v15);
      wistd::function<bool (void)>::~function<bool (void)>(v89);
      goto LABEL_36;
    }
    if ( (char *)v103 - 1 < (char *)0x7FFFFFFF )
    {
      v10 = (__int64)v103 - 1;
      if ( v103 == (LPVOID)1 )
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
        break;
      v11 += 2;
      --v10;
    }
    while ( v10 );
LABEL_12:
    v12 = (v11 - Src) >> 1;
    v13 = v12;
    if ( v103 )
      v13 = (__int64)v103 - 1;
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
          *(_DWORD *)_o__errno(v80, v79, v81) = 34;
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
      if ( v93 )
        ((void (__fastcall *)(void ***))(*v93)[3])(v93);
      v8 = 0;
    }
    else
    {
      hMem = 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16C,
        (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)0x8007000ELL);
      if ( v93 )
        ((void (__fastcall *)(void ***))(*v93)[3])(v93);
      v5 = 0;
LABEL_29:
      v8 = -2147024882;
    }
LABEL_36:
    v3 = (void **)((char *)this + 56);
    goto LABEL_37;
  }
  wistd::function<bool (void)>::~function<bool (void)>(v89);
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
    (void *)0x8B,
    (int)"shell\\shell32\\treewalk.cpp",
    (const char *)(unsigned int)v8);
  v103 = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &hMem,
    v4,
    0xFFFFFFFFFFFFFFFFuLL,
    v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    &v103,
    &hMem);
  if ( hMem )
    CoTaskMemFree(hMem);
  if ( v103 )
  {
    v22 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v3,
      v103);
  }
  else
  {
    v22 = -2147024882;
  }
  if ( v6 )
    CoTaskMemFree(v6);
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
      return v5;
    while ( 1 )
    {
      if ( *((_WORD *)this + 62) == 46 )
      {
        v28 = *((_WORD *)this + 63);
        if ( !v28 || v28 == 46 && !*((_WORD *)this + 64) )
          goto LABEL_56;
      }
      if ( (*((_BYTE *)this + 80) & 0x10) != 0 )
      {
        v26 = 1;
      }
      else
      {
        if ( (*((_BYTE *)this + 12) & 4) != 0 )
          goto LABEL_56;
        v26 = 0;
        v27 = (const WCHAR *)*((_QWORD *)this + 8);
        if ( v27 )
        {
          if ( *((_DWORD *)this + 5) < *((_DWORD *)this + 4) && !PathMatchSpecW((LPCWSTR)this + 62, v27) )
            goto LABEL_56;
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
              return 0;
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
            v88 = v30;
            if ( v30 >= *(_DWORD *)v23 )
              goto LABEL_91;
            ItemPtr = (unsigned int *)DSA_GetItemPtr(v23, v30);
            v32 = (char *)ItemPtr;
            v103 = ItemPtr;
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
              v104 = v34;
              v90 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
              v91 = &v104;
              p_pszMore = (__int64 *)&pszMore;
              v93 = &v90;
              hMem = 0LL;
              memset_0(v112, 0, 0x208uLL);
              v105 = 0LL;
              v96 = &v105;
              v97 = 260LL;
              v98 = (unsigned __int64 *)v112;
              v35 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                      &v90,
                      &v98,
                      &v97,
                      &v96);
              if ( v35 < 0 )
              {
                wistd::function<bool (void)>::~function<bool (void)>(v89);
              }
              else
              {
                v37 = v105;
                if ( v105 > 0x104 )
                {
                  while ( 1 )
                  {
                    v59 = v37;
                    if ( !v37 )
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0xF72,
                        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                        v36);
                    v60 = CoTaskMemAlloc(2 * v37);
                    if ( v60 )
                    {
                      *v60 = 0;
                      v60[v59 - 1] = 0;
                    }
                    v103 = v60;
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                      &hMem,
                      &v103);
                    if ( v103 )
                      CoTaskMemFree(v103);
                    v43 = (char *)hMem;
                    if ( !hMem )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x177,
                        (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                        (const char *)0x8007000ELL);
                      wistd::function<bool (void)>::~function<bool (void)>(v89);
                      v35 = -2147024882;
                      goto LABEL_194;
                    }
                    v96 = (unsigned __int64 *)hMem;
                    v98 = &v105;
                    v97 = v59;
                    if ( !v93 )
                      __fastfail(7u);
                    v35 = ((__int64 (__fastcall *)(void ***, unsigned __int64 **, __int64 *, unsigned __int64 **))(*v93)[4])(
                            v93,
                            &v96,
                            &v97,
                            &v98);
                    if ( v35 < 0 )
                      break;
                    v37 = v105;
                    if ( v105 <= v59 )
                      goto LABEL_116;
                  }
                  if ( v43 )
                    CoTaskMemFree(v43);
                  wistd::function<bool (void)>::~function<bool (void)>(v89);
                }
                else
                {
                  v38 = v105 - 1;
                  if ( v105 - 1 >= 0x7FFFFFFF )
                  {
                    v39 = 0x7FFFFFFFLL;
                    goto LABEL_78;
                  }
                  v39 = v105 - 1;
                  if ( v105 == 1 )
                  {
                    v40 = v112;
                  }
                  else
                  {
LABEL_78:
                    v40 = v112;
                    do
                    {
                      if ( !*(_WORD *)v40 )
                        break;
                      v40 += 2;
                      --v39;
                    }
                    while ( v39 );
                  }
                  v41 = (v40 - v112) >> 1;
                  if ( !v105 )
                    v38 = v41;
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
                        *(_DWORD *)_o__errno(v83, v82, v84) = 34;
                        invalid_parameter_noinfo();
                      }
                      else
                      {
                        memcpy_0(v42, v112, v44);
                      }
                    }
                    *(_WORD *)&v43[v44] = 0;
                    *(_WORD *)&v43[2 * v38] = 0;
                    v32 = (char *)v103;
LABEL_116:
                    if ( v93 )
                      ((void (__fastcall *)(void ***))(*v93)[3])(v93);
                    v23 = (struct _DSA *)pv;
                    v33 = (unsigned __int16 **)((char *)this + 56);
                    v61 = (void *)*((_QWORD *)this + 7);
                    if ( v61 )
                      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v61);
                    *v33 = (unsigned __int16 *)v43;
LABEL_126:
                    v63 = ++*((_DWORD *)this + 7);
                    v64 = 0;
                    LODWORD(v107) = *((_DWORD *)this + 6);
                    HIDWORD(v107) = v63;
                    LODWORD(v108) = *((_DWORD *)this + 5);
                    v109 = (PCWSTR *)*((_QWORD *)this + 5);
                    v110 = *((_QWORD *)this + 6);
                    HIDWORD(v108) = *((_DWORD *)this + 8);
                    *((_DWORD *)this + 8) = PathGetClusterSize(*v33);
                    v65 = *((_DWORD *)this + 3);
                    if ( (v65 & 8) != 0 && (*((_DWORD *)this + 5) || (v65 & 0x40) == 0) )
                      v64 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, LPVOID **, char *))(**((_QWORD **)this + 9) + 32LL))(
                              *((_QWORD *)this + 9),
                              *v33,
                              &v107,
                              v32);
                    v5 = 0;
                    if ( v64 != -2147467263 )
                      v5 = v64;
                    if ( v5 || *((_DWORD *)this + 5) > *((_DWORD *)this + 4) )
                    {
                      if ( v5 == 1 )
                        v5 = 0;
                    }
                    else
                    {
                      v5 = CShellTreeWalker::_WalkCurrentFolder(this);
                    }
                    v107 = (LPVOID *)*((_QWORD *)this + 3);
                    v66 = *((_DWORD *)this + 5);
                    LODWORD(v108) = v66;
                    v109 = (PCWSTR *)*((_QWORD *)this + 5);
                    v110 = *((_QWORD *)this + 6);
                    HIDWORD(v108) = *((_DWORD *)this + 8);
                    v67 = *((_DWORD *)this + 3);
                    if ( (v67 & 0x10) != 0 && (v66 || (v67 & 0x40) == 0) )
                      (*(void (__fastcall **)(_QWORD, unsigned __int16 *, LPVOID **))(**((_QWORD **)this + 9) + 40LL))(
                        *((_QWORD *)this + 9),
                        *v33,
                        &v107);
                    PathRemoveFileSpecW(*v33);
                    *((_DWORD *)this + 8) = PathGetClusterSize(*v33);
LABEL_136:
                    --*((_DWORD *)this + 5);
LABEL_137:
                    if ( v5 )
                      goto LABEL_91;
                    v30 = v88 + 1;
                    v29 = 0LL;
                    continue;
                  }
                  hMem = 0LL;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x16C,
                    (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                    (const char *)0x8007000ELL);
                  if ( v93 )
                    ((void (__fastcall *)(void ***))(*v93)[3])(v93);
                  v35 = -2147024882;
                  v32 = (char *)v103;
                }
LABEL_194:
                v33 = (unsigned __int16 **)((char *)this + 56);
              }
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x8B,
                (int)"shell\\shell32\\treewalk.cpp",
                (const char *)(unsigned int)v35);
              hMem = 0LL;
              wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &v106,
                (char *)v34,
                0xFFFFFFFFFFFFFFFFuLL,
                v78);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                &hMem,
                &v106);
              if ( v106 )
                CoTaskMemFree(v106);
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
                goto LABEL_126;
              goto LABEL_136;
            }
            break;
          }
          ++*((_DWORD *)this + 6);
          LODWORD(v100) = ItemPtr[8];
          v45 = ItemPtr[7];
          HIDWORD(v100) = v45;
          *((_QWORD *)this + 5) += (unsigned int)v100 | (unsigned __int64)(v45 << 32);
          v46 = (LPVOID *)((char *)this + 56);
          v47 = (char *)*((_QWORD *)this + 7);
          v48 = (const WCHAR *)(v32 + 44);
          pszMore = v48;
          v97 = (__int64)v48;
          v98 = (unsigned __int64 *)v47;
          v90 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
          v91 = (LPVOID *)&v98;
          p_pszMore = &v97;
          v93 = &v90;
          hMem = 0LL;
          memset_0(v113, 0, 0x208uLL);
          v105 = 0LL;
          v96 = &v105;
          v104 = (LPVOID)260;
          v101 = v113;
          v50 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                  &v90,
                  &v101,
                  &v104,
                  &v96);
          if ( v50 < 0 )
          {
            wistd::function<bool (void)>::~function<bool (void)>(v89);
          }
          else
          {
            v51 = v105;
            if ( v105 > 0x104 )
            {
              while ( 1 )
              {
                v68 = v51;
                if ( !v51 )
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    (void *)0xF72,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                    v49);
                v69 = CoTaskMemAlloc(2 * v51);
                if ( v69 )
                {
                  *v69 = 0;
                  v69[v68 - 1] = 0;
                }
                v104 = v69;
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  &hMem,
                  &v104);
                if ( v104 )
                  CoTaskMemFree(v104);
                v57 = (char *)hMem;
                if ( !hMem )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x177,
                    (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                    (const char *)0x8007000ELL);
                  wistd::function<bool (void)>::~function<bool (void)>(v89);
                  v50 = -2147024882;
                  goto LABEL_154;
                }
                v50 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                        v89,
                        hMem,
                        v68,
                        &v105);
                if ( v50 < 0 )
                  break;
                v51 = v105;
                if ( v105 <= v68 )
                  goto LABEL_151;
              }
              if ( v57 )
                CoTaskMemFree(v57);
              wistd::function<bool (void)>::~function<bool (void)>(v89);
            }
            else
            {
              v52 = v105 - 1;
              if ( v105 - 1 < 0x7FFFFFFF )
              {
                v53 = v105 - 1;
                if ( v105 != 1 )
                  goto LABEL_97;
                v54 = v113;
              }
              else
              {
                v53 = 0x7FFFFFFFLL;
LABEL_97:
                v54 = v113;
                do
                {
                  if ( !*(_WORD *)v54 )
                    break;
                  v54 += 2;
                  --v53;
                }
                while ( v53 );
              }
              v55 = (v54 - v113) >> 1;
              if ( !v105 )
                v52 = v55;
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
                    *(_DWORD *)_o__errno(v86, v85, v87) = 34;
                    invalid_parameter_noinfo();
                  }
                  else
                  {
                    memcpy_0(v56, v113, v58);
                  }
                }
                *(_WORD *)&v57[v58] = 0;
                *(_WORD *)&v57[2 * v52] = 0;
                v46 = (LPVOID *)((char *)this + 56);
LABEL_151:
                v29 = v57;
                if ( v93 )
                  ((void (__fastcall *)(void ***))(*v93)[3])(v93);
                v50 = 0;
              }
              else
              {
                hMem = 0LL;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x16C,
                  (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                  (const char *)0x8007000ELL);
                wistd::function<bool (void)>::~function<bool (void)>(v89);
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
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v46);
            *v46 = v29;
            goto LABEL_159;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8B,
            (int)"shell\\shell32\\treewalk.cpp",
            (const char *)(unsigned int)v50);
          v104 = 0LL;
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v99,
            v47,
            0xFFFFFFFFFFFFFFFFuLL,
            v73);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            &v104,
            &v99);
          if ( v99 )
            CoTaskMemFree(v99);
          if ( v104 )
          {
            v74 = 0;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v46,
              v104);
          }
          else
          {
            v74 = -2147024882;
          }
          if ( v29 )
            CoTaskMemFree(v29);
          if ( v74 < 0 )
          {
            v71 = v103;
            goto LABEL_170;
          }
LABEL_159:
          LODWORD(v105) = *((_DWORD *)this + 8);
          hMem = 0LL;
          v104 = 0LL;
          LODWORD(pszMore) = 0;
          v107 = &v104;
          v108 = &v105;
          v109 = &pszMore;
          if ( (int)Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___(
                      (const WCHAR *)*v46,
                      (__int64)&v107) < 0
            || (int)pszMore < 0 )
          {
            v70 = (WCHAR *)*((_QWORD *)this + 7);
            v71 = v103;
            if ( (*(_DWORD *)v103 & 0xA00) != 0 )
            {
              LODWORD(hMem) = SHGetCompressedFileSizeW(v70, (char *)&hMem + 4);
              v72 = (unsigned __int64)hMem;
              PathRemoveFileSpecW(*((LPWSTR *)this + 7));
            }
            else
            {
              PathRemoveFileSpecW(v70);
              v101 = 0LL;
LABEL_170:
              v72 = (unsigned __int64)&v100[*((unsigned int *)this + 8)
                                          - 1
                                          - (unsigned __int64)&v100[*((unsigned int *)this + 8) - 1]
                                          % *((unsigned int *)this + 8)];
            }
          }
          else
          {
            v72 = (unsigned __int64)v104;
            hMem = v104;
            PathRemoveFileSpecW(*((LPWSTR *)this + 7));
            v71 = v103;
          }
          *((_QWORD *)this + 6) += v72;
          v75 = *((_QWORD *)this + 6);
          v76 = 0;
          v107 = (LPVOID *)*((_QWORD *)this + 3);
          LODWORD(v108) = *((_DWORD *)this + 5);
          v109 = (PCWSTR *)*((_QWORD *)this + 5);
          v110 = v75;
          HIDWORD(v108) = *((_DWORD *)this + 8);
          hMem = 0LL;
          v77 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&hMem);
          if ( PathAllocCombine(*((PCWSTR *)this + 7), v48, 1u, (PWSTR *)v77) >= 0 )
            v76 = (*(__int64 (__fastcall **)(_QWORD, HLOCAL, LPVOID **, LPVOID, unsigned __int64))(**((_QWORD **)this + 9)
                                                                                                 + 24LL))(
                    *((_QWORD *)this + 9),
                    hMem,
                    &v107,
                    v71,
                    v72);
          if ( hMem )
            LocalFree(hMem);
          v5 = 0;
          if ( v76 != -2147467263 )
            v5 = v76;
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
        goto LABEL_57;
    }
  }
  return v5;
}
