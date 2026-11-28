/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1800117A0
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800113A0 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x18001114C (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     ?swap@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXAEAV12@@Z @ 0x180011390 (-swap@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x180134DFC (-CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z.c)
 *     ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z @ 0x18016647C (-IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopMatcher::GetCompatibility(
        struct DesktopMatchInformation *a1,
        struct DesktopData **a2,
        __int64 a3,
        enum IconLayoutCompatibility *a4,
        bool *a5)
{
  DesktopData *v5; // r14
  struct DesktopMatchInformation *v6; // r15
  struct DesktopData *v7; // rax
  bool v8; // dl
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned int v13; // edi
  unsigned int v14; // r15d
  const char *v15; // rsi
  __int64 v16; // rdx
  const char *v17; // r8
  _QWORD *v18; // rbx
  void *v19; // rsi
  HANDLE v20; // rax
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  unsigned __int64 v25; // rbx
  void *v26; // rax
  DesktopData *v27; // r12
  char v28; // r15
  unsigned __int64 v29; // r14
  int i; // ebx
  unsigned __int64 v31; // rdi
  int Workspace; // eax
  unsigned int v33; // esi
  unsigned __int64 v34; // rdx
  struct WorkspaceData *v35; // rax
  bool v36; // r13
  unsigned __int64 v37; // rcx
  _QWORD *v38; // r8
  __int64 v39; // rax
  bool v40; // zf
  unsigned __int64 v41; // r11
  int v42; // r10d
  unsigned __int64 v43; // rax
  __int64 v44; // rbx
  int v45; // eax
  unsigned int v46; // edi
  int v47; // eax
  unsigned int v48; // ebx
  struct WorkspaceData *v49; // rdi
  struct WorkspaceData *v50; // r13
  unsigned __int64 v51; // rbx
  __int64 v52; // rax
  bool v53; // cf
  unsigned __int64 v54; // rax
  unsigned __int64 *v55; // rax
  struct WorkspaceData *v56; // r15
  const char *v57; // r9
  unsigned __int64 v58; // r14
  __int64 v59; // rdx
  __int64 v60; // rdi
  _BYTE *v61; // r12
  __int64 v62; // rcx
  char *v63; // rax
  size_t v64; // rbx
  size_t v65; // r15
  char *v66; // rax
  char *v67; // rsi
  int v68; // r12d
  unsigned __int64 v69; // rcx
  float v70; // xmm2_4
  float v71; // xmm3_4
  float v72; // xmm0_4
  float v73; // xmm1_4
  float v74; // xmm7_4
  float v75; // xmm6_4
  float v76; // xmm4_4
  float v77; // xmm5_4
  float v78; // xmm5_4
  float v79; // xmm4_4
  bool v80; // si
  int v81; // edi
  float v82; // xmm6_4
  float v83; // xmm8_4
  float v84; // xmm5_4
  float v85; // xmm7_4
  unsigned __int64 m; // rdx
  __int64 v87; // rcx
  unsigned __int64 j; // rax
  _DWORD *v89; // r12
  bool v90; // r8
  _DWORD *v91; // rcx
  bool v92; // al
  bool v93; // cl
  __int64 v94; // r11
  HANDLE ProcessHeap; // rax
  __int64 v96; // rdx
  float *v97; // rdx
  float v98; // xmm7_4
  float v99; // xmm6_4
  float v100; // xmm4_4
  float v101; // xmm5_4
  float v102; // xmm3_4
  float v103; // xmm2_4
  float v104; // xmm0_4
  float v105; // xmm1_4
  float v106; // xmm7_4
  float v107; // xmm6_4
  float v108; // xmm4_4
  float v109; // xmm5_4
  GridWorkspaceWorker *v110; // rcx
  float v111; // xmm2_4
  int MonitorIndexMapForNewDesktop; // eax
  unsigned int v113; // ebx
  float v114; // xmm7_4
  float v115; // xmm8_4
  float v116; // xmm6_4
  unsigned __int64 k; // rdx
  __int64 v118; // rcx
  char *v119; // rdi
  void *v120; // r15
  DWORD LastError; // ebx
  unsigned __int64 v122; // rbx
  int v123; // [rsp+28h] [rbp-E0h]
  int v124; // [rsp+28h] [rbp-E0h]
  int v125; // [rsp+28h] [rbp-E0h]
  int v126; // [rsp+28h] [rbp-E0h]
  int v127; // [rsp+28h] [rbp-E0h]
  int v128; // [rsp+28h] [rbp-E0h]
  int v129; // [rsp+28h] [rbp-E0h]
  bool v130[8]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v131; // [rsp+40h] [rbp-C8h]
  LPVOID lpMem; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v133; // [rsp+50h] [rbp-B8h]
  DesktopData *v134; // [rsp+58h] [rbp-B0h]
  struct DesktopMatchInformation *v135; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v136; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v137; // [rsp+70h] [rbp-98h]
  struct WorkspaceData *v138; // [rsp+78h] [rbp-90h]
  unsigned __int64 v139; // [rsp+80h] [rbp-88h]
  enum IconLayoutCompatibility *v140; // [rsp+88h] [rbp-80h]
  bool *v141; // [rsp+90h] [rbp-78h]
  unsigned __int64 *v142; // [rsp+98h] [rbp-70h]
  char v143; // [rsp+A0h] [rbp-68h] BYREF
  struct WorkspaceData *v144; // [rsp+A8h] [rbp-60h] BYREF
  struct WorkspaceData *v145; // [rsp+B0h] [rbp-58h] BYREF
  struct WorkspaceData *v146; // [rsp+B8h] [rbp-50h] BYREF
  struct WorkspaceData *v147; // [rsp+C0h] [rbp-48h] BYREF
  void *v148; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v140 = a4;
  v5 = (DesktopData *)a2;
  v134 = (DesktopData *)a2;
  v6 = a1;
  v135 = a1;
  v141 = a5;
  *(_DWORD *)&v130[4] = 0;
  *a5 = 0;
  v7 = a2[11];
  v8 = !v7 || v7 == (struct DesktopData *)a2;
  v9 = *((_QWORD *)v5 + 5);
  v133 = v9;
  v10 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
  v11 = v9 - v10;
  if ( v9 <= v10 )
    v11 = v10 - v9;
  v137 = v11;
  if ( !v8 )
    return 0LL;
  v21 = *((_DWORD *)v6 + 5);
  if ( v21 )
  {
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 1 )
            return 0LL;
          if ( v9 <= v10 )
            return 0LL;
        }
        else if ( v9 >= v10 )
        {
          return 0LL;
        }
      }
      else if ( v9 != v10 + 1 )
      {
        return 0LL;
      }
    }
    else if ( v9 != v10 - 1 )
    {
      return 0LL;
    }
  }
  else if ( v11 )
  {
    return 0LL;
  }
  v130[1] = 0;
  v25 = 24 * v9;
  if ( !is_mul_ok(v9, 0x18uLL) )
    v25 = -1LL;
  v26 = operator new[](v25, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v26;
  lpMem = v26;
  if ( v26 )
  {
    memset_0(v26, 0, v25);
  }
  else
  {
    v19 = 0LL;
    lpMem = 0LL;
  }
  v148 = v19;
  if ( !v19 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x189,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL,
      v123);
    return 2147942414LL;
  }
  if ( *((_BYTE *)v6 + 56) )
  {
    v27 = (DesktopData *)*((_QWORD *)v6 + 1);
    if ( v9 > *((_QWORD *)v27 + 5) )
      goto LABEL_52;
    v28 = 1;
    v29 = 0LL;
    v130[0] = 0;
    for ( i = *((_BYTE *)v135 + 57) == 0; i <= 1; ++i )
    {
      v31 = 0LL;
      while ( v28 && v31 < *((_QWORD *)v27 + 5) )
      {
        v144 = 0LL;
        Workspace = DesktopData::GetWorkspace(v27, v31, &v144);
        v33 = Workspace;
        if ( Workspace < 0 )
        {
          v96 = 247LL;
LABEL_131:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v96,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
            (const char *)(unsigned int)Workspace,
            v123);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18D,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)v33,
            v129);
          CZeroInitNew::operator delete(lpMem);
          return v33;
        }
        v34 = v29;
        v35 = v144;
        v36 = *((_QWORD *)v144 + 9) || (*((_BYTE *)v144 + 40) & 1) != 0;
        if ( !i )
        {
          v36 = 0;
          if ( (*((_BYTE *)v144 + 40) & 1) != 0 )
          {
            for ( j = 0LL; ; j = v131 + 1 )
            {
              v131 = j;
              if ( j >= *((_QWORD *)v134 + 5) )
              {
                v34 = v29;
                goto LABEL_112;
              }
              v145 = 0LL;
              Workspace = DesktopData::GetWorkspace(v134, j, &v145);
              v33 = Workspace;
              if ( Workspace < 0 )
                break;
              if ( (*((_BYTE *)v145 + 40) & 1) != 0 )
              {
                v34 = v131;
                v36 = 1;
LABEL_112:
                v35 = v144;
                goto LABEL_39;
              }
            }
            v96 = 257LL;
            goto LABEL_131;
          }
        }
