/*
 * XREFs of ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800180F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800186F0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180349C38 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IconGridItemWorker::Serialize(IconGridItemWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v5; // rbx
  int v6; // ebp
  const WCHAR *v7; // r14
  __int16 v8; // r12
  __int64 v9; // rsi
  int v10; // eax
  int v11; // ebx
  LPWSTR ExtensionW; // rax
  const wchar_t *v13; // r9
  int v14; // eax
  const char *v15; // r9
  _WORD *v16; // rbx
  unsigned __int16 *v17; // rax
  const char *v18; // r9
  unsigned __int16 *v19; // r14
  LPVOID *v20; // rdi
  int v21; // eax
  LPVOID v22; // xmm0_8
  struct IStream *v23; // rsi
  int v24; // ebx
  __int64 v25; // rdx
  unsigned __int16 *v26; // rax
  int v27; // r11d
  int v28; // ecx
  __int64 v29; // r10
  __int64 v30; // rcx
  unsigned __int16 *v31; // r8
  unsigned __int16 *v32; // r9
  unsigned __int16 v33; // ax
  unsigned __int16 *v34; // rcx
  __int64 v35; // rdx
  unsigned __int16 *v36; // rax
  const unsigned __int16 *v37; // rcx
  unsigned __int16 *v38; // r8
  unsigned __int16 v39; // ax
  unsigned __int16 *v40; // rcx
  int v42; // eax
  unsigned int v43; // ebx
  int v44; // eax
  int v45; // eax
  LPVOID pv; // [rsp+30h] [rbp-458h] BYREF
  struct IStream *v47; // [rsp+38h] [rbp-450h] BYREF
  unsigned __int16 v48[256]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v49[256]; // [rsp+240h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  v47 = a2;
  v5 = *((_QWORD *)this + 5);
  v6 = *((_DWORD *)this + 8);
  v7 = (const WCHAR *)*((_QWORD *)this + 3);
  v8 = 0;
  v9 = -1LL;
  while ( 1 )
  {
    if ( v8 >= *(__int16 *)(v5 + 24) )
      return 2147942487LL;
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 40) + 4LL * v8) == v6
      && CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v5 + 32) + 8LL * v8), -1, v7, -1, 1) == 2 )
    {
      break;
    }
    ++v8;
  }
  if ( v8 == -1 )
    return 2147942487LL;
  v10 = StringCchPrintfW(v48, 0x100uLL, L"        Icon: Lookup index: %d -> %s", (unsigned int)v8, L"%s");
  v11 = 0;
  if ( v10 != -2147024774 )
    v11 = v10;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  pv = 0LL;
  if ( (*((_BYTE *)this + 32) & 2) != 0 )
  {
    v13 = L"folder";
  }
  else
  {
    ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 3));
    v13 = L"no_ext";
    if ( *ExtensionW )
      v13 = ExtensionW;
  }
  v14 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          L"\"%zu_%ls\"",
          v8 + 1LL,
          v13);
  if ( v14 < 0 )
  {
    v16 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175,
      (int)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
      (const char *)(unsigned int)v14);
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    v16 = pv;
  }
  do
    ++v9;
  while ( v16[v9] );
  if ( v9 == -33 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF72,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v15);
  v17 = (unsigned __int16 *)CoTaskMemAlloc(2 * v9 + 66);
  v19 = v17;
  if ( v17 )
  {
    *v17 = 0;
    v17[v9 + 32] = 0;
    v20 = (LPVOID *)((char *)this + 8);
    v21 = StringCchPrintfW(
            v17,
            v9 + 32,
            L"(%3.3f,%3.3f) parsingName: %s",
            *((float *)this + 2),
            *((float *)this + 3),
            v16);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x65,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v21);
  }
  else
  {
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      (void *)0x60,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      v18);
    v20 = (LPVOID *)((char *)this + 8);
  }
  if ( v16 )
    CoTaskMemFree(v16);
  v22 = *v20;
  pv = *v20;
  v23 = v47;
  if ( v47 )
  {
    LODWORD(v47) = 0;
    v44 = ((__int64 (__fastcall *)(struct IStream *, LPVOID *, __int64, struct IStream **))v23->lpVtbl->Write)(
            v23,
            &pv,
            8LL,
            &v47);
    v24 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v44);
      goto LABEL_61;
    }
    v22 = pv;
  }
  if ( !a3 )
  {
LABEL_75:
    v24 = 0;
    goto LABEL_61;
  }
  if ( v19 )
  {
    v24 = StringCchPrintfW(v49, 0x100uLL, v48, v19);
    if ( (int)(v24 + 0x80000000) >= 0 && v24 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v24);
      goto LABEL_62;
    }
  }
  else
  {
    v45 = StringCchPrintfW(v49, 0x100uLL, v48, v22);
    v24 = 0;
    if ( v45 != -2147024774 )
      v24 = v45;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v24);
      goto LABEL_64;
    }
  }
  v25 = 64000LL;
  v26 = a3;
  do
  {
    if ( !*v26 )
      break;
    ++v26;
    --v25;
  }
  while ( v25 );
  v27 = -2147024809;
  v28 = -2147024809;
  if ( v25 )
    v28 = 0;
  v29 = 2147483646LL;
  if ( v25 )
  {
    v30 = 2147483646LL;
    v31 = v49;
    v32 = &a3[64000 - v25];
    do
    {
      if ( !v30 )
        break;
      v33 = *v31;
      if ( !*v31 )
        break;
      ++v31;
      *v32++ = v33;
      --v30;
      --v25;
    }
    while ( v25 );
    v34 = v32 - 1;
    if ( v25 )
      v34 = v32;
    *v34 = 0;
    v28 = -2147024774;
    if ( v25 )
      v28 = 0;
  }
  v24 = 0;
  if ( v28 != -2147024774 )
    v24 = v28;
  if ( v24 >= 0 )
  {
    v35 = 64000LL;
    v36 = a3;
    do
    {
      if ( !*v36 )
        break;
      ++v36;
      --v35;
    }
    while ( v35 );
    if ( v35 )
    {
      v37 = L"\r\n";
      v38 = &a3[64000 - v35];
      do
      {
        if ( !v29 )
          break;
        v39 = *v37;
        if ( !*v37 )
          break;
        ++v37;
        *v38++ = v39;
        --v29;
        --v35;
      }
      while ( v35 );
      v40 = v38 - 1;
      if ( v35 )
        v40 = v38;
      *v40 = 0;
      v27 = -2147024774;
      if ( v35 )
        v27 = 0;
    }
    v24 = 0;
    if ( v27 != -2147024774 )
      v24 = v27;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v24);
      goto LABEL_61;
    }
    goto LABEL_75;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v24);
LABEL_61:
  if ( v19 )
LABEL_62:
    CoTaskMemFree(v19);
  if ( v24 < 0 )
  {
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v24);
    return (unsigned int)v24;
  }
  LOWORD(v47) = v8;
  if ( !v23 )
    return 0LL;
  LODWORD(pv) = 0;
  v42 = ((__int64 (__fastcall *)(struct IStream *, struct IStream **, __int64, LPVOID *))v23->lpVtbl->Write)(
          v23,
          &v47,
          2LL,
          &pv);
  v43 = v42;
  if ( v42 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v42);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)v43);
  return v43;
}
