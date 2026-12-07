/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData *a1, __int64 a2, DesktopData *a3)
{
  DesktopData *v3; // r14
  DesktopData *v5; // rax
  unsigned __int64 v6; // r15
  unsigned __int64 i; // rbx
  int Workspace; // eax
  unsigned int v9; // edi
  unsigned __int64 v10; // r12
  unsigned __int64 j; // rbx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdi
  bool v15; // cf
  SIZE_T v16; // rdi
  char *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rax
  char *v20; // rdi
  __int64 v21; // rsi
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdi
  SIZE_T v27; // rdi
  char *v28; // rax
  char *v29; // rbx
  char *v30; // r13
  __int64 v31; // rcx
  struct IconGridItem **v32; // rax
  unsigned __int64 v33; // rdx
  const WCHAR *v34; // r8
  const char *v35; // r9
  unsigned __int64 v36; // r13
  struct WorkspaceData *v37; // rdi
  int v38; // eax
  const char *v39; // r9
  struct WorkspaceData *v40; // rax
  size_t v41; // rdx
  size_t v42; // r12
  __int64 v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rdx
  char *v46; // r15
  __int64 v47; // rcx
  char *v48; // rax
  size_t v49; // rbx
  size_t v50; // rsi
  char *v51; // rax
  char *v52; // r14
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rsi
  __int64 v56; // rax
  DesktopData *v57; // r9
  struct IconGridItem *v58; // rbx
  unsigned __int64 m; // r13
  unsigned __int64 v60; // r14
  unsigned __int64 n; // rbx
  const WCHAR *v62; // r10
  __int64 v63; // rdi
  unsigned __int64 v65; // r13
  struct WorkspaceData *v66; // rdi
  char *v67; // rbx
  int v68; // eax
  const char *v69; // r9
  struct WorkspaceData *v70; // rax
  size_t v71; // rdx
  size_t v72; // r15
  __int64 v73; // rcx
  __int64 v74; // rdi
  char *v75; // rdx
  char *v76; // rbx
  __int64 v77; // rcx
  char *v78; // rax
  size_t v79; // rsi
  size_t v80; // r12
  char *v81; // rax
  char *v82; // r14
  __int64 v83; // r9
  __int64 v84; // rdx
  struct IconGridItem **v85; // r14
  _QWORD *v86; // rdi
  unsigned __int64 v87; // rsi
  unsigned __int64 jj; // rbx
  struct IconGridItem *v89; // r8
  __int64 v90; // rcx
  _QWORD *v91; // r14
  unsigned __int64 v92; // rsi
  unsigned __int64 kk; // rbx
  __int64 v94; // r8
  __int64 v95; // rcx
  DesktopData *v96; // rsi
  unsigned __int64 v97; // r8
  struct IconGridItem *v98; // rcx
  __m128i v99; // xmm2
  __int64 v100; // r9
  char *v101; // r10
  struct IconGridItem **v102; // r11
  __m128i v103; // xmm0
  __m128i v104; // xmm1
  __m128i v105; // xmm1
  __m128i v106; // xmm1
  __int64 v107; // r9
  __m128i v108; // xmm2
  __m128i v109; // xmm2
  __int64 v110; // r9
  _QWORD *v111; // rsi
  void *v112; // r15
  DWORD LastError; // ebx
  _QWORD *v114; // rsi
  void *v115; // r12
  DWORD v116; // ebx
  unsigned __int64 k; // rdi
  unsigned __int64 ii; // rdi
  __int64 v119; // rsi
  __int64 v120; // rsi
  __int64 v121; // rcx
  struct IconGridItem *v122; // rdi
  __int64 v123; // rcx
  __m128i v124; // [rsp+30h] [rbp-D0h] BYREF
  char *v125; // [rsp+40h] [rbp-C0h]
  DesktopData *v126; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v127; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v128; // [rsp+58h] [rbp-A8h]
  __int64 v129; // [rsp+60h] [rbp-A0h]
  __int64 v130; // [rsp+68h] [rbp-98h]
  __int64 v131; // [rsp+70h] [rbp-90h]
  __int64 v132; // [rsp+78h] [rbp-88h]
  __int64 v133; // [rsp+80h] [rbp-80h]
  __int64 v134; // [rsp+88h] [rbp-78h]
  __int64 v135; // [rsp+90h] [rbp-70h]
  __int64 v136; // [rsp+98h] [rbp-68h]
  __int64 v137; // [rsp+A0h] [rbp-60h]
  __int64 v138; // [rsp+A8h] [rbp-58h]
  __int64 v139; // [rsp+B0h] [rbp-50h]
  __int64 v140; // [rsp+B8h] [rbp-48h]
  __int64 v141; // [rsp+C0h] [rbp-40h]
  size_t v142; // [rsp+C8h] [rbp-38h]
  char v143; // [rsp+D0h] [rbp-30h] BYREF
  char v144; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID *p_pv; // [rsp+E0h] [rbp-20h]
  LPVOID *v146; // [rsp+E8h] [rbp-18h]
  struct IconGridItem ***v147; // [rsp+F0h] [rbp-10h]
  char v148; // [rsp+F8h] [rbp-8h]
  LPVOID pv; // [rsp+100h] [rbp+0h] BYREF
  struct WorkspaceData *v150; // [rsp+108h] [rbp+8h] BYREF
  LPVOID v151; // [rsp+110h] [rbp+10h] BYREF
  struct IconGridItem **v152; // [rsp+118h] [rbp+18h] BYREF
  struct WorkspaceData *v153; // [rsp+120h] [rbp+20h] BYREF
  char *v154; // [rsp+128h] [rbp+28h] BYREF
  char *v155; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v3 = a3;
  v126 = a3;
  v124.m128i_i64[1] = (__int64)a1;
  v5 = (DesktopData *)*((_QWORD *)a1 + 11);
  if ( v5 && v5 != a1 || !*((_QWORD *)a1 + 5) )
  {
    return 0LL;
  }
  if ( *((_QWORD *)a3 + 7) )
  {
    v6 = *((_QWORD *)a3 + 9);
    v128 = v6;
  }
  else
  {
    v6 = 0LL;
    for ( i = 0LL; ; ++i )
    {
      v128 = v6;
      if ( i >= *((_QWORD *)v3 + 5) )
      {
        break;
      }
      v150 = 0LL;
      Workspace = DesktopData::GetWorkspace(v3, i, &v150);
      v9 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          324LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          700LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v9);
        return v9;
      }
      v6 += *((_QWORD *)v150 + 9);
    }
  }
  if ( *((_QWORD *)a1 + 7) )
  {
    v10 = *((_QWORD *)a1 + 9);
    v127 = v10;
  }
  else
  {
    v10 = 0LL;
    for ( j = 0LL; ; ++j )
    {
      v127 = v10;
      if ( j >= *((_QWORD *)a1 + 5) )
      {
        break;
      }
      v150 = 0LL;
      v12 = DesktopData::GetWorkspace(a1, j, &v150);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          324LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v12);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          702LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v13);
        return v13;
      }
      v10 += *((_QWORD *)v150 + 9);
    }
  }
  v14 = 32 * v6;
  if ( !is_mul_ok(v6, 0x20uLL) )
  {
    v14 = -1LL;
  }
  v15 = __CFADD__(v14, 8LL);
  v16 = v14 + 8;
  if ( v15 )
  {
    v16 = -1LL;
  }
  v17 = (char *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
  v136 = 24LL;
  v18 = 16LL;
  v137 = 16LL;
  v19 = 8LL;
  v141 = 8LL;
  if ( v17 )
  {
    memset_0(v17, 0, v16);
    *(_QWORD *)v17 = v6;
    v20 = v17 + 8;
    v124.m128i_i64[0] = (__int64)(v17 + 8);
    `eh vector constructor iterator'(v17 + 8, 32LL, v6, (void (__fastcall *)(char *))IconGridItem::IconGridItem);
    v21 = (__int64)(v17 + 32);
    v135 = (__int64)(v17 + 32);
    v130 = (__int64)(v17 + 24);
    v131 = (__int64)(v17 + 24);
    v132 = (__int64)(v17 + 24);
    v18 = (__int64)(v17 + 24);
    v19 = (__int64)(v17 + 16);
  }
  else
  {
    v20 = 0LL;
    v124.m128i_i64[0] = 0LL;
    v21 = 24LL;
    v135 = 24LL;
    v130 = 16LL;
    v131 = 16LL;
    v132 = 16LL;
  }
  v134 = v19;
  v133 = v18;
  v154 = v20;
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      705LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v154);
    return 2147942414LL;
  }
  v26 = 32 * v10;
  if ( !is_mul_ok(v10, 0x20uLL) )
  {
    v26 = -1LL;
  }
  v15 = __CFADD__(v26, 8LL);
  v27 = v26 + 8;
  if ( v15 )
  {
    v27 = -1LL;
  }
  v28 = (char *)operator new[](v27, (const struct std::nothrow_t *)&std::nothrow);
  v29 = v28;
  if ( v28 )
  {
    memset_0(v28, 0, v27);
    *(_QWORD *)v29 = v10;
    v30 = v29 + 8;
    v125 = v29 + 8;
    `eh vector constructor iterator'(v29 + 8, 32LL, v10, (void (__fastcall *)(char *))IconGridItem::IconGridItem);
    v136 = (__int64)(v29 + 32);
    v137 = (__int64)(v29 + 24);
    v138 = (__int64)(v29 + 24);
    v139 = (__int64)(v29 + 24);
    v31 = (__int64)(v29 + 24);
    v141 = (__int64)(v29 + 16);
  }
  else
  {
    v30 = 0LL;
    v125 = 0LL;
    v31 = 16LL;
    v138 = 16LL;
    v139 = 16LL;
  }
  v140 = v31;
  v155 = v30;
  if ( !v30 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      707LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v155);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v154);
    return 2147942414LL;
  }
  pv = CoTaskMemAlloc(8 * v6);
  v151 = CoTaskMemAlloc(8 * v10);
  v32 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
  v152 = v32;
  p_pv = &pv;
  v146 = &v151;
  v147 = &v152;
  v148 = 1;
  if ( !pv )
  {
    v25 = 720LL;
LABEL_180:
    v23 = -2147024882;
    goto LABEL_26;
  }
  if ( !v151 )
  {
    v25 = 721LL;
    goto LABEL_180;
  }
  if ( !v32 )
  {
    v25 = 722LL;
    goto LABEL_180;
  }
  if ( *((_QWORD *)v3 + 7) )
  {
    for ( k = 0LL; k < v6; ++k )
    {
      v38 = IconGridItem::CloneFields(
              (IconGridItem *)(v124.m128i_i64[0] + 32 * k),
              (const struct IconGridItem *)(32 * k + *((_QWORD *)v3 + 7)),
              (__int64)v34,
              v35);
      v23 = v38;
      if ( v38 < 0 )
      {
        v54 = 338LL;
        goto LABEL_189;
      }
    }
  }
  else
  {
    v36 = 0LL;
    v37 = 0LL;
LABEL_40:
    v150 = v37;
    if ( (unsigned __int64)v37 < *((_QWORD *)v3 + 5) )
    {
      v153 = 0LL;
      v38 = DesktopData::GetWorkspace(v3, (unsigned __int64)v37, &v153);
      v23 = v38;
      if ( v38 < 0 )
      {
        v54 = 347LL;
LABEL_189:
        v53 = (unsigned int)v38;
      }
      else
      {
        v129 = 32 * v36;
        v40 = v153;
        v41 = *((_QWORD *)v153 + 9);
        v142 = v41;
        v42 = 0LL;
        while ( 1 )
        {
          if ( v42 >= v41 )
          {
            qsort(
              (void *)(v129 + v124.m128i_i64[0]),
              v41,
              0x20uLL,
              lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
            v37 = (struct WorkspaceData *)((char *)v150 + 1);
            v3 = v126;
            goto LABEL_40;
          }
          if ( v42 >= *((_QWORD *)v40 + 9) )
          {
            v23 = -2147024809;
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
            wil::details::in1diag3::Return_Hr(
              retaddr,
              193LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL);
            v53 = 2147942487LL;
            v54 = 355LL;
            goto LABEL_56;
          }
          if ( v36 >= v6 )
          {
            break;
          }
          v43 = *(_QWORD *)(*((_QWORD *)v40 + 8) + 8 * v42);
          v44 = 32 * v36;
          v45 = v124.m128i_i64[0];
          *(_QWORD *)(v44 + v124.m128i_i64[0]) = *(_QWORD *)(v43 + 8);
          *(_DWORD *)(v44 + v45 + 8) = *(_DWORD *)(v43 + 16);
          *(_DWORD *)(v44 + v21) = *(_DWORD *)(v43 + 32);
          v46 = *(char **)(v43 + 24);
          if ( !v46 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              3954LL,
              (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v39);
          }
          v47 = 0x7FFFFFFFLL;
          v48 = v46;
          do
          {
            if ( !*(_WORD *)v48 )
            {
              break;
            }
            v48 += 2;
            --v47;
          }
          while ( v47 );
          v49 = 2 * ((v48 - v46) >> 1);
          v50 = v49 + 2;
          v51 = (char *)CoTaskMemAlloc(v49 + 2);
          v52 = v51;
          if ( v51 )
          {
            if ( v49 )
            {
              if ( v50 < v49 )
              {
                memset_0(v51, 0, v50);
                *(_DWORD *)_o__errno(v121) = 34;
                invalid_parameter_noinfo();
              }
              else
              {
                memcpy_0(v51, v46, v49);
              }
            }
            *(_WORD *)&v52[v49] = 0;
          }
          if ( (char *)(v44 + v130) == &v143 )
          {
            if ( v52 )
            {
              CoTaskMemFree(v52);
              v119 = v133;
            }
            else
            {
              v119 = v132;
            }
            v111 = (_QWORD *)(v44 + v119);
          }
          else
          {
            v111 = (_QWORD *)(v44 + v131);
            v112 = *(void **)(v44 + v131);
            if ( v112 )
            {
              LastError = GetLastError();
              CoTaskMemFree(v112);
              SetLastError(LastError);
            }
            *v111 = v52;
          }
          if ( !*v111 )
          {
            v23 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              33LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
              (const char *)0x8007000ELL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              79LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
              (const char *)0x8007000ELL);
            v53 = 2147942414LL;
            v54 = 360LL;
            goto LABEL_56;
          }
          *(_DWORD *)(v44 + v134) = (_DWORD)v150;
          ++v36;
          ++v42;
          v40 = v153;
          v41 = v142;
          v21 = v135;
          v6 = v128;
        }
        v23 = -2147483637;
        v53 = 2147483659LL;
        v54 = 366LL;
      }
LABEL_56:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v54,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v53);
      v25 = 724LL;
      goto LABEL_26;
    }
    v10 = v127;
  }
  v55 = v124.m128i_i64[0];
  v56 = v124.m128i_i64[0] + 32 * v6;
  v126 = (DesktopData *)v56;
  v57 = (DesktopData *)v124.m128i_i64[1];
  while ( 1 )
  {
    v58 = (struct IconGridItem *)*((_QWORD *)v57 + 7);
    if ( v55 == v56 )
    {
      break;
    }
    if ( v58 )
    {
      v122 = (struct IconGridItem *)((char *)v58 + 32 * *((_QWORD *)v57 + 9));
      while ( v58 != v122 )
      {
        if ( IconGridItem::IsSameFile((IconGridItem *)v55, v58) )
        {
          UpdateIconIfNeeded((const struct IconGridItem *)v55, v58);
          break;
        }
        v58 = (struct IconGridItem *)((char *)v58 + 32);
      }
      v57 = (DesktopData *)v124.m128i_i64[1];
    }
    else
    {
      for ( m = 0LL; m < *((_QWORD *)v57 + 5); ++m )
      {
        v150 = 0LL;
        v23 = DesktopData::GetWorkspace(v57, m, &v150);
        if ( v23 < 0 )
        {
          v24 = 675LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v24,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v23);
          v25 = 725LL;
          goto LABEL_26;
        }
        v60 = *((_QWORD *)v150 + 9);
        for ( n = 0LL; n < v60; ++n )
        {
          if ( n >= *((_QWORD *)v150 + 9) )
          {
            v23 = -2147024809;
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
            wil::details::in1diag3::Return_Hr(
              retaddr,
              193LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL);
            v24 = 681LL;
            goto LABEL_25;
          }
          v62 = *(const WCHAR **)(v55 + 16);
          if ( v62 )
          {
            v63 = *(_QWORD *)(*((_QWORD *)v150 + 8) + 8 * n);
            v34 = *(const WCHAR **)(v63 + 24);
            if ( v34 )
            {
              v33 = *(unsigned int *)(v63 + 32);
              if ( (*(_BYTE *)(v55 + 24) & 1) == (*(_BYTE *)(v63 + 32) & 1) )
              {
                if ( *(_DWORD *)(v55 + 24) == (_DWORD)v33 && CompareStringOrdinal(v62, -1, v34, -1, 1) == 2 )
                {
LABEL_76:
                  v33 = *(unsigned int *)(v55 + 24);
                  if ( (*(_BYTE *)(v55 + 24) & 1) != (*(_BYTE *)(v63 + 32) & 1) )
                  {
                    *(_DWORD *)(v63 + 32) = v33;
                  }
                  break;
                }
              }
              else if ( CompareStringOrdinal(v62, -1, v34, -1, 1) == 2 )
              {
                goto LABEL_76;
              }
            }
          }
        }
        v57 = (DesktopData *)v124.m128i_i64[1];
      }
    }
    v55 += 32LL;
    v56 = (__int64)v126;
  }
  if ( v58 )
  {
    for ( ii = 0LL; ; ++ii )
    {
      if ( ii >= v10 )
      {
        v67 = v125;
        goto LABEL_106;
      }
      v68 = IconGridItem::CloneFields(
              (IconGridItem *)&v125[32 * ii],
              (const struct IconGridItem *)(32 * ii + *((_QWORD *)v57 + 7)),
              (__int64)v34,
              (const char *)v57);
      v23 = v68;
      if ( v68 < 0 )
      {
        break;
      }
      v57 = (DesktopData *)v124.m128i_i64[1];
    }
    v84 = 338LL;
    goto LABEL_206;
  }
  v65 = 0LL;
  v66 = 0LL;
  v67 = v125;
