/*
 * XREFs of ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x180055B44
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180016A70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     PathGetClusterSize @ 0x180055968 (PathGetClusterSize.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800578A0 (--R-$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x18009F6BC (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CShellTreeWalker::_ProcessAndRecurse(CShellTreeWalker *this, struct _WIN32_FIND_DATAW *a2)
{
  unsigned int v4; // esi
  void *v5; // rdi
  const char *v6; // r9
  int v7; // r12d
  int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  char *v11; // r12
  __int64 v12; // r12
  __int64 v13; // rax
  SIZE_T v14; // r13
  _WORD *v15; // rax
  _WORD *v16; // rbx
  size_t v17; // r12
  char *v18; // rsi
  void *v19; // rdi
  const char *v20; // r9
  int v21; // r13d
  int v22; // ebx
  unsigned __int64 v23; // rax
  __int64 v24; // r13
  __int64 v25; // rax
  char *v26; // r12
  __int64 v27; // r12
  _WORD *v28; // rax
  _WORD *v29; // rbx
  size_t v30; // r12
  size_t v31; // r8
  void *v32; // r13
  _WORD *v33; // rax
  unsigned __int16 **v34; // r12
  void *v35; // rsi
  DWORD LastError; // ebx
  const char *v37; // r9
  int v38; // ecx
  unsigned int v39; // ebx
  int v40; // ecx
  void *v42; // r12
  _WORD *v43; // rax
  char *v44; // r12
  LPVOID *v45; // r13
  signed int v46; // eax
  bool v47; // sf
  SIZE_T v48; // r13
  unsigned int *v49; // rbx
  int v50; // edi
  char v51; // bl
  struct _WIN32_FIND_DATAW *v52; // rdi
  __int64 i; // rdi
  int Error; // eax
  unsigned int *v55; // rdx
  signed int v56; // esi
  __int64 v57; // r12
  __int64 v58; // r8
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rax
  const char *v61; // r9
  unsigned __int64 v62; // r12
  __int64 v63; // r9
  unsigned int v64; // ebx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  LPVOID v71; // [rsp+40h] [rbp-C0h] BYREF
  struct _WIN32_FIND_DATAW *v72; // [rsp+48h] [rbp-B8h]
  char *v73; // [rsp+50h] [rbp-B0h]
  char v74[8]; // [rsp+58h] [rbp-A8h] BYREF
  void **v75; // [rsp+60h] [rbp-A0h] BYREF
  char **v76; // [rsp+68h] [rbp-98h]
  HANDLE *p_hObject; // [rsp+70h] [rbp-90h]
  void ***v78; // [rsp+C8h] [rbp-38h]
  LPVOID v79; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 *v80; // [rsp+D8h] [rbp-28h] BYREF
  __int64 cFileName; // [rsp+E0h] [rbp-20h] BYREF
  char *v82; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v84; // [rsp+F8h] [rbp-8h] BYREF
  HANDLE hObject; // [rsp+100h] [rbp+0h] BYREF
  int v86; // [rsp+108h] [rbp+8h] BYREF
  int v87; // [rsp+10Ch] [rbp+Ch]
  int v88; // [rsp+110h] [rbp+10h]
  int v89; // [rsp+114h] [rbp+14h]
  __int64 v90; // [rsp+118h] [rbp+18h]
  __int64 v91; // [rsp+120h] [rbp+20h]
  _BYTE Src[528]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v93[528]; // [rsp+340h] [rbp+240h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+498h]

  v72 = a2;
  if ( (a2->dwFileAttributes & 0x10) != 0 )
  {
    v4 = 0;
    ++*((_DWORD *)this + 5);
    if ( (a2->dwFileAttributes & 0x400) != 0
      && (*((_BYTE *)this + 12) & 0x20) == 0
      && !RtlIsNonEmptyDirectoryReparsePointAllowed(a2->dwReserved0) )
    {
      goto LABEL_65;
    }
    v82 = (char *)*((_QWORD *)this + 7);
    hObject = a2->cFileName;
    v80 = (unsigned __int64 *)v82;
    v75 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
    v76 = (char **)&v80;
    p_hObject = &hObject;
    v78 = &v75;
    v71 = 0LL;
    memset_0(Src, 0, 0x208uLL);
    v84 = 0LL;
    pv = &v84;
    v79 = (LPVOID)260;
    cFileName = (__int64)Src;
    v5 = 0LL;
    v7 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
           &v75,
           &cFileName,
           &v79,
           &pv);
    v8 = -2147024882;
    if ( v7 < 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v71);
      wistd::function<bool (void)>::~function<bool (void)>(v74);
    }
    else
    {
      v9 = v84;
      if ( v84 > 0x104 )
      {
        while ( 1 )
        {
          v32 = (void *)v9;
          if ( !v9 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xF72,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v6);
          v33 = CoTaskMemAlloc(2 * v9);
          if ( v33 )
          {
            *v33 = 0;
            v33[(_QWORD)v32 - 1] = 0;
          }
          pv = v33;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            &v71,
            &pv);
          if ( pv )
            CoTaskMemFree(pv);
          v16 = v71;
          if ( !v71 )
          {
            v8 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x177,
              (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
              (const char *)0x8007000ELL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v71);
            wistd::function<bool (void)>::~function<bool (void)>(v74);
            goto LABEL_76;
          }
          v79 = v71;
          cFileName = (__int64)&v84;
          pv = v32;
          if ( !v78 )
            __fastfail(7u);
          v7 = ((__int64 (__fastcall *)(void ***, LPVOID *, LPVOID *, __int64 *))(*v78)[4])(v78, &v79, &pv, &cFileName);
          if ( v7 < 0 )
            break;
          v9 = v84;
          if ( v84 <= (unsigned __int64)v32 )
            goto LABEL_40;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v71);
        wistd::function<bool (void)>::~function<bool (void)>(v74);
      }
      else
      {
        v10 = 0x7FFFFFFFLL;
        if ( v84 - 1 < 0x7FFFFFFF && (v10 = v84 - 1, v84 == 1) )
        {
          v11 = Src;
        }
        else
        {
          v11 = Src;
          do
          {
            if ( !*(_WORD *)v11 )
              break;
            v11 += 2;
            --v10;
          }
          while ( v10 );
        }
        v12 = (v11 - Src) >> 1;
        v13 = v12;
        if ( v84 )
          v13 = v84 - 1;
        cFileName = v13;
        v14 = 2 * v13 + 2;
        v15 = CoTaskMemAlloc(v14);
        v16 = v15;
        if ( !v15 )
        {
          v8 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16C,
            (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
            (const char *)0x8007000ELL);
          if ( v78 )
            ((void (__fastcall *)(void ***))(*v78)[3])(v78);
LABEL_76:
          v7 = -2147024882;
          goto LABEL_44;
        }
        v17 = 2 * v12;
        if ( v17 )
        {
          if ( v14 < v17 )
          {
            memset_0(v15, 0, v14);
            *(_DWORD *)_o__errno(v66, v65, v67) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v15, Src, v17);
          }
        }
        v16[v17 / 2] = 0;
        v16[cFileName] = 0;
LABEL_40:
        v5 = v16;
        if ( v78 )
          ((void (__fastcall *)(void ***))(*v78)[3])(v78);
        v7 = 0;
      }
      v8 = -2147024882;
    }
LABEL_44:
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8B,
        (int)"shell\\shell32\\treewalk.cpp",
        (const char *)(unsigned int)v7);
      v79 = 0LL;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        v82,
        0xFFFFFFFFFFFFFFFFuLL,
        v37);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v79,
        &pv);
      if ( pv )
        CoTaskMemFree(pv);
      v34 = (unsigned __int16 **)((char *)this + 56);
      if ( v79 )
      {
        v8 = 0;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)this + 7,
          v79);
      }
      if ( v5 )
        CoTaskMemFree(v5);
      if ( v8 < 0 )
        goto LABEL_65;
    }
    else
    {
      v34 = (unsigned __int16 **)((char *)this + 56);
      v35 = (void *)*((_QWORD *)this + 7);
      if ( v35 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v35);
        SetLastError(LastError);
      }
      *v34 = (unsigned __int16 *)v5;
    }
    v38 = ++*((_DWORD *)this + 7);
    v39 = 0;
    v86 = *((_DWORD *)this + 6);
    v87 = v38;
    v88 = *((_DWORD *)this + 5);
    v90 = *((_QWORD *)this + 5);
    v91 = *((_QWORD *)this + 6);
    v89 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 8) = PathGetClusterSize(*v34);
    if ( (*((_BYTE *)this + 12) & 8) != 0 && (*((_DWORD *)this + 5) || (*((_BYTE *)this + 12) & 0x40) == 0) )
      v39 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, int *, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 9) + 32LL))(
              *((_QWORD *)this + 9),
              *v34,
              &v86,
              v72);
    v4 = 0;
    if ( v39 != -2147467263 )
      v4 = v39;
    if ( v4 || *((_DWORD *)this + 5) > *((_DWORD *)this + 4) )
    {
      if ( v4 == 1 )
        v4 = 0;
    }
    else
    {
      v4 = CShellTreeWalker::_WalkCurrentFolder(this);
    }
    v86 = *((_DWORD *)this + 6);
    v87 = *((_DWORD *)this + 7);
    v40 = *((_DWORD *)this + 5);
    v88 = v40;
    v90 = *((_QWORD *)this + 5);
    v91 = *((_QWORD *)this + 6);
    v89 = *((_DWORD *)this + 8);
    if ( (*((_BYTE *)this + 12) & 0x10) != 0 && (v40 || (*((_BYTE *)this + 12) & 0x40) == 0) )
      (*(void (__fastcall **)(_QWORD, unsigned __int16 *, int *))(**((_QWORD **)this + 9) + 40LL))(
        *((_QWORD *)this + 9),
        *v34,
        &v86);
    PathRemoveFileSpecW(*v34);
    *((_DWORD *)this + 8) = PathGetClusterSize(*v34);
LABEL_65:
    --*((_DWORD *)this + 5);
    return v4;
  }
  ++*((_DWORD *)this + 6);
  LODWORD(pv) = a2->nFileSizeLow;
  HIDWORD(pv) = a2->nFileSizeHigh;
  v18 = (char *)pv;
  *((_QWORD *)this + 5) += pv;
  v73 = (char *)*((_QWORD *)this + 7);
  cFileName = (__int64)a2->cFileName;
  v82 = v73;
  v75 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v76 = &v82;
  p_hObject = (HANDLE *)&cFileName;
  v78 = &v75;
  v71 = 0LL;
  memset_0(v93, 0, 0x208uLL);
  v84 = 0LL;
  v80 = &v84;
  hObject = (HANDLE)260;
  v79 = v93;
  v19 = 0LL;
  v21 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
          &v75,
          &v79,
          &hObject,
          &v80);
  v22 = -2147024882;
  if ( v21 < 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v71);
    wistd::function<bool (void)>::~function<bool (void)>(v74);
  }
  else
  {
    v23 = v84;
    if ( v84 > 0x104 )
    {
      while ( 1 )
      {
        v42 = (void *)v23;
        if ( !v23 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xF72,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v20);
        v43 = CoTaskMemAlloc(2 * v23);
        if ( v43 )
        {
          *v43 = 0;
          v43[(_QWORD)v42 - 1] = 0;
        }
        v79 = v43;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          &v71,
          &v79);
        if ( v79 )
          CoTaskMemFree(v79);
        v29 = v71;
        if ( !v71 )
        {
          v22 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x177,
            (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
            (const char *)0x8007000ELL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v71);
          wistd::function<bool (void)>::~function<bool (void)>(v74);
          goto LABEL_145;
        }
        v79 = v71;
        v80 = &v84;
        hObject = v42;
        if ( !v78 )
          __fastfail(7u);
        v21 = ((__int64 (__fastcall *)(void ***, LPVOID *, HANDLE *, unsigned __int64 **))(*v78)[4])(
                v78,
                &v79,
                &hObject,
                &v80);
        if ( v21 < 0 )
          break;
        v23 = v84;
        if ( v84 <= (unsigned __int64)v42 )
          goto LABEL_86;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v71);
      wistd::function<bool (void)>::~function<bool (void)>(v74);
      goto LABEL_89;
    }
    v24 = v84 - 1;
    v25 = 0x7FFFFFFFLL;
    if ( v84 - 1 < 0x7FFFFFFF && (v25 = v84 - 1, v84 == 1) )
    {
      v26 = v93;
    }
    else
    {
      v26 = v93;
      do
      {
        if ( !*(_WORD *)v26 )
          break;
        v26 += 2;
        --v25;
      }
      while ( v25 );
    }
    v27 = (v26 - v93) >> 1;
    if ( !v84 )
      v24 = v27;
    v28 = CoTaskMemAlloc(2 * v24 + 2);
    v29 = v28;
    if ( v28 )
    {
      v30 = 2 * v27;
      if ( v30 )
      {
        v31 = 2 * v24 + 2;
        if ( v31 < v30 )
        {
          memset_0(v28, 0, v31);
          *(_DWORD *)_o__errno(v69, v68, v70) = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy_0(v28, v93, v30);
        }
      }
      v29[v30 / 2] = 0;
      v29[v24] = 0;
LABEL_86:
      v19 = v29;
      if ( v78 )
        ((void (__fastcall *)(void ***))(*v78)[3])(v78);
      v21 = 0;
LABEL_89:
      v22 = -2147024882;
      goto LABEL_90;
    }
    v71 = 0LL;
    v22 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16C,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)0x8007000ELL);
    if ( v78 )
      ((void (__fastcall *)(void ***))(*v78)[3])(v78);
LABEL_145:
    v21 = -2147024882;
  }
LABEL_90:
  v44 = 0LL;
  if ( v21 >= 0 )
  {
    v45 = (LPVOID *)((char *)this + 56);
    if ( *((_QWORD *)this + 7) )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v45);
    *v45 = v19;
LABEL_94:
    LODWORD(v71) = *((_DWORD *)this + 8);
    v79 = 0LL;
    v80 = 0LL;
    hObject = CreateFileW((LPCWSTR)*v45, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
    if ( hObject == (HANDLE)-1LL )
    {
      v46 = GetLastError();
      v47 = v46 < 0;
      if ( v46 > 0 )
        v47 = 1;
      if ( v47 )
        goto LABEL_101;
    }
    LODWORD(v84) = 0;
    v48 = 1056LL;
    v49 = (unsigned int *)LocalAlloc(0x40u, 0x420uLL);
    if ( v49 )
    {
      for ( i = 1024LL; ; i *= 2LL )
      {
        if ( GetFileInformationByHandleEx(hObject, FileStreamInfo, v49, v48) )
        {
          v50 = 0;
LABEL_110:
          v55 = v49;
          if ( v49 )
          {
            v56 = 0;
            v57 = 0LL;
            do
            {
              if ( v56 >= 0 )
              {
                v58 = *((_QWORD *)v55 + 2);
                if ( v58 >= (unsigned int)v71 )
                {
                  v59 = v57;
                  v60 = v58 + v57;
                  v57 = -1LL;
                  if ( v60 >= v59 )
                    v57 = v60;
                  v56 = v60 < v59 ? 0x80070216 : 0;
                }
              }
              if ( !*v55 )
                break;
              v55 = (unsigned int *)((char *)v55 + *v55);
            }
            while ( v55 );
            v80 = (unsigned __int64 *)v57;
            LODWORD(v84) = v56;
            v18 = (char *)pv;
            v44 = 0LL;
          }
          LocalFree(v49);
          goto LABEL_100;
        }
        Error = ResultFromKnownLastError();
        if ( Error != -2147024662 )
          break;
        v48 += i;
        v49 = (unsigned int *)LocalReAlloc(v49, v48, 0x42u);
        if ( !v49 )
          goto LABEL_99;
      }
      if ( Error < 0 )
        v49 = 0LL;
      v50 = Error;
      if ( Error >= 0 )
        goto LABEL_110;
    }
    else
    {
LABEL_99:
      v50 = -2147024882;
    }
LABEL_100:
    CloseHandle(hObject);
    v45 = (LPVOID *)((char *)this + 56);
    if ( v50 < 0 || (v84 & 0x80000000) != 0LL )
    {
LABEL_101:
      v51 = 1;
      v52 = v72;
      if ( (v72->dwFileAttributes & 0xA00) == 0 )
        goto LABEL_132;
      LODWORD(v79) = SHGetCompressedFileSizeW(*v45, (char *)&v79 + 4);
      v44 = (char *)v79;
    }
    else
    {
      v44 = (char *)v80;
      v79 = v80;
      v52 = v72;
    }
    v51 = 0;
LABEL_132:
    PathRemoveFileSpecW((LPWSTR)*v45);
    if ( !v51 )
      goto LABEL_133;
    goto LABEL_128;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x8B,
    (int)"shell\\shell32\\treewalk.cpp",
    (const char *)(unsigned int)v21);
  v71 = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v79,
    v73,
    0xFFFFFFFFFFFFFFFFuLL,
    v61);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    &v71,
    &v79);
  if ( v79 )
    CoTaskMemFree(v79);
  v45 = (LPVOID *)((char *)this + 56);
  if ( v71 )
  {
    v22 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 7,
      v71);
  }
  if ( v19 )
    CoTaskMemFree(v19);
  if ( v22 >= 0 )
    goto LABEL_94;
  v52 = v72;
LABEL_128:
  v62 = (unsigned __int64)&v18[*((unsigned int *)this + 8) - 1];
  v44 = (char *)(v62 - v62 % *((unsigned int *)this + 8));
LABEL_133:
  *((_QWORD *)this + 6) += v44;
  v63 = *((_QWORD *)this + 6);
  v64 = 0;
  v86 = *((_DWORD *)this + 6);
  v87 = *((_DWORD *)this + 7);
  v88 = *((_DWORD *)this + 5);
  v90 = *((_QWORD *)this + 5);
  v91 = v63;
  v89 = *((_DWORD *)this + 8);
  pv = 0LL;
  if ( PathAllocCombine((PCWSTR)*v45, v52->cFileName, 1u, (PWSTR *)&pv) >= 0 )
    v64 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, int *, struct _WIN32_FIND_DATAW *, char *))(**((_QWORD **)this + 9)
                                                                                               + 24LL))(
            *((_QWORD *)this + 9),
            pv,
            &v86,
            v52,
            v44);
  if ( pv )
    LocalFree(pv);
  v4 = 0;
  if ( v64 != -2147467263 )
    return v64;
  return v4;
}
