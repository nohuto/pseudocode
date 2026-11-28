/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180017810
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180102AC0 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18000EDF0 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800186F0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800188F0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IconNameTable::WriteIcons(LPVOID *this, struct IStream *a2, unsigned __int16 *a3)
{
  IconNameTable *v4; // r15
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  int v8; // ecx
  __int64 v9; // rcx
  unsigned __int16 *v10; // r9
  unsigned __int16 *v11; // r8
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 *v15; // rax
  int v16; // ecx
  __int64 v17; // rcx
  const unsigned __int16 *v18; // r9
  unsigned __int16 *v19; // r8
  unsigned __int16 v20; // ax
  unsigned __int16 *v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  int v25; // eax
  unsigned __int64 v26; // rsi
  unsigned __int16 *v27; // r12
  __int64 v28; // rax
  LPWSTR ExtensionW; // rax
  const wchar_t *v30; // r9
  unsigned __int64 v31; // r13
  int v32; // eax
  int v33; // edi
  void *v34; // r14
  bool v35; // di
  void *v36; // r15
  int v37; // edx
  __int64 v38; // rax
  __int64 v39; // r10
  int v40; // ecx
  int v41; // eax
  int v42; // edi
  void *v43; // rbx
  __int64 v44; // rdx
  void *v45; // rcx
  DWORD LastError; // ebx
  unsigned __int16 **cotaskmem_string_nothrow; // rax
  unsigned int v48; // ebx
  __int64 *v49; // r14
  unsigned __int16 *v50; // r14
  __int64 v51; // rdx
  unsigned __int16 *v52; // rax
  int v53; // ecx
  __int64 v54; // rcx
  unsigned __int16 *v55; // r8
  unsigned __int16 *v56; // r9
  unsigned __int16 v57; // ax
  unsigned __int16 *v58; // rcx
  __int64 v59; // rdx
  unsigned __int16 *v60; // rax
  int v61; // ecx
  __int64 v62; // rcx
  const unsigned __int16 *v63; // r8
  unsigned __int16 *v64; // r9
  unsigned __int16 v65; // ax
  unsigned __int16 *v66; // rcx
  __int64 v67; // rdx
  unsigned __int64 v68; // r9
  __int64 v69; // rax
  unsigned int v70; // esi
  int v71; // eax
  unsigned __int64 v72; // r8
  int v73; // eax
  int v74; // eax
  int v75[2]; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v77; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v78; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v79; // [rsp+40h] [rbp-C0h] BYREF
  IconNameTable *v80; // [rsp+48h] [rbp-B8h]
  __int64 *v81; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v82; // [rsp+58h] [rbp-A8h]
  LPVOID *v83; // [rsp+60h] [rbp-A0h]
  LPVOID v84; // [rsp+68h] [rbp-98h]
  char v85; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v87; // [rsp+80h] [rbp-80h] BYREF
  int v88; // [rsp+88h] [rbp-78h] BYREF
  int v89; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v90; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v91[256]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v82 = a3;
  v81 = (__int64 *)a2;
  v4 = (IconNameTable *)this;
  v80 = (IconNameTable *)this;
  pv = this[2];
  if ( a2 )
  {
    v88 = 0;
    v25 = ((__int64 (__fastcall *)(struct IStream *, LPVOID *, __int64, int *))a2->lpVtbl->Write)(a2, &pv, 8LL, &v88);
    v5 = v25;
    if ( v25 < 0 )
    {
      v23 = (unsigned int)v25;
      v22 = 17LL;
      goto LABEL_36;
    }
  }
  if ( a3 )
  {
    v5 = StringCchPrintfW(v91, 0x100uLL, L"    Icon Lookup Table Count: %d");
    if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024774 )
    {
      v22 = 47LL;
      goto LABEL_35;
    }
    v6 = 64000LL;
    v7 = a3;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = -2147024809;
    if ( v6 )
    {
      v9 = 2147483646LL;
      v10 = v91;
      v11 = &a3[64000 - v6];
      do
      {
        if ( !v9 )
          break;
        v12 = *v10;
        if ( !*v10 )
          break;
        ++v10;
        *v11++ = v12;
        --v9;
        --v6;
      }
      while ( v6 );
      v13 = v11 - 1;
      if ( v6 )
        v13 = v11;
      *v13 = 0;
      v8 = -2147024774;
      if ( v6 )
        v8 = 0;
    }
    v5 = 0;
    if ( v8 != -2147024774 )
      v5 = v8;
    if ( v5 < 0 )
    {
      v22 = 49LL;
      goto LABEL_35;
    }
    v14 = 64000LL;
    v15 = a3;
    do
    {
      if ( !*v15 )
        break;
      ++v15;
      --v14;
    }
    while ( v14 );
    v16 = -2147024809;
    if ( v14 )
    {
      v17 = 2147483646LL;
      v18 = L"\r\n";
      v19 = &a3[64000 - v14];
      do
      {
        if ( !v17 )
          break;
        v20 = *v18;
        if ( !*v18 )
          break;
        ++v18;
        *v19++ = v20;
        --v17;
        --v14;
      }
      while ( v14 );
      v21 = v19 - 1;
      if ( v14 )
        v21 = v19;
      *v21 = 0;
      v16 = -2147024774;
      if ( v14 )
        v16 = 0;
    }
    v5 = 0;
    if ( v16 != -2147024774 )
      v5 = v16;
    if ( v5 < 0 )
    {
      v22 = 50LL;
LABEL_35:
      v23 = (unsigned int)v5;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v23);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  v26 = 0LL;
  while ( 1 )
  {
    if ( v26 >= *((_QWORD *)v4 + 2) )
      return 0LL;
    v27 = 0LL;
    v77 = 0LL;
    v87 = 0LL;
    v83 = &v87;
    v85 = 1;
    v28 = *((_QWORD *)v4 + 4);
    v84 = 0LL;
    pv = 0LL;
    if ( (*(_BYTE *)(v28 + 4 * v26) & 2) != 0 )
    {
      v30 = L"folder";
    }
    else
    {
      ExtensionW = PathFindExtensionW(*(LPCWSTR *)(*((_QWORD *)v4 + 3) + 8 * v26));
      v30 = L"no_ext";
      if ( *ExtensionW )
        v30 = ExtensionW;
    }
    v31 = v26 + 1;
    v32 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            L"\"%zu_%ls\"",
            v26 + 1,
            v30);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x175,
        (int)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
        (const char *)(unsigned int)v32);
      if ( pv )
        CoTaskMemFree(pv);
      v34 = 0LL;
    }
    else
    {
      v34 = pv;
      v84 = pv;
      v33 = 0;
    }
    v35 = v33 >= 0;
    v36 = v87;
    if ( v87 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v36);
      SetLastError(LastError);
    }
    v87 = v34;
    if ( !v35 )
      goto LABEL_52;
    cotaskmem_string_nothrow = (unsigned __int16 **)wil::make_cotaskmem_string_nothrow((wil *)&v79, 0LL, 0x104uLL);
    if ( &v77 != cotaskmem_string_nothrow )
    {
      v27 = *cotaskmem_string_nothrow;
      v77 = *cotaskmem_string_nothrow;
      *cotaskmem_string_nothrow = 0LL;
    }
    if ( v79 )
      CoTaskMemFree(v79);
    if ( !v27 )
      break;
    v48 = StringCchPrintfW(v27, 0x104uLL, L"      %03d: \"%ls\"", (unsigned int)v26, v87);
    if ( (int)(v48 + 0x80000000) >= 0 && v48 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)v48);
      if ( v87 )
        CoTaskMemFree(v87);
      CoTaskMemFree(v27);
      return v48;
    }
