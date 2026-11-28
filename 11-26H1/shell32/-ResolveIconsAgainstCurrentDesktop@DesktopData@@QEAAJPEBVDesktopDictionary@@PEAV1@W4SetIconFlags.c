/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180012640
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x180010164 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18001377C (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800950C8 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800953B0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z @ 0x1800B3090 (-IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x1801475F8 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z @ 0x18014DAB0 (-UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
  unsigned __int64 v16; // rdi
  unsigned __int64 *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rdi
  __int64 v21; // rsi
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdi
  unsigned __int64 v27; // rdi
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rbx
  _QWORD *v30; // r13
  __int64 v31; // rcx
  struct IconGridItem **v32; // rax
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r13
  struct WorkspaceData *v35; // rdi
  int v36; // eax
  const char *v37; // r9
  struct WorkspaceData *v38; // rax
  size_t v39; // rdx
  size_t v40; // r12
  __int64 v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rdx
  char *v44; // r15
  __int64 v45; // rcx
  char *v46; // rax
  size_t v47; // rbx
  size_t v48; // rsi
  char *v49; // rax
  char *v50; // r14
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rsi
  __int64 v54; // rax
  DesktopData *v55; // r9
  struct IconGridItem *v56; // rbx
  unsigned __int64 m; // r13
  unsigned __int64 v58; // r14
  unsigned __int64 n; // rbx
  const WCHAR *v60; // r10
  __int64 v61; // rdi
  const WCHAR *v62; // r8
  unsigned __int64 v64; // r13
  struct WorkspaceData *v65; // rdi
  _QWORD *v66; // rbx
  int v67; // eax
  const char *v68; // r9
  struct WorkspaceData *v69; // rax
  size_t v70; // rdx
  size_t v71; // r15
  __int64 v72; // rcx
  __int64 v73; // rdi
  _QWORD *v74; // rdx
  char *v75; // rbx
  __int64 v76; // rcx
  char *v77; // rax
  size_t v78; // rsi
  size_t v79; // r12
  char *v80; // rax
  char *v81; // r14
  __int64 v82; // r9
  __int64 v83; // rdx
  struct IconGridItem **v84; // r14
  _QWORD *v85; // rdi
  unsigned __int64 v86; // rsi
  unsigned __int64 jj; // rbx
  struct IconGridItem *v88; // r8
  __int64 v89; // rcx
  _QWORD *v90; // r14
  unsigned __int64 v91; // rsi
  unsigned __int64 kk; // rbx
  __int64 v93; // r8
  __int64 v94; // rcx
  DesktopData *v95; // rsi
  unsigned __int64 v96; // r8
  struct IconGridItem *v97; // rcx
  __m128i v98; // xmm2
  __int64 v99; // r9
  char *v100; // r10
  struct IconGridItem **v101; // r11
  __m128i v102; // xmm0
  __m128i v103; // xmm1
  __m128i v104; // xmm1
  __m128i v105; // xmm1
  __int64 v106; // r9
  __m128i v107; // xmm2
  __m128i v108; // xmm2
  __int64 v109; // r9
  _QWORD *v110; // rsi
  void *v111; // r15
  DWORD LastError; // ebx
  _QWORD *v113; // rsi
  void *v114; // r12
  DWORD v115; // ebx
  unsigned __int64 k; // rdi
  unsigned __int64 ii; // rdi
  __int64 v118; // rsi
  __int64 v119; // rsi
  struct IconGridItem *v120; // rdi
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  int bIgnoreCaseb; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasec; // [rsp+20h] [rbp-E0h]
  int bIgnoreCased; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasee; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasef; // [rsp+20h] [rbp-E0h]
  int bIgnoreCaseg; // [rsp+20h] [rbp-E0h]
  int bIgnoreCaseh; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasei; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasej; // [rsp+20h] [rbp-E0h]
  __m128i v132; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v133; // [rsp+40h] [rbp-C0h]
  DesktopData *v134; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v135; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v136; // [rsp+58h] [rbp-A8h]
  __int64 v137; // [rsp+60h] [rbp-A0h]
  __int64 v138; // [rsp+68h] [rbp-98h]
  __int64 v139; // [rsp+70h] [rbp-90h]
  __int64 v140; // [rsp+78h] [rbp-88h]
  __int64 v141; // [rsp+80h] [rbp-80h]
  __int64 v142; // [rsp+88h] [rbp-78h]
  __int64 v143; // [rsp+90h] [rbp-70h]
  __int64 v144; // [rsp+98h] [rbp-68h]
  __int64 v145; // [rsp+A0h] [rbp-60h]
  __int64 v146; // [rsp+A8h] [rbp-58h]
  __int64 v147; // [rsp+B0h] [rbp-50h]
  __int64 v148; // [rsp+B8h] [rbp-48h]
  __int64 v149; // [rsp+C0h] [rbp-40h]
  size_t v150; // [rsp+C8h] [rbp-38h]
  char v151; // [rsp+D0h] [rbp-30h] BYREF
  char v152; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID *p_pv; // [rsp+E0h] [rbp-20h]
  LPVOID *v154; // [rsp+E8h] [rbp-18h]
  struct IconGridItem ***v155; // [rsp+F0h] [rbp-10h]
  char v156; // [rsp+F8h] [rbp-8h]
  LPVOID pv; // [rsp+100h] [rbp+0h] BYREF
  struct WorkspaceData *v158; // [rsp+108h] [rbp+8h] BYREF
  LPVOID v159; // [rsp+110h] [rbp+10h] BYREF
  struct IconGridItem **v160; // [rsp+118h] [rbp+18h] BYREF
  struct WorkspaceData *v161; // [rsp+120h] [rbp+20h] BYREF
  _QWORD *v162; // [rsp+128h] [rbp+28h] BYREF
  _QWORD *v163; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v3 = a3;
  v134 = a3;
  v132.m128i_i64[1] = (__int64)a1;
  v5 = (DesktopData *)*((_QWORD *)a1 + 11);
  if ( v5 && v5 != a1 || !*((_QWORD *)a1 + 5) )
    return 0LL;
  if ( *((_QWORD *)a3 + 7) )
  {
    v6 = *((_QWORD *)a3 + 9);
    v136 = v6;
  }
  else
  {
    v6 = 0LL;
    for ( i = 0LL; ; ++i )
    {
      v136 = v6;
      if ( i >= *((_QWORD *)v3 + 5) )
        break;
      v158 = 0LL;
      Workspace = DesktopData::GetWorkspace(v3, i, &v158);
      v9 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace,
          bIgnoreCase);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BC,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v9,
          bIgnoreCasef);
        return v9;
      }
      v6 += *((_QWORD *)v158 + 9);
    }
  }
  if ( *((_QWORD *)a1 + 7) )
  {
    v10 = *((_QWORD *)a1 + 9);
    v135 = v10;
  }
  else
  {
    v10 = 0LL;
    for ( j = 0LL; ; ++j )
    {
      v135 = v10;
      if ( j >= *((_QWORD *)a1 + 5) )
        break;
      v158 = 0LL;
      v12 = DesktopData::GetWorkspace(a1, j, &v158);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v12,
          bIgnoreCase);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BE,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v13,
          bIgnoreCaseg);
        return v13;
      }
      v10 += *((_QWORD *)v158 + 9);
    }
  }
  v14 = 32 * v6;
  if ( !is_mul_ok(v6, 0x20uLL) )
    v14 = -1LL;
  v15 = __CFADD__(v14, 8LL);
  v16 = v14 + 8;
  if ( v15 )
    v16 = -1LL;
  v17 = (unsigned __int64 *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
  v144 = 24LL;
  v18 = 16LL;
  v145 = 16LL;
  v19 = 8LL;
  v149 = 8LL;
  if ( v17 )
  {
    memset_0(v17, 0, v16);
    *v17 = v6;
    v20 = v17 + 1;
    v132.m128i_i64[0] = (__int64)(v17 + 1);
    `eh vector constructor iterator'(
      v17 + 1,
      0x20uLL,
      v6,
      (void (*)(void *))IconGridItem::IconGridItem,
      (void (*)(void *))IconGridItem::~IconGridItem);
    v21 = (__int64)(v17 + 4);
    v143 = (__int64)(v17 + 4);
    v138 = (__int64)(v17 + 3);
    v139 = (__int64)(v17 + 3);
    v140 = (__int64)(v17 + 3);
    v18 = (__int64)(v17 + 3);
    v19 = (__int64)(v17 + 2);
  }
  else
  {
    v20 = 0LL;
    v132.m128i_i64[0] = 0LL;
    v21 = 24LL;
    v143 = 24LL;
    v138 = 16LL;
    v139 = 16LL;
    v140 = 16LL;
  }
  v142 = v19;
  v141 = v18;
  v162 = v20;
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C1,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v162);
    return 2147942414LL;
  }
  v26 = 32 * v10;
  if ( !is_mul_ok(v10, 0x20uLL) )
    v26 = -1LL;
  v15 = __CFADD__(v26, 8LL);
  v27 = v26 + 8;
  if ( v15 )
    v27 = -1LL;
  v28 = (unsigned __int64 *)operator new[](v27, (const struct std::nothrow_t *)&std::nothrow);
  v29 = v28;
  if ( v28 )
  {
    memset_0(v28, 0, v27);
    *v29 = v10;
    v30 = v29 + 1;
    v133 = v29 + 1;
    `eh vector constructor iterator'(
      v29 + 1,
      0x20uLL,
      v10,
      (void (*)(void *))IconGridItem::IconGridItem,
      (void (*)(void *))IconGridItem::~IconGridItem);
    v144 = (__int64)(v29 + 4);
    v145 = (__int64)(v29 + 3);
    v146 = (__int64)(v29 + 3);
    v147 = (__int64)(v29 + 3);
    v31 = (__int64)(v29 + 3);
    v149 = (__int64)(v29 + 2);
  }
  else
  {
    v30 = 0LL;
    v133 = 0LL;
    v31 = 16LL;
    v146 = 16LL;
    v147 = 16LL;
  }
  v148 = v31;
  v163 = v30;
  if ( !v30 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v163);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v162);
    return 2147942414LL;
  }
  pv = CoTaskMemAlloc(8 * v6);
  v159 = CoTaskMemAlloc(8 * v10);
  v32 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
  v160 = v32;
  p_pv = &pv;
  v154 = &v159;
  v155 = &v160;
  v156 = 1;
  if ( !pv )
  {
    v25 = 720LL;
LABEL_180:
    v23 = -2147024882;
    goto LABEL_26;
  }
  if ( !v159 )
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
      v36 = IconGridItem::CloneFields(
              (IconGridItem *)(v132.m128i_i64[0] + 32 * k),
              (const struct IconGridItem *)(32 * k + *((_QWORD *)v3 + 7)));
      v23 = v36;
      if ( v36 < 0 )
      {
        v52 = 338LL;
        goto LABEL_189;
      }
    }
  }
  else
  {
    v34 = 0LL;
    v35 = 0LL;
LABEL_40:
    v158 = v35;
    if ( (unsigned __int64)v35 < *((_QWORD *)v3 + 5) )
    {
      v161 = 0LL;
      v36 = DesktopData::GetWorkspace(v3, (unsigned __int64)v35, &v161);
      v23 = v36;
      if ( v36 < 0 )
      {
        v52 = 347LL;
LABEL_189:
        v51 = (unsigned int)v36;
      }
      else
      {
        v137 = 32 * v34;
        v38 = v161;
        v39 = *((_QWORD *)v161 + 9);
        v150 = v39;
        v40 = 0LL;
        while ( 1 )
        {
          if ( v40 >= v39 )
          {
            qsort(
              (void *)(v137 + v132.m128i_i64[0]),
              v39,
              0x20uLL,
              lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
            v35 = (struct WorkspaceData *)((char *)v158 + 1);
            v3 = v134;
            goto LABEL_40;
          }
          if ( v40 >= *((_QWORD *)v38 + 9) )
          {
            v23 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x52,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL,
              bIgnoreCase);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL,
              bIgnoreCasec);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC1,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL,
              bIgnoreCased);
            v51 = 2147942487LL;
            v52 = 355LL;
            goto LABEL_56;
          }
          if ( v34 >= v6 )
            break;
          v41 = *(_QWORD *)(*((_QWORD *)v38 + 8) + 8 * v40);
          v42 = 32 * v34;
          v43 = v132.m128i_i64[0];
          *(_QWORD *)(v42 + v132.m128i_i64[0]) = *(_QWORD *)(v41 + 8);
          *(_DWORD *)(v42 + v43 + 8) = *(_DWORD *)(v41 + 16);
          *(_DWORD *)(v42 + v21) = *(_DWORD *)(v41 + 32);
          v44 = *(char **)(v41 + 24);
          if ( !v44 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xF72,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v37);
          v45 = 0x7FFFFFFFLL;
          v46 = v44;
          do
          {
            if ( !*(_WORD *)v46 )
              break;
            v46 += 2;
            --v45;
          }
          while ( v45 );
          v47 = 2 * ((v46 - v44) >> 1);
          v48 = v47 + 2;
          v49 = (char *)CoTaskMemAlloc(v47 + 2);
          v50 = v49;
          if ( v49 )
          {
            if ( v47 )
            {
              if ( v48 < v47 )
              {
                memset_0(v49, 0, v48);
                *(_DWORD *)_o__errno() = 34;
                invalid_parameter_noinfo();
              }
              else
              {
                memcpy_0(v49, v44, v47);
              }
            }
            *(_WORD *)&v50[v47] = 0;
          }
          if ( (char *)(v42 + v138) == &v151 )
          {
            if ( v50 )
            {
              CoTaskMemFree(v50);
              v118 = v141;
            }
            else
            {
              v118 = v140;
            }
            v110 = (_QWORD *)(v42 + v118);
          }
          else
          {
            v110 = (_QWORD *)(v42 + v139);
            v111 = *(void **)(v42 + v139);
            if ( v111 )
            {
              LastError = GetLastError();
              CoTaskMemFree(v111);
              SetLastError(LastError);
            }
            *v110 = v50;
          }
          if ( !*v110 )
          {
            v23 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
              (const char *)0x8007000ELL,
              bIgnoreCase);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4F,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
              (const char *)0x8007000ELL,
              bIgnoreCasee);
            v51 = 2147942414LL;
            v52 = 360LL;
            goto LABEL_56;
          }
          *(_DWORD *)(v42 + v142) = (_DWORD)v158;
          ++v34;
          ++v40;
          v38 = v161;
          v39 = v150;
          v21 = v143;
          v6 = v136;
        }
        v23 = -2147483637;
        v51 = 2147483659LL;
        v52 = 366LL;
      }
