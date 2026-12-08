/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IconNameTable::WriteIcons(LPVOID *this, struct IStream *a2, unsigned __int16 *a3)
{
  LPVOID *v4; // r15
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
  _BYTE *v28; // rax
  LPWSTR ExtensionW; // rax
  const wchar_t *v30; // r9
  unsigned __int64 v31; // r13
  int v32; // eax
  const char *v33; // r9
  int v34; // edi
  void *v35; // r14
  bool v36; // di
  void *v37; // r15
  int v38; // edx
  _QWORD *v39; // rax
  __int64 v40; // r10
  int v41; // ecx
  int v42; // eax
  int v43; // edi
  void *v44; // rbx
  __int64 v45; // rdx
  void *v46; // rcx
  DWORD LastError; // ebx
  wil *cotaskmem_string_nothrow; // rax
  unsigned int v49; // ebx
  struct IStream *v50; // r14
  unsigned __int16 *v51; // r14
  __int64 v52; // rdx
  unsigned __int16 *v53; // rax
  int v54; // ecx
  __int64 v55; // rcx
  unsigned __int16 *v56; // r8
  unsigned __int16 *v57; // r9
  unsigned __int16 v58; // ax
  unsigned __int16 *v59; // rcx
  __int64 v60; // rdx
  unsigned __int16 *v61; // rax
  int v62; // ecx
  __int64 v63; // rcx
  const unsigned __int16 *v64; // r8
  unsigned __int16 *v65; // r9
  unsigned __int16 v66; // ax
  unsigned __int16 *v67; // rcx
  __int64 v68; // rdx
  unsigned __int64 v69; // r9
  __int64 v70; // rax
  unsigned int v71; // esi
  int v72; // eax
  unsigned __int64 v73; // r8
  int v74; // eax
  int v75; // eax
  int v76[2]; // [rsp+20h] [rbp-E0h]
  __int64 v77; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v78; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v79; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v80; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID *v81; // [rsp+48h] [rbp-B8h]
  struct IStream *v82; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v83; // [rsp+58h] [rbp-A8h]
  LPVOID *v84; // [rsp+60h] [rbp-A0h]
  LPVOID v85; // [rsp+68h] [rbp-98h]
  char v86; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v88; // [rsp+80h] [rbp-80h] BYREF
  int v89; // [rsp+88h] [rbp-78h] BYREF
  int v90; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v91; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v92[256]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v83 = a3;
  v82 = a2;
  v4 = this;
  v81 = this;
  pv = this[2];
  if ( a2 )
  {
    v89 = 0;
    v25 = ((__int64 (__fastcall *)(struct IStream *, LPVOID *, __int64, int *))a2->lpVtbl->Write)(a2, &pv, 8LL, &v89);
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
    v5 = StringCchPrintfW(v92, 0x100uLL, L"    Icon Lookup Table Count: %d");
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
      {
        break;
      }
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = -2147024809;
    if ( v6 )
    {
      v9 = 2147483646LL;
      v10 = v92;
      v11 = &a3[64000 - v6];
      do
      {
        if ( !v9 )
        {
          break;
        }
        v12 = *v10;
        if ( !*v10 )
        {
          break;
        }
        ++v10;
        *v11++ = v12;
        --v9;
        --v6;
      }
      while ( v6 );
      v13 = v11 - 1;
      if ( v6 )
      {
        v13 = v11;
      }
      *v13 = 0;
      v8 = -2147024774;
      if ( v6 )
      {
        v8 = 0;
      }
    }
    v5 = 0;
    if ( v8 != -2147024774 )
    {
      v5 = v8;
    }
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
      {
        break;
      }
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
        {
          break;
        }
        v20 = *v18;
        if ( !*v18 )
        {
          break;
        }
        ++v18;
        *v19++ = v20;
        --v17;
        --v14;
      }
      while ( v14 );
      v21 = v19 - 1;
      if ( v14 )
      {
        v21 = v19;
      }
      *v21 = 0;
      v16 = -2147024774;
      if ( v14 )
      {
        v16 = 0;
      }
    }
    v5 = 0;
    if ( v16 != -2147024774 )
    {
      v5 = v16;
    }
    if ( v5 < 0 )
    {
      v22 = 50LL;
LABEL_35:
      v23 = (unsigned int)v5;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v23);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        114LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  v26 = 0LL;
  while ( 1 )
  {
    if ( v26 >= (unsigned __int64)v4[2] )
    {
      return 0LL;
    }
    v27 = 0LL;
    v78 = 0LL;
    v88 = 0LL;
    v84 = &v88;
    v86 = 1;
    v28 = v4[4];
    v85 = 0LL;
    pv = 0LL;
    if ( (v28[4 * v26] & 2) != 0 )
    {
      v30 = L"folder";
    }
    else
    {
      ExtensionW = PathFindExtensionW(*((LPCWSTR *)v4[3] + v26));
      v30 = L"no_ext";
      if ( *ExtensionW )
      {
        v30 = ExtensionW;
      }
    }
    v31 = v26 + 1;
    v32 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            (char *)&pv,
            L"\"%zu_%ls\"",
            v26 + 1,
            v30);
    v34 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        373LL,
        (__int64)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
        (const char *)(unsigned int)v32);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      v35 = 0LL;
    }
    else
    {
      v35 = pv;
      v85 = pv;
      v34 = 0;
    }
    v36 = v34 >= 0;
    v37 = v88;
    if ( v88 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v37);
      SetLastError(LastError);
    }
    v88 = v35;
    if ( !v36 )
    {
      goto LABEL_52;
    }
    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow((wil *)&v80, 0LL, 0x104uLL, v33);
    if ( &v78 != (unsigned __int16 **)cotaskmem_string_nothrow )
    {
      v27 = *(unsigned __int16 **)cotaskmem_string_nothrow;
      v78 = *(unsigned __int16 **)cotaskmem_string_nothrow;
      *(_QWORD *)cotaskmem_string_nothrow = 0LL;
    }
    if ( v80 )
    {
      CoTaskMemFree(v80);
    }
    if ( !v27 )
    {
      break;
    }
    v49 = StringCchPrintfW(v27, 0x104uLL, L"      %03d: \"%ls\"", (unsigned int)v26, v88);
    if ( (int)(v49 + 0x80000000) >= 0 && v49 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        127LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)v49);
      if ( v88 )
      {
        CoTaskMemFree(v88);
      }
      CoTaskMemFree(v27);
      return v49;
    }