LABEL_87:
  v153 = v66;
  if ( (unsigned __int64)v66 < *((_QWORD *)v57 + 5) )
  {
    v150 = 0LL;
    v68 = DesktopData::GetWorkspace(v57, (unsigned __int64)v66, &v150);
    v23 = v68;
    if ( v68 >= 0 )
    {
      v129 = 32 * v65;
      v70 = v150;
      v71 = *((_QWORD *)v150 + 9);
      v126 = (DesktopData *)v71;
      v72 = 0LL;
      while ( 1 )
      {
        if ( v72 >= v71 )
        {
          v67 = v125;
          qsort(&v125[v129], v71, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
          v66 = (struct WorkspaceData *)((char *)v153 + 1);
          v57 = (DesktopData *)v124.m128i_i64[1];
          goto LABEL_87;
        }
        if ( v72 >= *((_QWORD *)v70 + 9) )
        {
          v23 = -2147024809;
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
          wil::details::in1diag3::Return_Hr(
            retaddr,
            193LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)0x80070057LL);
          v83 = 2147942487LL;
          v84 = 355LL;
          goto LABEL_103;
        }
        if ( v65 >= v10 )
        {
          break;
        }
        v73 = *(_QWORD *)(*((_QWORD *)v70 + 8) + 8 * v72);
        v74 = 32 * v65;
        v75 = v125;
        *(_QWORD *)&v125[v74] = *(_QWORD *)(v73 + 8);
        *(_DWORD *)&v75[v74 + 8] = *(_DWORD *)(v73 + 16);
        *(_DWORD *)(v74 + v136) = *(_DWORD *)(v73 + 32);
        v76 = *(char **)(v73 + 24);
        if ( !v76 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            3954LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v69);
        }
        v77 = 0x7FFFFFFFLL;
        v78 = v76;
        do
        {
          if ( !*(_WORD *)v78 )
          {
            break;
          }
          v78 += 2;
          --v77;
        }
        while ( v77 );
        v79 = 2 * ((v78 - v76) >> 1);
        v80 = v79 + 2;
        v81 = (char *)CoTaskMemAlloc(v79 + 2);
        v82 = v81;
        if ( v81 )
        {
          if ( v79 )
          {
            if ( v80 < v79 )
            {
              memset_0(v81, 0, v80);
              *(_DWORD *)_o__errno(v123) = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v81, v76, v79);
            }
          }
          *(_WORD *)&v82[v79] = 0;
        }
        if ( (char *)(v74 + v137) == &v144 )
        {
          if ( v82 )
          {
            CoTaskMemFree(v82);
            v120 = v140;
          }
          else
          {
            v120 = v139;
          }
          v114 = (_QWORD *)(v74 + v120);
        }
        else
        {
          v114 = (_QWORD *)(v74 + v138);
          v115 = *(void **)(v74 + v138);
          if ( v115 )
          {
            v116 = GetLastError();
            CoTaskMemFree(v115);
            SetLastError(v116);
          }
          *v114 = v82;
        }
        if ( !*v114 )
        {
          v23 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            33LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
            (const char *)0x8007000ELL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            79LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL);
          v83 = 2147942414LL;
          v84 = 360LL;
          goto LABEL_103;
        }
        *(_DWORD *)(v74 + v141) = (_DWORD)v153;
        ++v65;
        ++v72;
        v70 = v150;
        v71 = (size_t)v126;
        v10 = v127;
      }
      v23 = -2147483637;
      v83 = 2147483659LL;
      v84 = 366LL;
      goto LABEL_103;
    }
    v84 = 347LL;
