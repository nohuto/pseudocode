/*
 * XREFs of ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WorkspaceData::Serialize(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v4; // ecx
  __int64 v7; // r15
  __int64 v8; // rdx
  unsigned __int16 *v9; // rax
  const wchar_t *v10; // r8
  __int64 v11; // rcx
  unsigned __int16 *v12; // r9
  unsigned __int16 *v13; // rcx
  int v14; // ebx
  const unsigned __int16 *v15; // rdi
  int v16; // ebx
  __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  int v19; // ecx
  unsigned __int16 *v20; // r9
  __int64 v21; // rcx
  unsigned __int16 *v22; // r8
  unsigned __int16 *v23; // rcx
  __int64 v24; // rdx
  unsigned __int16 *v25; // rax
  int v26; // ecx
  __int64 v27; // rcx
  const unsigned __int16 *v28; // r8
  unsigned __int16 *v29; // r9
  unsigned __int16 *v30; // rcx
  __int64 v31; // rdx
  unsigned __int64 v32; // r9
  unsigned __int16 *v34; // rcx
  int v35; // ecx
  int v36; // ebx
  __int64 v37; // rdx
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  struct IStreamVtbl *lpVtbl; // rax
  int v41; // eax
  __int64 v42; // rdx
  unsigned __int16 *v43; // rax
  int v44; // ecx
  unsigned __int16 *v45; // r9
  __int64 v46; // rcx
  unsigned __int16 *v47; // r8
  unsigned __int16 *v48; // rcx
  __int64 v49; // rdx
  unsigned __int16 *v50; // rax
  __int64 v51; // rcx
  const unsigned __int16 *v52; // r8
  unsigned __int16 *v53; // r9
  struct IStreamVtbl *v54; // rax
  int v55; // eax
  __int64 v56; // rdx
  unsigned __int16 *v57; // rax
  int v58; // ecx
  unsigned __int16 *v59; // r9
  __int64 v60; // rcx
  unsigned __int16 *v61; // r8
  unsigned __int16 *v62; // rcx
  __int64 v63; // rdx
  unsigned __int16 *v64; // rax
  int v65; // ecx
  __int64 v66; // rcx
  const unsigned __int16 *v67; // r8
  unsigned __int16 *v68; // r9
  unsigned __int16 *v69; // rcx
  __int64 v70; // rdx
  unsigned __int64 v71; // r9
  struct IStreamVtbl *v72; // rax
  int v73; // eax
  int v74; // eax
  unsigned int v75; // ebx
  __int64 v76; // rdx
  unsigned __int16 *v77; // rax
  int v78; // r9d
  const wchar_t *v79; // rcx
  unsigned __int16 *v80; // r8
  unsigned __int16 *v81; // rcx
  int v82; // ebx
  unsigned __int16 *v83; // rcx
  __int64 v84; // r9
  int v85; // ecx
  int v86; // ebx
  __int64 v87; // rdx
  unsigned __int16 *v88; // rax
  int v89; // ecx
  __int64 v90; // rcx
  unsigned __int16 *v91; // r8
  unsigned __int16 *v92; // rcx
  __int64 v93; // rdx
  unsigned __int64 v94; // r9
  __int64 v95; // rdx
  unsigned __int64 i; // rdi
  __int64 v97; // rcx
  __int64 v98; // rdx
  unsigned __int16 *v99; // rax
  unsigned __int16 *v100; // r9
  __int64 v101; // rcx
  unsigned __int16 *v102; // r8
  struct IStreamVtbl *v103; // rax
  int v104; // eax
  int v105; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v106; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v107[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v4 = -2147024809;
  v7 = 2147483646LL;
  if ( a3 )
  {
    v8 = 64000LL;
    v9 = a3;
    do
    {
      if ( !*v9 )
      {
        break;
      }
      ++v9;
      --v8;
    }
    while ( v8 );
    if ( v8 )
    {
      v10 = L"    Workspace Serialize Begin\r\n";
      v11 = 2147483646LL;
      v12 = &a3[64000 - v8];
      do
      {
        if ( !v11 )
        {
          break;
        }
        if ( !*v10 )
        {
          break;
        }
        *v12++ = *v10++;
        --v11;
        --v8;
      }
      while ( v8 );
      v13 = v12 - 1;
      if ( v8 )
      {
        v13 = v12;
      }
      *v13 = 0;
      v4 = -2147024774;
      if ( v8 )
      {
        v4 = 0;
      }
    }
    v14 = 0;
    if ( v4 != -2147024774 )
    {
      v14 = v4;
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        12LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
  }
  LODWORD(v106) = 65538;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v105 = 0;
    v41 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))lpVtbl->Write)(a2, &v106, 4LL, &v105);
    v16 = v41;
    if ( v41 < 0 )
    {
      v32 = (unsigned int)v41;
      v31 = 17LL;
      goto LABEL_52;
    }
  }
  v15 = L"\r\n";
  if ( a3 )
  {
    v16 = StringCchPrintfW(v107, 0x100uLL, L"      Version: %08X");
    if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024774 )
    {
      v31 = 47LL;
      goto LABEL_51;
    }
    v17 = 64000LL;
    v18 = a3;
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
    v19 = -2147024809;
    if ( v17 )
    {
      v20 = v107;
      v21 = 2147483646LL;
      v22 = &a3[64000 - v17];
      do
      {
        if ( !v21 )
        {
          break;
        }
        if ( !*v20 )
        {
          break;
        }
        *v22++ = *v20++;
        --v21;
        --v17;
      }
      while ( v17 );
      v23 = v22 - 1;
      if ( v17 )
      {
        v23 = v22;
      }
      *v23 = 0;
      v19 = -2147024774;
      if ( v17 )
      {
        v19 = 0;
      }
    }
    v16 = 0;
    if ( v19 != -2147024774 )
    {
      v16 = v19;
    }
    if ( v16 < 0 )
    {
      v31 = 49LL;
      goto LABEL_51;
    }
    v24 = 64000LL;
    v25 = a3;
    do
    {
      if ( !*v25 )
      {
        break;
      }
      ++v25;
      --v24;
    }
    while ( v24 );
    v26 = -2147024809;
    if ( v24 )
    {
      v27 = 2147483646LL;
      v28 = L"\r\n";
      v29 = &a3[64000 - v24];
      do
      {
        if ( !v27 )
        {
          break;
        }
        if ( !*v28 )
        {
          break;
        }
        *v29++ = *v28++;
        --v27;
        --v24;
      }
      while ( v24 );
      v30 = v29 - 1;
      if ( v24 )
      {
        v30 = v29;
      }
      *v30 = 0;
      v26 = -2147024774;
      if ( v24 )
      {
        v26 = 0;
      }
    }
    v16 = 0;
    if ( v26 != -2147024774 )
    {
      v16 = v26;
    }
    if ( v16 < 0 )
    {
      v31 = 50LL;
LABEL_51:
      v32 = (unsigned int)v16;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v32);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        66LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v16);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        14LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v16);
      return (unsigned int)v16;
    }
  }
  LODWORD(v106) = *((_DWORD *)this + 14);
  if ( a2 )
  {
    v54 = a2->lpVtbl;
    v105 = 0;
    v55 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))v54->Write)(a2, &v106, 4LL, &v105);
    v36 = v55;
    if ( v55 < 0 )
    {
      v38 = (unsigned int)v55;
      v37 = 17LL;
      goto LABEL_62;
    }
  }
  if ( a3 )
  {
    v36 = StringCchPrintfW(v107, 0x100uLL, L"      Link Shift X: %d");
    if ( (int)(v36 + 0x80000000) >= 0 && v36 != -2147024774 )
    {
      v37 = 47LL;
      goto LABEL_61;
    }
    v42 = 64000LL;
    v43 = a3;
    do
    {
      if ( !*v43 )
      {
        break;
      }
      ++v43;
      --v42;
    }
    while ( v42 );
    v44 = -2147024809;
    if ( v42 )
    {
      v45 = v107;
      v46 = 2147483646LL;
      v47 = &a3[64000 - v42];
      do
      {
        if ( !v46 )
        {
          break;
        }
        if ( !*v45 )
        {
          break;
        }
        *v47++ = *v45++;
        --v46;
        --v42;
      }
      while ( v42 );
      v48 = v47 - 1;
      if ( v42 )
      {
        v48 = v47;
      }
      *v48 = 0;
      v44 = -2147024774;
      if ( v42 )
      {
        v44 = 0;
      }
    }
    v36 = 0;
    if ( v44 != -2147024774 )
    {
      v36 = v44;
    }
    if ( v36 < 0 )
    {
      v37 = 49LL;
      goto LABEL_61;
    }
    v49 = 64000LL;
    v50 = a3;
    do
    {
      if ( !*v50 )
      {
        break;
      }
      ++v50;
      --v49;
    }
    while ( v49 );
    v35 = -2147024809;
    if ( v49 )
    {
      v51 = 2147483646LL;
      v52 = L"\r\n";
      v53 = &a3[64000 - v49];
      do
      {
        if ( !v51 )
        {
          break;
        }
        if ( !*v52 )
        {
          break;
        }
        *v53++ = *v52++;
        --v51;
        --v49;
      }
      while ( v49 );
      v34 = v53 - 1;
      if ( v49 )
      {
        v34 = v53;
      }
      *v34 = 0;
      v35 = -2147024774;
      if ( v49 )
      {
        v35 = 0;
      }
    }
    v36 = 0;
    if ( v35 != -2147024774 )
    {
      v36 = v35;
    }
    if ( v36 < 0 )
    {
      v37 = 50LL;
LABEL_61:
      v38 = (unsigned int)v36;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v37,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v38);
      v39 = 78LL;
LABEL_63:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v39,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v36);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        15LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v36);
      return (unsigned int)v36;
    }
  }
  LODWORD(v106) = *((_DWORD *)this + 15);
  if ( a2 )
  {
    v72 = a2->lpVtbl;
    v105 = 0;
    v73 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))v72->Write)(a2, &v106, 4LL, &v105);
    v36 = v73;
    if ( v73 < 0 )
    {
      v71 = (unsigned int)v73;
      v70 = 17LL;
      goto LABEL_136;
    }
  }
  if ( a3 )
  {
    v36 = StringCchPrintfW(v107, 0x100uLL, L"      Link Shift Y: %d");
    if ( (int)(v36 + 0x80000000) >= 0 && v36 != -2147024774 )
    {
      v70 = 47LL;
      goto LABEL_135;
    }
    v56 = 64000LL;
    v57 = a3;
    do
    {
      if ( !*v57 )
      {
        break;
      }
      ++v57;
      --v56;
    }
    while ( v56 );
    v58 = -2147024809;
    if ( v56 )
    {
      v59 = v107;
      v60 = 2147483646LL;
      v61 = &a3[64000 - v56];
      do
      {
        if ( !v60 )
        {
          break;
        }
        if ( !*v59 )
        {
          break;
        }
        *v61++ = *v59++;
        --v60;
        --v56;
      }
      while ( v56 );
      v62 = v61 - 1;
      if ( v56 )
      {
        v62 = v61;
      }
      *v62 = 0;
      v58 = -2147024774;
      if ( v56 )
      {
        v58 = 0;
      }
    }
    v36 = 0;
    if ( v58 != -2147024774 )
    {
      v36 = v58;
    }
    if ( v36 < 0 )
    {
      v70 = 49LL;
      goto LABEL_135;
    }
    v63 = 64000LL;
    v64 = a3;
    do
    {
      if ( !*v64 )
      {
        break;
      }
      ++v64;
      --v63;
    }
    while ( v63 );
    v65 = -2147024809;
    if ( v63 )
    {
      v66 = 2147483646LL;
      v67 = L"\r\n";
      v68 = &a3[64000 - v63];
      do
      {
        if ( !v66 )
        {
          break;
        }
        if ( !*v67 )
        {
          break;
        }
        *v68++ = *v67++;
        --v66;
        --v63;
      }
      while ( v63 );
      v69 = v68 - 1;
      if ( v63 )
      {
        v69 = v68;
      }
      *v69 = 0;
      v65 = -2147024774;
      if ( v63 )
      {
        v65 = 0;
      }
    }
    v36 = 0;
    if ( v65 != -2147024774 )
    {
      v36 = v65;
    }
    if ( v36 < 0 )
    {
      v70 = 50LL;
LABEL_135:
      v71 = (unsigned int)v36;
LABEL_136:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v70,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v71);
      v39 = 79LL;
      goto LABEL_63;
    }
  }
  v74 = (**((__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))this + 2))(
          (char *)this + 16,
          a2,
          a3);
  v75 = v74;
  if ( v74 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v74);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      16LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)v75);
    return v75;
  }
  v84 = *((_QWORD *)this + 9);
  v106 = v84;
  if ( a2 )
  {
    v103 = a2->lpVtbl;
    v105 = 0;
    v104 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))v103->Write)(a2, &v106, 8LL, &v105);
    v86 = v104;
    if ( v104 < 0 )
    {
      v94 = (unsigned int)v104;
      v93 = 17LL;
LABEL_186:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v93,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v94);
      v95 = 85LL;
LABEL_187:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v95,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v86);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        17LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v86);
      return (unsigned int)v86;
    }
    v84 = v106;
  }
  if ( a3 )
  {
    v86 = StringCchPrintfW(v107, 0x100uLL, L"      Icon Count: %d");
    if ( (int)(v86 + 0x80000000) >= 0 && v86 != -2147024774 )
    {
      v93 = 47LL;
      goto LABEL_185;
    }
    v98 = 64000LL;
    v99 = a3;
    do
    {
      if ( !*v99 )
      {
        break;
      }
      ++v99;
      --v98;
    }
    while ( v98 );
    v84 = 2147942487LL;
    v85 = -2147024809;
    if ( v98 )
    {
      v100 = v107;
      v101 = 2147483646LL;
      v102 = &a3[64000 - v98];
      do
      {
        if ( !v101 )
        {
          break;
        }
        if ( !*v100 )
        {
          break;
        }
        *v102++ = *v100++;
        --v101;
        --v98;
      }
      while ( v98 );
      v83 = v102 - 1;
      v84 = 2147942487LL;
      if ( v98 )
      {
        v83 = v102;
      }
      *v83 = 0;
      v85 = -2147024774;
      if ( v98 )
      {
        v85 = 0;
      }
    }
    v86 = 0;
    if ( v85 != -2147024774 )
    {
      v86 = v85;
    }
    if ( v86 < 0 )
    {
      v93 = 49LL;
      goto LABEL_185;
    }
    v87 = 64000LL;
    v88 = a3;
    do
    {
      if ( !*v88 )
      {
        break;
      }
      ++v88;
      --v87;
    }
    while ( v87 );
    v89 = -2147024809;
    if ( v87 )
    {
      v90 = 2147483646LL;
      v91 = &a3[64000 - v87];
      do
      {
        if ( !v90 )
        {
          break;
        }
        if ( !*v15 )
        {
          break;
        }
        *v91++ = *v15++;
        --v90;
        --v87;
      }
      while ( v87 );
      v92 = v91 - 1;
      if ( v87 )
      {
        v92 = v91;
      }
      *v92 = 0;
      v89 = -2147024774;
      if ( v87 )
      {
        v89 = 0;
      }
    }
    v86 = 0;
    if ( v89 != -2147024774 )
    {
      v86 = v89;
    }
    if ( v86 < 0 )
    {
      v93 = 50LL;
LABEL_185:
      v94 = (unsigned int)v86;
      goto LABEL_186;
    }
  }
  for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
  {
    v97 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * i);
    *(_QWORD *)(v97 + 40) = *((_QWORD *)this + 1);
    v86 = (**(__int64 (__fastcall ***)(__int64, struct IStream *, unsigned __int16 *, __int64))v97)(v97, a2, a3, v84);
    if ( v86 < 0 )
    {
      v95 = 93LL;
      goto LABEL_187;
    }
  }
  if ( !a3 )
  {
    return 0LL;
  }
  v76 = 64000LL;
  v77 = a3;
  do
  {
    if ( !*v77 )
    {
      break;
    }
    ++v77;
    --v76;
  }
  while ( v76 );
  v78 = -2147024809;
  if ( v76 )
  {
    v79 = L"    Workspace Serialize End\r\n";
    v80 = &a3[64000 - v76];
    do
    {
      if ( !v7 )
      {
        break;
      }
      if ( !*v79 )
      {
        break;
      }
      *v80++ = *v79++;
      --v7;
      --v76;
    }
    while ( v76 );
    v81 = v80 - 1;
    v78 = -2147024774;
    if ( v76 )
    {
      v81 = v80;
      v78 = 0;
    }
    *v81 = 0;
  }
  v82 = 0;
  if ( v78 != -2147024774 )
  {
    v82 = v78;
  }
  if ( v82 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    21LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v82);
  return (unsigned int)v82;
}