LABEL_52:
    pv = 0LL;
    v4 = v81;
    v38 = *((_DWORD *)v81[4] + v26);
    v39 = v81[3];
    v40 = v39[v26];
    if ( (v38 & 1) != 0 )
    {
      v41 = 124;
      if ( (v38 & 4) == 0 )
      {
        v41 = 32;
      }
      v42 = 92;
      if ( (v38 & 2) == 0 )
      {
        v42 = 32;
      }
      LODWORD(v77) = v41;
      v76[0] = v42;
      v43 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (char *)&pv,
              L"%ls%c%c%c",
              v40,
              62LL,
              *(_QWORD *)v76,
              v77,
              v78);
      v44 = pv;
      if ( v43 < 0 )
      {
        v45 = 102LL;
        goto LABEL_59;
      }
    }
    else
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v79,
        (char *)v39[v26],
        0xFFFFFFFFFFFFFFFFuLL,
        v33);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &pv,
        &v79);
      if ( v79 )
      {
        CoTaskMemFree(v79);
      }
      v44 = pv;
      if ( !pv )
      {
        v43 = -2147024882;
        v45 = 107LL;
LABEL_59:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v45,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v43);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v43);
        if ( v44 )
        {
          CoTaskMemFree(v44);
        }
        v46 = v88;
        if ( !v88 )
        {
          goto LABEL_123;
        }
        goto LABEL_122;
      }
    }
    v50 = v82;
    if ( v82 )
    {
      if ( v44 )
      {
        v70 = -1LL;
        do
        {
          ++v70;
        }
        while ( *((_WORD *)v44 + v70) );
        v71 = v70 + 1;
        v91 = v70 + 1;
        v89 = 0;
        v72 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))v82->lpVtbl->Write)(
                v82,
                &v91,
                8LL,
                &v89);
        v43 = v72;
        if ( v72 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            17LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)(unsigned int)v72);
          v68 = 76LL;
          goto LABEL_118;
        }
        v73 = 2LL * v71;
        if ( v73 > 0xFFFFFFFF )
        {
          v43 = -2147024362;
          v68 = 79LL;
          goto LABEL_118;
        }
        v90 = 0;
        v74 = ((__int64 (__fastcall *)(struct IStream *, void *, unsigned __int64, int *))v50->lpVtbl->Write)(
                v50,
                v44,
                v73,
                &v90);
        v43 = v74;
        if ( v74 < 0 )
        {
          v69 = (unsigned int)v74;
          v68 = 82LL;
          goto LABEL_119;
        }
      }
      else
      {
        v75 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, v82, 0LL);
        v43 = v75;
        if ( v75 < 0 )
        {
          v69 = (unsigned int)v75;
          v68 = 71LL;
LABEL_119:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v68,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)v69);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            133LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
            (const char *)(unsigned int)v43);
          if ( v44 )
          {
            CoTaskMemFree(v44);
          }
          v46 = v88;
          if ( !v88 )
          {
            goto LABEL_123;
          }