LABEL_52:
    pv = 0LL;
    v4 = v80;
    v37 = *(_DWORD *)(*((_QWORD *)v80 + 4) + 4 * v26);
    v38 = *((_QWORD *)v80 + 3);
    v39 = *(_QWORD *)(v38 + 8 * v26);
    if ( (v37 & 1) != 0 )
    {
      v40 = 124;
      if ( (v37 & 4) == 0 )
        v40 = 32;
      v41 = 92;
      if ( (v37 & 2) == 0 )
        v41 = 32;
      LODWORD(v76) = v40;
      v75[0] = v41;
      v42 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &pv,
              L"%ls%c%c%c",
              v39,
              62LL,
              *(_QWORD *)v75,
              v76,
              v77);
      v43 = pv;
      if ( v42 < 0 )
      {
        v44 = 102LL;
        goto LABEL_59;
      }
    }
    else
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v78,
        *(_QWORD *)(v38 + 8 * v26),
        -1LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &pv,
        &v78);
      if ( v78 )
        CoTaskMemFree(v78);
      v43 = pv;
      if ( !pv )
      {
        v42 = -2147024882;
        v44 = 107LL;
LABEL_59:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v44,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v42);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x83,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v42);
        if ( v43 )
          CoTaskMemFree(v43);
        v45 = v87;
        if ( !v87 )
          goto LABEL_123;
        goto LABEL_122;
      }
    }
    v49 = v81;
    if ( v81 )
    {
      if ( v43 )
      {
        v69 = -1LL;
        do
          ++v69;
        while ( *((_WORD *)v43 + v69) );
        v70 = v69 + 1;
        v90 = v69 + 1;
        v88 = 0;
        v71 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(*v81 + 32))(v81, &v90, 8LL, &v88);
        v42 = v71;
        if ( v71 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)(unsigned int)v71);
          v67 = 76LL;
          goto LABEL_118;
        }
        v72 = 2LL * v70;
        if ( v72 > 0xFFFFFFFF )
        {
          v42 = -2147024362;
          v67 = 79LL;
          goto LABEL_118;
        }
        v89 = 0;
        v73 = (*(__int64 (__fastcall **)(__int64 *, void *, unsigned __int64, int *))(*v49 + 32))(v49, v43, v72, &v89);
        v42 = v73;
        if ( v73 < 0 )
        {
          v68 = (unsigned int)v73;
          v67 = 82LL;
          goto LABEL_119;
        }
      }
      else
      {
        v74 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, v81, 0LL);
        v42 = v74;
        if ( v74 < 0 )
        {
          v68 = (unsigned int)v74;
          v67 = 71LL;
LABEL_119:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v67,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)v68);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x85,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
            (const char *)(unsigned int)v42);
          if ( v43 )
            CoTaskMemFree(v43);
          v45 = v87;
          if ( !v87 )
            goto LABEL_123;