LABEL_39:
        if ( (*((_DWORD *)v35 + 10) & 1) != 0 )
        {
          if ( v130[0] )
            v36 = 0;
          else
            v130[0] = 1;
        }
        if ( (*((_BYTE *)v135 + 57) || *((_QWORD *)v35 + 9) || (*((_DWORD *)v35 + 10) & 1) == 0) && v36 )
        {
          v37 = 0LL;
          v38 = lpMem;
          while ( v37 < v29 )
          {
            if ( *((_QWORD *)lpMem + 3 * v37) == v34 )
              goto LABEL_49;
            ++v37;
          }
          v9 = v133;
          if ( v29 >= v133 )
          {
            v28 = 0;
          }
          else
          {
            v39 = 3 * v29;
            *((_DWORD *)lpMem + 2 * v39 + 4) = 0;
            v38[v39 + 1] = v31;
            v38[v39] = v34;
            ++v29;
          }
          ++v31;
        }
        else
        {
LABEL_49:
          v9 = v133;
          ++v31;
        }
      }
    }
    v19 = lpMem;
    v11 = v137;
    v40 = v29 == v9;
    v5 = v134;
    if ( !v40 )
LABEL_52:
      v28 = 0;
    if ( v28 )
    {
      v6 = v135;
      goto LABEL_55;
    }
    CZeroInitNew::operator delete(v19);
    return 0LL;
  }
  MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                   v5,
                                   v6,
                                   (struct MatchingWorkspaceMapping *)v19,
                                   v9,
                                   &v130[1]);
  v113 = MonitorIndexMapForNewDesktop;
  if ( MonitorIndexMapForNewDesktop < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x192,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)MonitorIndexMapForNewDesktop,
      v123);
    CZeroInitNew::operator delete(v19);
    return v113;
  }