LABEL_56:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v51,
        bIgnoreCase);
      v25 = 724LL;
      goto LABEL_26;
    }
    v10 = v135;
  }
  v53 = v132.m128i_i64[0];
  v54 = v132.m128i_i64[0] + 32 * v6;
  v134 = (DesktopData *)v54;
  v55 = (DesktopData *)v132.m128i_i64[1];
  while ( 1 )
  {
    v56 = (struct IconGridItem *)*((_QWORD *)v55 + 7);
    if ( v53 == v54 )
      break;
    if ( v56 )
    {
      v120 = (struct IconGridItem *)((char *)v56 + 32 * *((_QWORD *)v55 + 9));
      while ( v56 != v120 )
      {
        if ( IconGridItem::IsSameFile((IconGridItem *)v53, v56) )
        {
          UpdateIconIfNeeded((const struct IconGridItem *)v53, v56);
          break;
        }
        v56 = (struct IconGridItem *)((char *)v56 + 32);
      }
      v55 = (DesktopData *)v132.m128i_i64[1];
    }
    else
    {
      for ( m = 0LL; m < *((_QWORD *)v55 + 5); ++m )
      {
        v158 = 0LL;
        v23 = DesktopData::GetWorkspace(v55, m, &v158);
        if ( v23 < 0 )
        {
          v24 = 675LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v23,
            bIgnoreCase);
          v25 = 725LL;
          goto LABEL_26;
        }
        v58 = *((_QWORD *)v158 + 9);
        for ( n = 0LL; n < v58; ++n )
        {
          if ( n >= *((_QWORD *)v158 + 9) )
          {
            v23 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x52,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL,
              bIgnoreCase);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL,
              bIgnoreCasea);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC1,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL,
              bIgnoreCaseb);
            v24 = 681LL;
            goto LABEL_25;
          }
          v60 = *(const WCHAR **)(v53 + 16);
          if ( v60 )
          {
            v61 = *(_QWORD *)(*((_QWORD *)v158 + 8) + 8 * n);
            v62 = *(const WCHAR **)(v61 + 24);
            if ( v62 )
            {
              v33 = *(unsigned int *)(v61 + 32);
              if ( (*(_BYTE *)(v53 + 24) & 1) == (*(_BYTE *)(v61 + 32) & 1) )
              {
                if ( *(_DWORD *)(v53 + 24) == (_DWORD)v33 && CompareStringOrdinal(v60, -1, v62, -1, 1) == 2 )
                {
LABEL_76:
                  v33 = *(unsigned int *)(v53 + 24);
                  if ( (*(_BYTE *)(v53 + 24) & 1) != (*(_BYTE *)(v61 + 32) & 1) )
                    *(_DWORD *)(v61 + 32) = v33;
                  break;
                }
              }
              else if ( CompareStringOrdinal(v60, -1, v62, -1, 1) == 2 )
              {
                goto LABEL_76;
              }
            }
          }
        }
        v55 = (DesktopData *)v132.m128i_i64[1];
      }
    }
    v53 += 32LL;
    v54 = (__int64)v134;
  }
  if ( v56 )
  {
    for ( ii = 0LL; ; ++ii )
    {
      if ( ii >= v10 )
      {
        v66 = v133;
        goto LABEL_106;
      }
      v67 = IconGridItem::CloneFields(
              (IconGridItem *)&v133[4 * ii],
              (const struct IconGridItem *)(32 * ii + *((_QWORD *)v55 + 7)));
      v23 = v67;
      if ( v67 < 0 )
        break;
      v55 = (DesktopData *)v132.m128i_i64[1];
    }
    v83 = 338LL;
    goto LABEL_206;
  }
  v64 = 0LL;
  v65 = 0LL;
  v66 = v133;
