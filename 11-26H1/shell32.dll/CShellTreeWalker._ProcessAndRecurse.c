/*
 * XREFs of ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 *     PathGetClusterSize
 *     ResultFromKnownLastError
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
  unsigned __int64 v44; // r12
  LPVOID *v45; // r13
  signed int v46; // eax
  bool v47; // sf
  SIZE_T v48; // r13
  unsigned int *v49; // rbx
  int v50; // edi
  char v51; // bl
  struct _WIN32_FIND_DATAW *v52; // rdi
  __int64 i; // rdi
  signed int Error; // eax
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
  __int64 v65; // rcx
  __int64 v66; // rcx
  LPVOID v67; // [rsp+40h] [rbp-C0h] BYREF
  struct _WIN32_FIND_DATAW *v68; // [rsp+48h] [rbp-B8h]
  size_t *v69; // [rsp+50h] [rbp-B0h]
  char v70[8]; // [rsp+58h] [rbp-A8h] BYREF
  void **v71; // [rsp+60h] [rbp-A0h] BYREF
  size_t **v72; // [rsp+68h] [rbp-98h]
  HANDLE *p_hObject; // [rsp+70h] [rbp-90h]
  void ***v74; // [rsp+C8h] [rbp-38h]
  LPVOID v75; // [rsp+D0h] [rbp-30h] BYREF
  size_t *v76; // [rsp+D8h] [rbp-28h] BYREF
  __int64 cFileName; // [rsp+E0h] [rbp-20h] BYREF
  size_t *v78; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v80; // [rsp+F8h] [rbp-8h] BYREF
  HANDLE hObject; // [rsp+100h] [rbp+0h] BYREF
  int v82; // [rsp+108h] [rbp+8h] BYREF
  int v83; // [rsp+10Ch] [rbp+Ch]
  int v84; // [rsp+110h] [rbp+10h]
  int v85; // [rsp+114h] [rbp+14h]
  __int64 v86; // [rsp+118h] [rbp+18h]
  __int64 v87; // [rsp+120h] [rbp+20h]
  _BYTE Src[528]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v89[528]; // [rsp+340h] [rbp+240h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+498h]

  v68 = a2;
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
    v78 = (size_t *)*((_QWORD *)this + 7);
    hObject = a2->cFileName;
    v76 = v78;
    v71 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
    v72 = &v76;
    p_hObject = &hObject;
    v74 = &v71;
    v67 = 0LL;
    memset_0(Src, 0, 0x208uLL);
    v80 = 0LL;
    pv = &v80;
    v75 = (LPVOID)260;
    cFileName = (__int64)Src;
    v5 = 0LL;
    v7 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
           (__int64)&v71,
           (WCHAR **)&cFileName,
           (size_t *)&v75,
           (size_t **)&pv);
    v8 = -2147024882;
    if ( v7 < 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v67);
      wistd::function<bool (void)>::~function<bool (void)>((__int64)v70);
    }
    else
    {
      v9 = v80;
      if ( v80 > 0x104 )
      {
        while ( 1 )
        {
          v32 = (void *)v9;
          if ( !v9 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              3954LL,
              (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v6);
          }
          v33 = CoTaskMemAlloc(2 * v9);
          if ( v33 )
          {
            *v33 = 0;
            v33[(_QWORD)v32 - 1] = 0;
          }
          pv = v33;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            &v67,
            &pv);
          if ( pv )
          {
            CoTaskMemFree(pv);
          }
          v16 = v67;
          if ( !v67 )
          {
            v8 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              375LL,
              (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
              (const char *)0x8007000ELL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v67);
            wistd::function<bool (void)>::~function<bool (void)>((__int64)v70);
            goto LABEL_76;
          }
          v75 = v67;
          cFileName = (__int64)&v80;
          pv = v32;
          if ( !v74 )
          {
            __fastfail(7u);
          }
          v7 = ((__int64 (__fastcall *)(void ***, LPVOID *, LPVOID *, __int64 *))(*v74)[4])(v74, &v75, &pv, &cFileName);
          if ( v7 < 0 )
          {
            break;
          }
          v9 = v80;
          if ( v80 <= (unsigned __int64)v32 )
          {
            goto LABEL_40;
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v67);
        wistd::function<bool (void)>::~function<bool (void)>((__int64)v70);
      }
      else
      {
        v10 = 0x7FFFFFFFLL;
        if ( v80 - 1 < 0x7FFFFFFF && (v10 = v80 - 1, v80 == 1) )
        {
          v11 = Src;
        }
        else
        {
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
        }
        v12 = (v11 - Src) >> 1;
        v13 = v12;
        if ( v80 )
        {
          v13 = v80 - 1;
        }
        cFileName = v13;
        v14 = 2 * v13 + 2;
        v15 = CoTaskMemAlloc(v14);
        v16 = v15;
        if ( !v15 )
        {
          v8 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            364LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
            (const char *)0x8007000ELL);
          if ( v74 )
          {
            ((void (__fastcall *)(void ***))(*v74)[3])(v74);
          }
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
            *(_DWORD *)_o__errno(v65) = 34;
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
        if ( v74 )
        {
          ((void (__fastcall *)(void ***))(*v74)[3])(v74);
        }
        v7 = 0;
      }
      v8 = -2147024882;
    }
LABEL_44:
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        139LL,
        (__int64)"shell\\shell32\\treewalk.cpp",
        (const char *)(unsigned int)v7);
      v75 = 0LL;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        (char *)v78,
        0xFFFFFFFFFFFFFFFFuLL,
        v37);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v75,
        &pv);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      v34 = (unsigned __int16 **)((char *)this + 56);
      if ( v75 )
      {
        v8 = 0;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)this + 7,
          v75);
      }
      if ( v5 )
      {
        CoTaskMemFree(v5);
      }
      if ( v8 < 0 )
      {
        goto LABEL_65;
      }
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
    v82 = *((_DWORD *)this + 6);
    v83 = v38;
    v84 = *((_DWORD *)this + 5);
    v86 = *((_QWORD *)this + 5);
    v87 = *((_QWORD *)this + 6);
    v85 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 8) = PathGetClusterSize(*v34);
    if ( (*((_BYTE *)this + 12) & 8) != 0 && (*((_DWORD *)this + 5) || (*((_BYTE *)this + 12) & 0x40) == 0) )
    {
      v39 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, int *, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 9) + 32LL))(
              *((_QWORD *)this + 9),
              *v34,
              &v82,
              v68);
    }
    v4 = 0;
    if ( v39 != -2147467263 )
    {
      v4 = v39;
    }
    if ( v4 || *((_DWORD *)this + 5) > *((_DWORD *)this + 4) )
    {
      if ( v4 == 1 )
      {
        v4 = 0;
      }
    }
    else
    {
      v4 = CShellTreeWalker::_WalkCurrentFolder(this);
    }
    v82 = *((_DWORD *)this + 6);
    v83 = *((_DWORD *)this + 7);
    v40 = *((_DWORD *)this + 5);
    v84 = v40;
    v86 = *((_QWORD *)this + 5);
    v87 = *((_QWORD *)this + 6);
    v85 = *((_DWORD *)this + 8);
    if ( (*((_BYTE *)this + 12) & 0x10) != 0 && (v40 || (*((_BYTE *)this + 12) & 0x40) == 0) )
    {
      (*(void (__fastcall **)(_QWORD, unsigned __int16 *, int *))(**((_QWORD **)this + 9) + 40LL))(
        *((_QWORD *)this + 9),
        *v34,
        &v82);
    }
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
  v69 = (size_t *)*((_QWORD *)this + 7);
  cFileName = (__int64)a2->cFileName;
  v78 = v69;
  v71 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v72 = &v78;
  p_hObject = (HANDLE *)&cFileName;
  v74 = &v71;
  v67 = 0LL;
  memset_0(v89, 0, 0x208uLL);
  v80 = 0LL;
  v76 = &v80;
  hObject = (HANDLE)260;
  v75 = v89;
  v19 = 0LL;
  v21 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
          (__int64)&v71,
          (WCHAR **)&v75,
          (size_t *)&hObject,
          &v76);
  v22 = -2147024882;
  if ( v21 < 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v67);
    wistd::function<bool (void)>::~function<bool (void)>((__int64)v70);
  }
  else
  {
    v23 = v80;
    if ( v80 > 0x104 )
    {
      while ( 1 )
      {
        v42 = (void *)v23;
        if ( !v23 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            3954LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v20);
        }
        v43 = CoTaskMemAlloc(2 * v23);
        if ( v43 )
        {
          *v43 = 0;
          v43[(_QWORD)v42 - 1] = 0;
        }
        v75 = v43;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          &v67,
          &v75);
        if ( v75 )
        {
          CoTaskMemFree(v75);
        }
        v29 = v67;
        if ( !v67 )
        {
          v22 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            375LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
            (const char *)0x8007000ELL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v67);
          wistd::function<bool (void)>::~function<bool (void)>((__int64)v70);
          goto LABEL_145;
        }
        v75 = v67;
        v76 = &v80;
        hObject = v42;
        if ( !v74 )
        {
          __fastfail(7u);
        }
        v21 = ((__int64 (__fastcall *)(void ***, LPVOID *, HANDLE *, size_t **))(*v74)[4])(v74, &v75, &hObject, &v76);
        if ( v21 < 0 )
        {
          break;
        }
        v23 = v80;
        if ( v80 <= (unsigned __int64)v42 )
        {
          goto LABEL_86;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v67);
      wistd::function<bool (void)>::~function<bool (void)>((__int64)v70);
      goto LABEL_89;
    }
    v24 = v80 - 1;
    v25 = 0x7FFFFFFFLL;
    if ( v80 - 1 < 0x7FFFFFFF && (v25 = v80 - 1, v80 == 1) )
    {
      v26 = v89;
    }
    else
    {
      v26 = v89;
      do
      {
        if ( !*(_WORD *)v26 )
        {
          break;
        }
        v26 += 2;
        --v25;
      }
      while ( v25 );
    }
    v27 = (v26 - v89) >> 1;
    if ( !v80 )
    {
      v24 = v27;
    }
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
          *(_DWORD *)_o__errno(v66) = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy_0(v28, v89, v30);
        }
      }
      v29[v30 / 2] = 0;
      v29[v24] = 0;
LABEL_86:
      v19 = v29;
      if ( v74 )
      {
        ((void (__fastcall *)(void ***))(*v74)[3])(v74);
      }
      v21 = 0;
LABEL_89:
      v22 = -2147024882;
      goto LABEL_90;
    }
    v67 = 0LL;
    v22 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      364LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)0x8007000ELL);
    if ( v74 )
    {
      ((void (__fastcall *)(void ***))(*v74)[3])(v74);
    }
LABEL_145:
    v21 = -2147024882;
  }
LABEL_90:
  v44 = 0LL;
  if ( v21 >= 0 )
  {
    v45 = (LPVOID *)((char *)this + 56);
    if ( *((_QWORD *)this + 7) )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v45);
    }
    *v45 = v19;
LABEL_94:
    LODWORD(v67) = *((_DWORD *)this + 8);
    v75 = 0LL;
    v76 = 0LL;
    hObject = CreateFileW((LPCWSTR)*v45, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
    if ( hObject == (HANDLE)-1LL )
    {
      v46 = GetLastError();
      v47 = v46 < 0;
      if ( v46 > 0 )
      {
        v47 = 1;
      }
      if ( v47 )
      {
        goto LABEL_101;
      }
    }
    LODWORD(v80) = 0;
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
                if ( v58 >= (unsigned int)v67 )
                {
                  v59 = v57;
                  v60 = v58 + v57;
                  v57 = -1LL;
                  if ( v60 >= v59 )
                  {
                    v57 = v60;
                  }
                  v56 = v60 < v59 ? 0x80070216 : 0;
                }
              }
              if ( !*v55 )
              {
                break;
              }
              v55 = (unsigned int *)((char *)v55 + *v55);
            }
            while ( v55 );
            v76 = (size_t *)v57;
            LODWORD(v80) = v56;
            v18 = (char *)pv;
            v44 = 0LL;
          }
          LocalFree(v49);
          goto LABEL_100;
        }
        Error = ResultFromKnownLastError();
        if ( Error != -2147024662 )
        {
          break;
        }
        v48 += i;
        v49 = (unsigned int *)LocalReAlloc(v49, v48, 0x42u);
        if ( !v49 )
        {
          goto LABEL_99;
        }
      }
      if ( Error < 0 )
      {
        v49 = 0LL;
      }
      v50 = Error;
      if ( Error >= 0 )
      {
        goto LABEL_110;
      }
    }
    else
    {
LABEL_99:
      v50 = -2147024882;
    }
LABEL_100:
    CloseHandle(hObject);
    v45 = (LPVOID *)((char *)this + 56);
    if ( v50 < 0 || (v80 & 0x80000000) != 0LL )
    {
LABEL_101:
      v51 = 1;
      v52 = v68;
      if ( (v68->dwFileAttributes & 0xA00) == 0 )
      {
        goto LABEL_132;
      }
      LODWORD(v75) = SHGetCompressedFileSizeW((__int64)*v45, (__int64)&v75 + 4);
      v44 = (unsigned __int64)v75;
    }
    else
    {
      v44 = (unsigned __int64)v76;
      v75 = v76;
      v52 = v68;
    }
    v51 = 0;
LABEL_132:
    PathRemoveFileSpecW((LPWSTR)*v45);
    if ( !v51 )
    {
      goto LABEL_133;
    }
    goto LABEL_128;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    139LL,
    (__int64)"shell\\shell32\\treewalk.cpp",
    (const char *)(unsigned int)v21);
  v67 = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v75,
    (char *)v69,
    0xFFFFFFFFFFFFFFFFuLL,
    v61);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    &v67,
    &v75);
  if ( v75 )
  {
    CoTaskMemFree(v75);
  }
  v45 = (LPVOID *)((char *)this + 56);
  if ( v67 )
  {
    v22 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 7,
      v67);
  }
  if ( v19 )
  {
    CoTaskMemFree(v19);
  }
  if ( v22 >= 0 )
  {
    goto LABEL_94;
  }
  v52 = v68;
LABEL_128:
  v62 = (unsigned __int64)&v18[*((unsigned int *)this + 8) - 1];
  v44 = v62 - v62 % *((unsigned int *)this + 8);
LABEL_133:
  *((_QWORD *)this + 6) += v44;
  v63 = *((_QWORD *)this + 6);
  v64 = 0;
  v82 = *((_DWORD *)this + 6);
  v83 = *((_DWORD *)this + 7);
  v84 = *((_DWORD *)this + 5);
  v86 = *((_QWORD *)this + 5);
  v87 = v63;
  v85 = *((_DWORD *)this + 8);
  pv = 0LL;
  if ( PathAllocCombine((PCWSTR)*v45, v52->cFileName, 1u, (PWSTR *)&pv) >= 0 )
  {
    v64 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, int *, struct _WIN32_FIND_DATAW *, unsigned __int64))(**((_QWORD **)this + 9) + 24LL))(
            *((_QWORD *)this + 9),
            pv,
            &v82,
            v52,
            v44);
  }
  if ( pv )
  {
    LocalFree(pv);
  }
  v4 = 0;
  if ( v64 != -2147467263 )
  {
    return v64;
  }
  return v4;
}