LABEL_55:
  v41 = 0LL;
  v131 = 0LL;
  if ( v130[1] )
  {
    v42 = 1;
    LODWORD(v144) = 1;
    goto LABEL_114;
  }
  v42 = 100;
  LODWORD(v144) = 100;
  v43 = 0LL;
  while ( 1 )
  {
    v136 = v43;
    if ( v43 >= v9 )
    {
      v11 = v137;
LABEL_114:
      v89 = v140;
      v90 = *(_DWORD *)v140 == v42 && v42;
      v91 = (_DWORD *)((char *)v6 + 16);
      v92 = v42 == 2 && *v91 == 2;
      if ( v90 && (unsigned int)(*((_DWORD *)v6 + 5) - 3) <= 1 )
      {
        if ( v11 >= *((_QWORD *)v6 + 3) )
        {
LABEL_125:
          *v141 = *((_DWORD *)v6 + 4) != 0;
          if ( v19 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v19);
          }
          return 0LL;
        }
      }
      else
      {
        if ( v92 )
        {
          v93 = v41 < *((_QWORD *)v6 + 8);
          if ( v41 == *((_QWORD *)v6 + 8) )
          {
            v122 = CountOutOfOrderMapEntries((const struct MatchingWorkspaceMapping *)v19, v9);
            v93 = v122 < CountOutOfOrderMapEntries(
                           *((const struct MatchingWorkspaceMapping **)v6 + 5),
                           *((_QWORD *)v6 + 6));
            v42 = (int)v144;
          }
        }
        else
        {
          v93 = v42 > *(_DWORD *)v140;
        }
        if ( !v93 )
          goto LABEL_125;
        v91 = (_DWORD *)((char *)v6 + 16);
      }
      *v89 = v42;
      *((_QWORD *)v6 + 4) = v5;
      *v91 = *v89;
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::swap();
      *((_QWORD *)v6 + 6) = v9;
      *((_QWORD *)v6 + 3) = v11;
      *((_QWORD *)v6 + 8) = v94;
      v19 = v148;
      goto LABEL_125;
    }
    v147 = 0LL;
    v44 = 3 * v43;
    v45 = DesktopData::GetWorkspace(v5, *((_QWORD *)v19 + 3 * v43), &v147);
    v46 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v45,
        v123);
      CZeroInitNew::operator delete(v19);
      return v46;
    }
    v146 = 0LL;
    v47 = DesktopData::GetWorkspace(*((DesktopData **)v6 + 1), *((_QWORD *)v19 + v44 + 1), &v146);
    v48 = v47;
    if ( v47 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AC,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v47,
        v123);
      CZeroInitNew::operator delete(v19);
      return v48;
    }
    v49 = v146;
    v138 = v146;
    v50 = v147;
    if ( v147 == v146 )
    {
      v81 = 0;
      goto LABEL_154;
    }
    v51 = *((_QWORD *)v147 + 9);
    v139 = v51;
    if ( *((_BYTE *)v6 + 56) )
      break;
    v114 = 0.0;
    v115 = 0.0;
    v84 = 0.0;
    v116 = 0.0;
    for ( k = 0LL; k < v51; ++k )
    {
      v118 = *(_QWORD *)(*((_QWORD *)v147 + 8) + 8 * k);
      if ( k )
      {
        v114 = fminf(*(float *)(v118 + 8), v114);
        v115 = fminf(*(float *)(v118 + 12), v115);
        v84 = fmaxf(*(float *)(v118 + 8) + 1.0, v84);
        v116 = fmaxf(*(float *)(v118 + 12) + 1.0, v116);
      }
      else
      {
        v114 = *(float *)(v118 + 8);
        v115 = *(float *)(v118 + 12);
        v84 = v114 + 1.0;
        v116 = v115 + 1.0;
      }
    }
    if ( (float)*((int *)v146 + 6) < (float)(v84 - v114) || (float)*((int *)v146 + 7) < (float)(v116 - v115) )
    {
LABEL_149:
      v81 = 1;
      goto LABEL_154;
    }
    if ( *((_DWORD *)v146 + 6) != *((_DWORD *)v147 + 6) || *((_DWORD *)v146 + 7) != *((_DWORD *)v147 + 7) )
    {
      v110 = (struct WorkspaceData *)((char *)v146 + 16);
      v111 = v116;
      goto LABEL_153;
    }
    v81 = 4;