LABEL_122:
          CoTaskMemFree(v45);
LABEL_123:
          if ( v27 )
            CoTaskMemFree(v27);
          return (unsigned int)v42;
        }
      }
    }
    v50 = v82;
    if ( v82 && v27 )
    {
      v51 = 64000LL;
      v52 = v82;
      do
      {
        if ( !*v52 )
          break;
        ++v52;
        --v51;
      }
      while ( v51 );
      v53 = -2147024809;
      if ( v51 )
      {
        v54 = 2147483646LL;
        v55 = v27;
        v56 = &v82[64000 - v51];
        do
        {
          if ( !v54 )
            break;
          v57 = *v55;
          if ( !*v55 )
            break;
          ++v55;
          *v56++ = v57;
          --v54;
          --v51;
        }
        while ( v51 );
        v58 = v56 - 1;
        if ( v51 )
          v58 = v56;
        *v58 = 0;
        v53 = -2147024774;
        if ( v51 )
          v53 = 0;
      }
      v42 = 0;
      if ( v53 != -2147024774 )
        v42 = v53;
      if ( v42 < 0 )
      {
        v67 = 88LL;
        goto LABEL_118;
      }
      v59 = 64000LL;
      v60 = v50;
      do
      {
        if ( !*v60 )
          break;
        ++v60;
        --v59;
      }
      while ( v59 );
      v61 = -2147024809;
      if ( v59 )
      {
        v62 = 2147483646LL;
        v63 = L"\r\n";
        v64 = &v50[64000 - v59];
        do
        {
          if ( !v62 )
            break;
          v65 = *v63;
          if ( !*v63 )
            break;
          ++v63;
          *v64++ = v65;
          --v62;
          --v59;
        }
        while ( v59 );
        v66 = v64 - 1;
        if ( v59 )
          v66 = v64;
        *v66 = 0;
        v61 = -2147024774;
        if ( v59 )
          v61 = 0;
      }
      v42 = 0;
      if ( v61 != -2147024774 )
        v42 = v61;
      if ( v42 < 0 )
      {
        v67 = 89LL;
LABEL_118:
        v68 = (unsigned int)v42;
        goto LABEL_119;
      }
    }
    v26 = v31;
    if ( v43 )
      CoTaskMemFree(v43);
    if ( v87 )
      CoTaskMemFree(v87);
    if ( v27 )
      CoTaskMemFree(v27);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)0x8007000ELL);
  if ( v87 )
    CoTaskMemFree(v87);
  return 2147942414LL;
}