LABEL_87:
  v161 = v65;
  if ( (unsigned __int64)v65 < *((_QWORD *)v55 + 5) )
  {
    v158 = 0LL;
    v67 = DesktopData::GetWorkspace(v55, (unsigned __int64)v65, &v158);
    v23 = v67;
    if ( v67 >= 0 )
    {
      v137 = 32 * v64;
      v69 = v158;
      v70 = *((_QWORD *)v158 + 9);
      v134 = (DesktopData *)v70;
      v71 = 0LL;
      while ( 1 )
      {
        if ( v71 >= v70 )
        {
          v66 = v133;
          qsort(
            &v133[(unsigned __int64)v137 / 8],
            v70,
            0x20uLL,
            lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
          v65 = (struct WorkspaceData *)((char *)v161 + 1);
          v55 = (DesktopData *)v132.m128i_i64[1];
          goto LABEL_87;
        }
        if ( v71 >= *((_QWORD *)v69 + 9) )
        {
          v23 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL,
            bIgnoreCase);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL,
            bIgnoreCaseh);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC1,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)0x80070057LL,
            bIgnoreCasei);
          v82 = 2147942487LL;
          v83 = 355LL;
          goto LABEL_103;
        }
        if ( v64 >= v10 )
          break;
        v72 = *(_QWORD *)(*((_QWORD *)v69 + 8) + 8 * v71);
        v73 = 32 * v64;
        v74 = v133;
        v133[(unsigned __int64)v73 / 8] = *(_QWORD *)(v72 + 8);
        LODWORD(v74[(unsigned __int64)v73 / 8 + 1]) = *(_DWORD *)(v72 + 16);
        *(_DWORD *)(v73 + v144) = *(_DWORD *)(v72 + 32);
        v75 = *(char **)(v72 + 24);
        if ( !v75 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xF72,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v68);
        v76 = 0x7FFFFFFFLL;
        v77 = v75;
        do
        {
          if ( !*(_WORD *)v77 )
            break;
          v77 += 2;
          --v76;
        }
        while ( v76 );
        v78 = 2 * ((v77 - v75) >> 1);
        v79 = v78 + 2;
        v80 = (char *)CoTaskMemAlloc(v78 + 2);
        v81 = v80;
        if ( v80 )
        {
          if ( v78 )
          {
            if ( v79 < v78 )
            {
              memset_0(v80, 0, v79);
              *(_DWORD *)_o__errno() = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v80, v75, v78);
            }
          }
          *(_WORD *)&v81[v78] = 0;
        }
        if ( (char *)(v73 + v145) == &v152 )
        {
          if ( v81 )
          {
            CoTaskMemFree(v81);
            v119 = v148;
          }
          else
          {
            v119 = v147;
          }
          v113 = (_QWORD *)(v73 + v119);
        }
        else
        {
          v113 = (_QWORD *)(v73 + v146);
          v114 = *(void **)(v73 + v146);
          if ( v114 )
          {
            v115 = GetLastError();
            CoTaskMemFree(v114);
            SetLastError(v115);
          }
          *v113 = v81;
        }
        if ( !*v113 )
        {
          v23 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
            (const char *)0x8007000ELL,
            bIgnoreCase);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL,
            bIgnoreCasej);
          v82 = 2147942414LL;
          v83 = 360LL;
          goto LABEL_103;
        }
        *(_DWORD *)(v73 + v149) = (_DWORD)v161;
        ++v64;
        ++v71;
        v69 = v158;
        v70 = (size_t)v134;
        v10 = v135;
      }
      v23 = -2147483637;
      v82 = 2147483659LL;
      v83 = 366LL;
      goto LABEL_103;
    }
    v83 = 347LL;