LABEL_154:
    v41 = v131;
    if ( v81 == 2 )
      v41 = ++v131;
    if ( v81 > (int)v144 )
      v81 = (int)v144;
    v42 = v81;
    LODWORD(v144) = v81;
    v43 = v136 + 1;
    v19 = lpMem;
    v9 = v133;
    v5 = v134;
    v6 = v135;
  }
  if ( !v51 || *((_DWORD *)v147 + 6) <= *((_DWORD *)v146 + 6) && *((_DWORD *)v147 + 7) <= *((_DWORD *)v146 + 7) )
  {
LABEL_96:
    v82 = 0.0;
    v83 = 0.0;
    v84 = 0.0;
    v85 = 0.0;
    for ( m = 0LL; m < *((_QWORD *)v49 + 9); ++m )
    {
      v87 = *(_QWORD *)(*((_QWORD *)v49 + 8) + 8 * m);
      if ( m )
      {
        v82 = fminf(*(float *)(v87 + 8), v82);
        v83 = fminf(*(float *)(v87 + 12), v83);
        v84 = fmaxf(*(float *)(v87 + 8) + 1.0, v84);
        v85 = fmaxf(*(float *)(v87 + 12) + 1.0, v85);
      }
      else
      {
        v82 = *(float *)(v87 + 8);
        v83 = *(float *)(v87 + 12);
        v84 = v82 + 1.0;
        v85 = v83 + 1.0;
      }
    }
    if ( (float)*((int *)v50 + 6) < (float)(v84 - v82) || (float)*((int *)v50 + 7) < (float)(v85 - v83) )
      goto LABEL_149;
    if ( *((_DWORD *)v50 + 6) != *((_DWORD *)v49 + 6) || *((_DWORD *)v50 + 7) != *((_DWORD *)v49 + 7) )
    {
      v110 = (struct WorkspaceData *)((char *)v50 + 16);
      v111 = v85;
LABEL_153:
      v81 = GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(v110, v84, v111) + 2;
      goto LABEL_154;
    }
    v81 = 4;
    goto LABEL_154;
  }
  v52 = 48 * v51;
  if ( !is_mul_ok(v51, 0x30uLL) )
    v52 = -1LL;
  v53 = __CFADD__(v52, 8LL);
  v54 = v52 + 8;
  if ( v53 )
    v54 = -1LL;
  v55 = (unsigned __int64 *)operator new[](v54, (const struct std::nothrow_t *)&std::nothrow);
  v142 = v55;
  if ( !v55
    || (*v55 = v51,
        v56 = (struct WorkspaceData *)(v55 + 1),
        v145 = (struct WorkspaceData *)(v55 + 1),
        `eh vector constructor iterator'(
          v55 + 1,
          0x30uLL,
          v51,
          (void (*)(void *))IconGridItemWorker::IconGridItemWorker,
          (void (*)(void *))IconGridItemWorker::~IconGridItemWorker),
        !v56) )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL,
      v123);
    goto LABEL_11;
  }
  v58 = 0LL;
  while ( 2 )
  {
    if ( v58 >= v51 )
    {
      v68 = *(_DWORD *)&v130[4] | 1;
      *(_DWORD *)&v130[4] |= 1u;
      v69 = 0LL;
      if ( v51 < 4 )
      {
        *(_DWORD *)&v130[4] = v68;
        if ( v51 )
        {
          v70 = 0.0;
          v71 = 0.0;
          v72 = 0.0;
          v73 = 0.0;
          goto LABEL_89;
        }
        v75 = 0.0;
        v74 = 0.0;
        v78 = 0.0;
        v79 = 0.0;
LABEL_92:
        v80 = (float)((float)*((int *)v138 + 6) + *((float *)v138 + 8)) > (float)(v78 - v75)
           && (float)((float)*((int *)v138 + 7) + *((float *)v138 + 9)) > (float)(v79 - v74);
        v81 = v80 ? 0x64 : 0;
        `eh vector destructor iterator'(
          v56,
          0x30uLL,
          *((_QWORD *)v56 - 1),
          (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
        operator delete((char *)v56 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v56 - 1)) | 8));
        if ( !v80 )
          goto LABEL_154;
        v49 = v138;
        goto LABEL_96;
      }
      v70 = 0.0;
      v71 = 0.0;
      v72 = 0.0;
      v73 = 0.0;
      while ( 1 )
      {
        v97 = (float *)((char *)v56 + 48 * v69);
        v98 = v97[3];
        v99 = v97[2];
        v100 = v99 + 1.0;
        v101 = v98 + 1.0;
        if ( !v69 )
          break;
        v99 = fminf(v99, v70);
        v98 = fminf(v98, v71);
        v100 = fmaxf(v100, v72);
        v101 = fmaxf(v101, v73);
        v102 = v97[15];
        v103 = v97[14];
        v104 = v103 + 1.0;
        v105 = v102 + 1.0;
        if ( v69 != -1LL )
          goto LABEL_137;
LABEL_138:
        v106 = v97[27];
        v107 = v97[26];
        v108 = v107 + 1.0;
        v109 = v106 + 1.0;
        if ( v69 != -2LL )
        {
          v107 = fminf(v107, v103);
          v106 = fminf(v106, v102);
          v108 = fmaxf(v108, v104);
          v109 = fmaxf(v109, v105);
        }
        v71 = v97[39];
        v70 = v97[38];
        v72 = v70 + 1.0;
        v73 = v71 + 1.0;
        if ( v69 != -3LL )
        {
          v70 = fminf(v70, v107);
          v71 = fminf(v71, v106);
          v72 = fmaxf(v72, v108);
          v73 = fmaxf(v73, v109);
        }
        v75 = v70;
        v74 = v71;
        v78 = v72;
        v79 = v73;
        v69 += 4LL;
        if ( v69 >= v51 - 3 )
        {
          if ( v69 >= v51 )
            goto LABEL_92;
          do
          {
LABEL_89:
            v74 = *((float *)v56 + 12 * v69 + 3);
            v75 = *((float *)v56 + 12 * v69 + 2);
            v76 = v75 + 1.0;
            v77 = v74 + 1.0;
            if ( v69 )
            {
              v75 = fminf(v75, v70);
              v74 = fminf(v74, v71);
              v76 = fmaxf(v76, v72);
              v77 = fmaxf(v77, v73);
            }
            v73 = v77;
            v72 = v76;
            v71 = v74;
            v70 = v75;
            v78 = v76;
            v79 = v73;
            ++v69;
          }
          while ( v69 < v51 );
          goto LABEL_92;
        }
      }
      v102 = v97[15];
      v103 = v97[14];
      v104 = v103 + 1.0;
      v105 = v102 + 1.0;