LABEL_206:
    v83 = (unsigned int)v68;
LABEL_103:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v84,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v83);
    v25 = 727LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v23);
    CoTaskMemFree(pv);
    CoTaskMemFree(v151);
    CoTaskMemFree(v152);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v155);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v154);
    return (unsigned int)v23;
  }
  v6 = v128;
LABEL_106:
  if ( v6 )
  {
    v33 = 0LL;
    if ( v6 < 8 )
    {
      goto LABEL_142;
    }
    v108 = _mm_loadl_epi64(&v124);
    v109 = _mm_unpacklo_epi64(v108, v108);
    v110 = 0LL;
    do
    {
      *(__m128i *)((char *)pv + 8 * v33) = _mm_add_epi64(
                                             _mm_slli_epi64(
                                               _mm_add_epi64(
                                                 _mm_unpacklo_epi64((__m128i)v33, (__m128i)v33),
                                                 (__m128i)_xmm),
                                               5u),
                                             v109);
      *(__m128i *)((char *)pv + v110 + 16) = _mm_add_epi64(
                                               _mm_slli_epi64(
                                                 _mm_unpacklo_epi64((__m128i)(v33 + 2), (__m128i)(v33 + 3)),
                                                 5u),
                                               v109);
      *(__m128i *)((char *)pv + v110 + 32) = _mm_add_epi64(
                                               _mm_slli_epi64(
                                                 _mm_unpacklo_epi64((__m128i)(v33 + 4), (__m128i)(v33 + 5)),
                                                 5u),
                                               v109);
      *(__m128i *)((char *)pv + v110 + 48) = _mm_add_epi64(
                                               _mm_slli_epi64(
                                                 _mm_unpacklo_epi64((__m128i)(v33 + 6), (__m128i)(v33 + 7)),
                                                 5u),
                                               v109);
      v33 += 8LL;
      v110 += 64LL;
    }
    while ( v33 < (v6 & 0xFFFFFFFFFFFFFFF8uLL) );
    if ( v33 < v6 )
    {
LABEL_142:
      v107 = v124.m128i_i64[0];
      do
      {
        *((_QWORD *)pv + v33) = v107 + 32 * v33;
        ++v33;
      }
      while ( v33 < v6 );
    }
  }
  if ( v10 )
  {
    v97 = 0LL;
    if ( v10 < 8 )
    {
      goto LABEL_210;
    }
    v33 = (unsigned __int64)v151;
    if ( v152 <= (struct IconGridItem **)v151 + v10 - 1 && &v152[v10 - 1] >= v151 )
    {
      goto LABEL_133;
    }
    v33 = v10 & 0xFFFFFFFFFFFFFFF8uLL;
    v99 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v67, (__m128i)(unsigned __int64)v67);
    v100 = 0LL;
    v101 = (char *)v151;
    v102 = v152;
    do
    {
      v103 = _mm_add_epi64(
               _mm_slli_epi64(_mm_add_epi64(_mm_unpacklo_epi64((__m128i)v97, (__m128i)v97), (__m128i)_xmm), 5u),
               v99);
      *(__m128i *)&v101[8 * v97] = v103;
      *(__m128i *)&v102[v97] = v103;
      v104 = _mm_add_epi64(_mm_slli_epi64(_mm_unpacklo_epi64((__m128i)(v97 + 2), (__m128i)(v97 + 3)), 5u), v99);
      *(__m128i *)&v101[v100 * 8 + 16] = v104;
      *(__m128i *)&v102[v100 + 2] = v104;
      v105 = _mm_add_epi64(_mm_slli_epi64(_mm_unpacklo_epi64((__m128i)(v97 + 4), (__m128i)(v97 + 5)), 5u), v99);
      *(__m128i *)&v101[v100 * 8 + 32] = v105;
      *(__m128i *)&v102[v100 + 4] = v105;
      v106 = _mm_add_epi64(_mm_slli_epi64(_mm_unpacklo_epi64((__m128i)(v97 + 6), (__m128i)(v97 + 7)), 5u), v99);
      *(__m128i *)&v101[v100 * 8 + 48] = v106;
      *(__m128i *)&v102[v100 + 6] = v106;
      v97 += 8LL;
      v100 += 8LL;
    }
    while ( v97 < v33 );
    if ( v97 < v10 )
    {
LABEL_210:
      do
      {
        v33 = (unsigned __int64)v151;
LABEL_133:
        v98 = (struct IconGridItem *)&v67[32 * v97];
        *(_QWORD *)(v33 + 8 * v97) = v98;
        v152[v97++] = v98;
      }
      while ( v97 < v10 );
    }
  }
  v85 = v152;
  v86 = pv;
  v87 = 0LL;
  if ( v6 )
  {
    do
    {
      for ( jj = 0LL; jj < v10; ++jj )
      {
        v89 = v85[jj];
        if ( v89 )
        {
          v90 = v86[v87];
          if ( *(_DWORD *)(v90 + 24) == *((_DWORD *)v89 + 6)
            && CompareStringOrdinal(*(LPCWCH *)(v90 + 16), -1, *((LPCWCH *)v89 + 2), -1, 1) == 2 )
          {
            v85[jj] = 0LL;
            break;
          }
        }
      }
      ++v87;
    }
    while ( v87 < v6 );
    v86 = pv;
  }
  v91 = v151;
  v92 = 0LL;
  if ( v10 )
  {
    do
    {
      for ( kk = 0LL; kk < v6; ++kk )
      {
        v94 = v86[kk];
        if ( v94 )
        {
          v95 = v91[v92];
          if ( *(_DWORD *)(v95 + 24) == *(_DWORD *)(v94 + 24)
            && CompareStringOrdinal(*(LPCWCH *)(v95 + 16), -1, *(LPCWCH *)(v94 + 16), -1, 1) == 2 )
          {
            v86[kk] = 0LL;
            break;
          }
        }
      }
      ++v92;
    }
    while ( v92 < v10 );
    v86 = pv;
  }
  v96 = (DesktopData *)v124.m128i_i64[1];
  v23 = DesktopData::AddUnmappedIcons((DesktopData *)v124.m128i_i64[1], v33, (__int64)v86, v6);
  if ( v23 < 0 )
  {
    v25 = 742LL;
    goto LABEL_26;
  }
  v23 = DesktopData::DeleteIcons(v96, v152, v10);
  if ( v23 < 0 )
  {
    v25 = 743LL;
    goto LABEL_26;
  }
  CoTaskMemFree(pv);
  CoTaskMemFree(v151);
  CoTaskMemFree(v152);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v155);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v154);
  return 0LL;
}