LABEL_206:
    v82 = (unsigned int)v67;
LABEL_103:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v83,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v82,
      bIgnoreCase);
    v25 = 727LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v23,
      bIgnoreCase);
    CoTaskMemFree(pv);
    CoTaskMemFree(v159);
    CoTaskMemFree(v160);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v163);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v162);
    return (unsigned int)v23;
  }
  v6 = v136;
LABEL_106:
  if ( v6 )
  {
    v33 = 0LL;
    if ( v6 < 8 )
      goto LABEL_142;
    v107 = _mm_loadl_epi64(&v132);
    v108 = _mm_unpacklo_epi64(v107, v107);
    v109 = 0LL;
    do
    {
      *(__m128i *)((char *)pv + 8 * v33) = _mm_add_epi64(
                                             _mm_slli_epi64(
                                               _mm_add_epi64(
                                                 _mm_unpacklo_epi64((__m128i)v33, (__m128i)v33),
                                                 (__m128i)_xmm),
                                               5u),
                                             v108);
      *(__m128i *)((char *)pv + v109 + 16) = _mm_add_epi64(
                                               _mm_slli_epi64(
                                                 _mm_unpacklo_epi64((__m128i)(v33 + 2), (__m128i)(v33 + 3)),
                                                 5u),
                                               v108);
      *(__m128i *)((char *)pv + v109 + 32) = _mm_add_epi64(
                                               _mm_slli_epi64(
                                                 _mm_unpacklo_epi64((__m128i)(v33 + 4), (__m128i)(v33 + 5)),
                                                 5u),
                                               v108);
      *(__m128i *)((char *)pv + v109 + 48) = _mm_add_epi64(
                                               _mm_slli_epi64(
                                                 _mm_unpacklo_epi64((__m128i)(v33 + 6), (__m128i)(v33 + 7)),
                                                 5u),
                                               v108);
      v33 += 8LL;
      v109 += 64LL;
    }
    while ( v33 < (v6 & 0xFFFFFFFFFFFFFFF8uLL) );
    if ( v33 < v6 )
    {
LABEL_142:
      v106 = v132.m128i_i64[0];
      do
      {
        *((_QWORD *)pv + v33) = v106 + 32 * v33;
        ++v33;
      }
      while ( v33 < v6 );
    }
  }
  if ( v10 )
  {
    v96 = 0LL;
    if ( v10 < 8 )
      goto LABEL_210;
    v33 = (unsigned __int64)v159;
    if ( v160 <= (struct IconGridItem **)v159 + v10 - 1 && &v160[v10 - 1] >= v159 )
      goto LABEL_133;
    v33 = v10 & 0xFFFFFFFFFFFFFFF8uLL;
    v98 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v66, (__m128i)(unsigned __int64)v66);
    v99 = 0LL;
    v100 = (char *)v159;
    v101 = v160;
    do
    {
      v102 = _mm_add_epi64(
               _mm_slli_epi64(_mm_add_epi64(_mm_unpacklo_epi64((__m128i)v96, (__m128i)v96), (__m128i)_xmm), 5u),
               v98);
      *(__m128i *)&v100[8 * v96] = v102;
      *(__m128i *)&v101[v96] = v102;
      v103 = _mm_add_epi64(_mm_slli_epi64(_mm_unpacklo_epi64((__m128i)(v96 + 2), (__m128i)(v96 + 3)), 5u), v98);
      *(__m128i *)&v100[v99 * 8 + 16] = v103;
      *(__m128i *)&v101[v99 + 2] = v103;
      v104 = _mm_add_epi64(_mm_slli_epi64(_mm_unpacklo_epi64((__m128i)(v96 + 4), (__m128i)(v96 + 5)), 5u), v98);
      *(__m128i *)&v100[v99 * 8 + 32] = v104;
      *(__m128i *)&v101[v99 + 4] = v104;
      v105 = _mm_add_epi64(_mm_slli_epi64(_mm_unpacklo_epi64((__m128i)(v96 + 6), (__m128i)(v96 + 7)), 5u), v98);
      *(__m128i *)&v100[v99 * 8 + 48] = v105;
      *(__m128i *)&v101[v99 + 6] = v105;
      v96 += 8LL;
      v99 += 8LL;
    }
    while ( v96 < v33 );
    if ( v96 < v10 )
    {
LABEL_210:
      do
      {
        v33 = (unsigned __int64)v159;
LABEL_133:
        v97 = (struct IconGridItem *)&v66[4 * v96];
        *(_QWORD *)(v33 + 8 * v96) = v97;
        v160[v96++] = v97;
      }
      while ( v96 < v10 );
    }
  }
  v84 = v160;
  v85 = pv;
  v86 = 0LL;
  if ( v6 )
  {
    do
    {
      for ( jj = 0LL; jj < v10; ++jj )
      {
        v88 = v84[jj];
        if ( v88 )
        {
          v89 = v85[v86];
          if ( *(_DWORD *)(v89 + 24) == *((_DWORD *)v88 + 6)
            && CompareStringOrdinal(*(LPCWCH *)(v89 + 16), -1, *((LPCWCH *)v88 + 2), -1, 1) == 2 )
          {
            v84[jj] = 0LL;
            break;
          }
        }
      }
      ++v86;
    }
    while ( v86 < v6 );
    v85 = pv;
  }
  v90 = v159;
  v91 = 0LL;
  if ( v10 )
  {
    do
    {
      for ( kk = 0LL; kk < v6; ++kk )
      {
        v93 = v85[kk];
        if ( v93 )
        {
          v94 = v90[v91];
          if ( *(_DWORD *)(v94 + 24) == *(_DWORD *)(v93 + 24)
            && CompareStringOrdinal(*(LPCWCH *)(v94 + 16), -1, *(LPCWCH *)(v93 + 16), -1, 1) == 2 )
          {
            v85[kk] = 0LL;
            break;
          }
        }
      }
      ++v91;
    }
    while ( v91 < v10 );
    v85 = pv;
  }
  v95 = (DesktopData *)v132.m128i_i64[1];
  v23 = DesktopData::AddUnmappedIcons(v132.m128i_i64[1], v33, v85, v6);
  if ( v23 < 0 )
  {
    v25 = 742LL;
    goto LABEL_26;
  }
  v23 = DesktopData::DeleteIcons(v95, v160, v10);
  if ( v23 < 0 )
  {
    v25 = 743LL;
    goto LABEL_26;
  }
  CoTaskMemFree(pv);
  CoTaskMemFree(v159);
  CoTaskMemFree(v160);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v163);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v162);
  return 0LL;
}