LABEL_137:
      v103 = fminf(v103, v99);
      v102 = fminf(v102, v98);
      v104 = fmaxf(v104, v100);
      v105 = fmaxf(v105, v101);
      goto LABEL_138;
    }
    if ( v58 < *((_QWORD *)v50 + 9) )
    {
      v59 = *(_QWORD *)(*((_QWORD *)v50 + 8) + 8 * v58);
      v60 = (__int64)v56 + 48 * v58 + 8;
      if ( !(struct WorkspaceData *)((char *)v56 + 48 * v58) )
        v60 = 0LL;
      *(_QWORD *)v60 = *(_QWORD *)(v59 + 8);
      *(_DWORD *)(v60 + 8) = *(_DWORD *)(v59 + 16);
      *(_DWORD *)(v60 + 24) = *(_DWORD *)(v59 + 32);
      v61 = *(_BYTE **)(v59 + 24);
      if ( !v61 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xF72,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v57);
      v62 = 0x7FFFFFFFLL;
      v63 = *(char **)(v59 + 24);
      do
      {
        if ( !*(_WORD *)v63 )
          break;
        v63 += 2;
        --v62;
      }
      while ( v62 );
      v64 = 2 * ((v63 - v61) >> 1);
      v65 = v64 + 2;
      v66 = (char *)CoTaskMemAlloc(v64 + 2);
      v67 = v66;
      if ( v66 )
      {
        if ( v64 )
        {
          if ( v65 < v64 )
          {
            memset_0(v66, 0, v65);
            *(_DWORD *)_o__errno() = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v66, v61, v64);
          }
        }
        *(_WORD *)&v67[v64] = 0;
      }
      v119 = (char *)(v60 + 16);
      if ( v119 == &v143 )
      {
        if ( v67 )
          CoTaskMemFree(v67);
      }
      else
      {
        v120 = *(void **)v119;
        if ( *(_QWORD *)v119 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v120);
          SetLastError(LastError);
        }
        *(_QWORD *)v119 = v67;
      }
      if ( !*(_QWORD *)v119 )
      {
        v13 = -2147024882;
        v14 = 162;
        LODWORD(v144) = 79;
        v15 = "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp";
        v16 = 33LL;
        v17 = "shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h";
        goto LABEL_10;
      }
      ++v58;
      v56 = v145;
      v51 = v139;
      continue;
    }
    break;
  }
  v13 = -2147024809;
  v145 = v56;
  v14 = 161;
  LODWORD(v144) = 23;
  v15 = "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h";
  v16 = 82LL;
  v17 = "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h";
LABEL_10:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v16, (unsigned int)v17, (const char *)v13, v123);
  wil::details::in1diag3::Return_Hr(retaddr, (void *)(unsigned int)v144, (unsigned int)v15, (const char *)v13, v124);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)v13,
    v125);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC1,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v13,
    v126);
  v18 = (_QWORD *)((char *)v145 - 8);
  `eh vector destructor iterator'(
    v145,
    0x30uLL,
    *((_QWORD *)v145 - 1),
    (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
  operator delete(v18, (const struct std::nothrow_t *)((48LL * *v18) | 8));
  v19 = lpMem;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x67,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v13,
    v127);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AE,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v13,
    v128);
  v20 = GetProcessHeap();
  HeapFree(v20, 0, v19);
  return v13;
}