LABEL_122:
          CoTaskMemFree(v46);
LABEL_123:
          if ( v27 )
          {
            CoTaskMemFree(v27);
          }
          return (unsigned int)v43;
        }
      }
    }
    v51 = v83;
    if ( v83 && v27 )
    {
      v52 = 64000LL;
      v53 = v83;
      do
      {
        if ( !*v53 )
        {
          break;
        }
        ++v53;
        --v52;
      }
      while ( v52 );
      v54 = -2147024809;
      if ( v52 )
      {
        v55 = 2147483646LL;
        v56 = v27;
        v57 = &v83[64000 - v52];
        do
        {
          if ( !v55 )
          {
            break;
          }
          v58 = *v56;
          if ( !*v56 )
          {
            break;
          }
          ++v56;
          *v57++ = v58;
          --v55;
          --v52;
        }
        while ( v52 );
        v59 = v57 - 1;
        if ( v52 )
        {
          v59 = v57;
        }
        *v59 = 0;
        v54 = -2147024774;
        if ( v52 )
        {
          v54 = 0;
        }
      }
      v43 = 0;
      if ( v54 != -2147024774 )
      {
        v43 = v54;
      }
      if ( v43 < 0 )
      {
        v68 = 88LL;
        goto LABEL_118;
      }
      v60 = 64000LL;
      v61 = v51;
      do
      {
        if ( !*v61 )
        {
          break;
        }
        ++v61;
        --v60;
      }
      while ( v60 );
      v62 = -2147024809;
      if ( v60 )
      {
        v63 = 2147483646LL;
        v64 = L"\r\n";
        v65 = &v51[64000 - v60];
        do
        {
          if ( !v63 )
          {
            break;
          }
          v66 = *v64;
          if ( !*v64 )
          {
            break;
          }
          ++v64;
          *v65++ = v66;
          --v63;
          --v60;
        }
        while ( v60 );
        v67 = v65 - 1;
        if ( v60 )
        {
          v67 = v65;
        }
        *v67 = 0;
        v62 = -2147024774;
        if ( v60 )
        {
          v62 = 0;
        }
      }
      v43 = 0;
      if ( v62 != -2147024774 )
      {
        v43 = v62;
      }
      if ( v43 < 0 )
      {
        v68 = 89LL;
LABEL_118:
        v69 = (unsigned int)v43;
        goto LABEL_119;
      }
    }
    v26 = v31;
    if ( v44 )
    {
      CoTaskMemFree(v44);
    }
    if ( v88 )
    {
      CoTaskMemFree(v88);
    }
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    124LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)0x8007000ELL);
  if ( v88 )
  {
    CoTaskMemFree(v88);
  }
  return 2147942414LL;
}
