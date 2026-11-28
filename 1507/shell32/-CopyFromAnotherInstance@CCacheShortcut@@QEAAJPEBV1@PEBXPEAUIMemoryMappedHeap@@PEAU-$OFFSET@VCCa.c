/*
 * XREFs of ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x180142130
 * Callers:
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x1800F7F38 (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18013F670 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x18013D810 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 *     ?CopyFromAnotherInstance@CCacheTile@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@@Z @ 0x180143050 (-CopyFromAnotherInstance@CCacheTile@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@@Z.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180143FD0 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheShortcut::CopyFromAnotherInstance(
        __int64 a1,
        __int64 a2,
        char *a3,
        struct IMemoryMappedHeap *a4,
        _DWORD *a5)
{
  __int64 v5; // rsi
  const struct CCacheTile *v6; // r12
  char *v9; // rbp
  __int64 v10; // rax
  int v11; // edi
  unsigned __int16 *v12; // rdx
  unsigned int v13; // esi
  unsigned __int16 v14; // cx
  __int64 v15; // rax
  rsize_t v16; // rdx
  unsigned int *v17; // r14
  char *v18; // rbp
  __int64 v19; // rax
  unsigned __int64 v20; // r13
  _DWORD *v21; // r15
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // r14
  __int64 v24; // rax
  char *v25; // r9
  unsigned __int64 v26; // rdx
  signed __int64 v27; // rbp
  _WORD *v28; // rcx
  int v29; // r10d
  __int64 v30; // r8
  __int16 v31; // ax
  unsigned __int64 v32; // r14
  __int64 v33; // rax
  char *v34; // rbp
  _DWORD *v35; // r15
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // r14
  __int64 v38; // rax
  char *v39; // r9
  unsigned __int64 v40; // rdx
  signed __int64 v41; // rbp
  _WORD *v42; // rcx
  int v43; // r10d
  __int64 v44; // r8
  __int16 v45; // ax
  unsigned __int64 v46; // r14
  __int64 v47; // rax
  char *v48; // rbp
  _DWORD *v49; // r15
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // r14
  __int64 v52; // rax
  char *v53; // r9
  unsigned __int64 v54; // rdx
  signed __int64 v55; // rbp
  _WORD *v56; // rcx
  int v57; // r10d
  __int64 v58; // r8
  __int16 v59; // ax
  unsigned __int64 v60; // r14
  unsigned int v61; // eax
  const unsigned __int16 *v62; // rdx
  unsigned __int64 v63; // r8
  int v64; // eax
  __int64 v65; // rax
  char *v66; // rbp
  _DWORD *v67; // r15
  unsigned __int64 v68; // rsi
  unsigned __int64 v69; // r14
  __int64 v70; // rax
  char *v71; // r9
  unsigned __int64 v72; // rdx
  signed __int64 v73; // rbp
  _WORD *v74; // rcx
  int v75; // r10d
  __int64 v76; // r8
  __int16 v77; // ax
  unsigned __int64 v78; // r14
  unsigned int v79; // eax
  const unsigned __int16 *v80; // rdx
  unsigned __int64 v81; // r8
  int v82; // eax
  unsigned int v83; // eax
  const unsigned __int16 *v84; // rdx
  unsigned __int64 v85; // r8
  int v86; // eax
  __int64 v87; // rax
  char *v88; // rbp
  _DWORD *v89; // r15
  unsigned __int64 v90; // rsi
  unsigned __int64 v91; // r14
  __int64 v92; // rax
  char *v93; // r9
  unsigned __int64 v94; // rdx
  signed __int64 v95; // rbp
  _WORD *v96; // rcx
  int v97; // r10d
  __int64 v98; // r8
  __int16 v99; // ax
  unsigned __int64 v100; // r14
  unsigned int v101; // eax
  const unsigned __int16 *v102; // rdx
  unsigned __int64 v103; // r8
  int v104; // eax
  unsigned int v105; // eax
  const unsigned __int16 *v106; // rdx
  unsigned __int64 v107; // r8
  int v108; // eax
  unsigned int v109; // eax
  const unsigned __int16 *v110; // rdx
  int v111; // eax
  int v112; // eax
  __int64 v113; // r8
  __int64 v114; // rax
  __int64 v115; // rax
  __int64 v116; // rcx
  int v117; // eax
  __int64 v118; // r9
  __int64 v119; // rdx
  unsigned __int16 **v121; // [rsp+20h] [rbp-98h]
  __int64 v126; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v127; // [rsp+58h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = a1;
  v6 = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  v9 = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 8) = *a5;
  v10 = *(unsigned int *)(a2 + 12);
  if ( (_DWORD)v10 != -1 )
    v9 = &a3[v10];
  *(_DWORD *)(a1 + 12) = -1;
  v11 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v126);
  if ( v11 < 0 )
    goto LABEL_13;
  v12 = (unsigned __int16 *)v9;
  v13 = 0;
  if ( v9 )
  {
    v13 = 2;
    do
    {
      v14 = *v12;
      if ( !*v12 )
        break;
      v13 += v14;
      v12 = (unsigned __int16 *)((char *)v12 + v14);
    }
    while ( v12 );
  }
  v11 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, unsigned int *))(*(_QWORD *)a4 + 24LL))(
          a4,
          v13,
          &v127);
  if ( v11 < 0 )
  {
    v5 = a1;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x144,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      (int)v121);
    goto LABEL_14;
  }
  v15 = v127;
  v16 = v13;
  v5 = a1;
  *(_DWORD *)(a1 + 12) = v127;
  if ( (_DWORD)v15 == -1 )
    memcpy_s(0LL, v16, v9, (unsigned int)v16);
  else
    memcpy_s((void *const)(v126 + v15), v16, v9, v16);
LABEL_14:
  if ( v11 < 0 )
    return (unsigned int)v11;
  v17 = (unsigned int *)a2;
  v18 = 0LL;
  v19 = *(unsigned int *)(a2 + 44);
  if ( (_DWORD)v19 != -1 )
    v18 = &a3[v19];
  v20 = -1LL;
  v21 = (_DWORD *)(v5 + 44);
  v11 = 0;
  if ( v18 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( *(_WORD *)&v18[2 * v22] );
    v23 = v22 + 1;
    *v21 = -1;
    if ( v22 + 1 >= v22 && is_mul_ok(v23, 2uLL) && 2 * v23 <= 0xFFFFFFFF )
    {
      v11 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
              a4,
              (unsigned int)(2 * v23),
              v21);
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v126);
        v24 = (unsigned int)*v21;
        if ( (_DWORD)v24 == -1 )
        {
          v25 = 0LL;
        }
        else
        {
          v25 = (char *)(v126 + v24);
          if ( v126 + v24 )
          {
LABEL_28:
            if ( v23 <= 0x7FFFFFFF && v22 < 0x7FFFFFFF )
            {
              v26 = v22 + 1;
              v27 = v18 - v25;
              v28 = v25;
              v29 = 0;
              v30 = 0LL;
              while ( v26 != 1 )
              {
                v31 = *(_WORD *)((char *)v28 + v27);
                if ( !v31 )
                  break;
                *v28 = v31;
                ++v30;
                ++v28;
                if ( !--v26 )
                  goto LABEL_36;
              }
              if ( v26 )
                goto LABEL_37;
LABEL_36:
              --v28;
              v29 = -2147024774;
              --v30;
LABEL_37:
              *v28 = 0;
              v32 = v23 - v30;
              if ( v29 >= 0 && v32 > 1 && 2 * v32 > 2 )
                memset_0(&v25[2 * v30 + 2], 0, 2 * v32 - 2);
              goto LABEL_45;
            }
            if ( v22 == -1LL )
            {
LABEL_45:
              if ( v11 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x147,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v11,
                  (int)v121);
              v17 = (unsigned int *)a2;
              v5 = a1;
              goto LABEL_48;
            }
LABEL_42:
            *(_WORD *)v25 = 0;
            goto LABEL_45;
          }
        }
        if ( v22 != -1LL )
          goto LABEL_42;
        goto LABEL_28;
      }
    }
    else
    {
      v11 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x137,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      (int)v121);
    goto LABEL_45;
  }
LABEL_48:
  if ( v11 < 0 )
    return (unsigned int)v11;
  v33 = v17[13];
  if ( (_DWORD)v33 == -1 )
    v34 = 0LL;
  else
    v34 = &a3[v33];
  v35 = (_DWORD *)(v5 + 52);
  v11 = 0;
  if ( v34 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( *(_WORD *)&v34[2 * v36] );
    v37 = v36 + 1;
    *v35 = -1;
    if ( v36 + 1 >= v36 && is_mul_ok(v37, 2uLL) && 2 * v37 <= 0xFFFFFFFF )
    {
      v11 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
              a4,
              (unsigned int)(2 * v37),
              v35);
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v126);
        v38 = (unsigned int)*v35;
        if ( (_DWORD)v38 == -1 )
        {
          v39 = 0LL;
        }
        else
        {
          v39 = (char *)(v126 + v38);
          if ( v126 + v38 )
          {
LABEL_63:
            if ( v37 <= 0x7FFFFFFF && v36 < 0x7FFFFFFF )
            {
              v40 = v36 + 1;
              v41 = v34 - v39;
              v42 = v39;
              v43 = 0;
              v44 = 0LL;
              while ( v40 != 1 )
              {
                v45 = *(_WORD *)((char *)v42 + v41);
                if ( !v45 )
                  break;
                *v42 = v45;
                ++v44;
                ++v42;
                if ( !--v40 )
                  goto LABEL_71;
              }
              if ( v40 )
                goto LABEL_72;
LABEL_71:
              --v42;
              v43 = -2147024774;
              --v44;
LABEL_72:
              *v42 = 0;
              v46 = v37 - v44;
              if ( v43 >= 0 && v46 > 1 && 2 * v46 > 2 )
                memset_0(&v39[2 * v44 + 2], 0, 2 * v46 - 2);
              goto LABEL_80;
            }
            if ( v36 == -1LL )
            {
LABEL_80:
              if ( v11 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x14C,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v11,
                  (int)v121);
              v17 = (unsigned int *)a2;
              v5 = a1;
              goto LABEL_83;
            }
LABEL_77:
            *(_WORD *)v39 = 0;
            goto LABEL_80;
          }
        }
        if ( v36 != -1LL )
          goto LABEL_77;
        goto LABEL_63;
      }
    }
    else
    {
      v11 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x137,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      (int)v121);
    goto LABEL_80;
  }
LABEL_83:
  if ( v11 < 0 )
    return (unsigned int)v11;
  v47 = v17[12];
  if ( (_DWORD)v47 == -1 )
    v48 = 0LL;
  else
    v48 = &a3[v47];
  v49 = (_DWORD *)(v5 + 48);
  v11 = 0;
  if ( v48 )
  {
    v50 = -1LL;
    do
      ++v50;
    while ( *(_WORD *)&v48[2 * v50] );
    v51 = v50 + 1;
    *v49 = -1;
    if ( v50 + 1 >= v50 && is_mul_ok(v51, 2uLL) && 2 * v51 <= 0xFFFFFFFF )
    {
      v11 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
              a4,
              (unsigned int)(2 * v51),
              v49);
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v126);
        v52 = (unsigned int)*v49;
        if ( (_DWORD)v52 == -1 )
        {
          v53 = 0LL;
        }
        else
        {
          v53 = (char *)(v126 + v52);
          if ( v126 + v52 )
          {
LABEL_98:
            if ( v51 <= 0x7FFFFFFF && v50 < 0x7FFFFFFF )
            {
              v54 = v50 + 1;
              v55 = v48 - v53;
              v56 = v53;
              v57 = 0;
              v58 = 0LL;
              while ( v54 != 1 )
              {
                v59 = *(_WORD *)((char *)v56 + v55);
                if ( !v59 )
                  break;
                *v56 = v59;
                ++v58;
                ++v56;
                if ( !--v54 )
                  goto LABEL_106;
              }
              if ( v54 )
                goto LABEL_107;
LABEL_106:
              --v56;
              v57 = -2147024774;
              --v58;
LABEL_107:
              *v56 = 0;
              v60 = v51 - v58;
              if ( v57 >= 0 && v60 > 1 && 2 * v60 > 2 )
                memset_0(&v53[2 * v58 + 2], 0, 2 * v60 - 2);
              goto LABEL_115;
            }
            if ( v50 == -1LL )
            {
LABEL_115:
              if ( v11 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x151,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v11,
                  (int)v121);
              v17 = (unsigned int *)a2;
              v5 = a1;
              goto LABEL_118;
            }
LABEL_112:
            *(_WORD *)v53 = 0;
            goto LABEL_115;
          }
        }
        if ( v50 != -1LL )
          goto LABEL_112;
        goto LABEL_98;
      }
    }
    else
    {
      v11 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x137,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      (int)v121);
    goto LABEL_115;
  }
LABEL_118:
  if ( v11 < 0 )
    return (unsigned int)v11;
  v61 = v17[14];
  if ( v61 != -1 )
  {
    v11 = 0;
    v62 = (const unsigned __int16 *)&a3[v61];
    if ( v62 )
    {
      v63 = -1LL;
      do
        ++v63;
      while ( v62[v63] );
      v64 = OWSTR::_AllocStringWorker(a4, v62, v63, (struct OWSTR *)(v5 + 56), v121);
      v11 = v64;
      if ( v64 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x137,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v64,
          (int)v121);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x156,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v121);
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v65 = v17[15];
  v66 = 0LL;
  if ( (_DWORD)v65 != -1 )
    v66 = &a3[v65];
  v67 = (_DWORD *)(v5 + 60);
  v11 = 0;
  if ( v66 )
  {
    v68 = -1LL;
    do
      ++v68;
    while ( *(_WORD *)&v66[2 * v68] );
    v69 = v68 + 1;
    *v67 = -1;
    if ( v68 + 1 >= v68 && is_mul_ok(v69, 2uLL) && 2 * v69 <= 0xFFFFFFFF )
    {
      v11 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
              a4,
              (unsigned int)(2 * v69),
              v67);
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v126);
        v70 = (unsigned int)*v67;
        if ( (_DWORD)v70 == -1 )
        {
          v71 = 0LL;
        }
        else
        {
          v71 = (char *)(v126 + v70);
          if ( v126 + v70 )
          {
LABEL_141:
            if ( v69 <= 0x7FFFFFFF && v68 < 0x7FFFFFFF )
            {
              v72 = v68 + 1;
              v73 = v66 - v71;
              v74 = v71;
              v75 = 0;
              v76 = 0LL;
              while ( v72 != 1 )
              {
                v77 = *(_WORD *)((char *)v74 + v73);
                if ( !v77 )
                  break;
                *v74 = v77;
                ++v76;
                ++v74;
                if ( !--v72 )
                  goto LABEL_149;
              }
              if ( v72 )
                goto LABEL_150;
LABEL_149:
              --v74;
              v75 = -2147024774;
              --v76;
LABEL_150:
              *v74 = 0;
              v78 = v69 - v76;
              if ( v75 >= 0 && v78 > 1 && 2 * v78 > 2 )
                memset_0(&v71[2 * v76 + 2], 0, 2 * v78 - 2);
              goto LABEL_158;
            }
            if ( v68 == -1LL )
            {
LABEL_158:
              if ( v11 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x15B,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v11,
                  (int)v121);
              v17 = (unsigned int *)a2;
              v5 = a1;
              goto LABEL_161;
            }
LABEL_155:
            *(_WORD *)v71 = 0;
            goto LABEL_158;
          }
        }
        if ( v68 != -1LL )
          goto LABEL_155;
        goto LABEL_141;
      }
    }
    else
    {
      v11 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x137,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      (int)v121);
    goto LABEL_158;
  }
LABEL_161:
  if ( v11 < 0 )
    return (unsigned int)v11;
  v79 = v17[16];
  if ( v79 != -1 )
  {
    v11 = 0;
    v80 = (const unsigned __int16 *)&a3[v79];
    if ( v80 )
    {
      v81 = -1LL;
      do
        ++v81;
      while ( v80[v81] );
      v82 = OWSTR::_AllocStringWorker(a4, v80, v81, (struct OWSTR *)(v5 + 64), v121);
      v11 = v82;
      if ( v82 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x137,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v82,
          (int)v121);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x160,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v121);
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v83 = v17[10];
  if ( v83 != -1 )
  {
    v11 = 0;
    v84 = (const unsigned __int16 *)&a3[v83];
    if ( v84 )
    {
      v85 = -1LL;
      do
        ++v85;
      while ( v84[v85] );
      v86 = OWSTR::_AllocStringWorker(a4, v84, v85, (struct OWSTR *)(v5 + 40), v121);
      v11 = v86;
      if ( v86 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x137,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v86,
          (int)v121);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x165,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v121);
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v87 = v17[6];
  v88 = 0LL;
  if ( (_DWORD)v87 != -1 )
    v88 = &a3[v87];
  v89 = (_DWORD *)(v5 + 24);
  v11 = 0;
  if ( v88 )
  {
    v90 = -1LL;
    do
      ++v90;
    while ( *(_WORD *)&v88[2 * v90] );
    v91 = v90 + 1;
    *v89 = -1;
    if ( v90 + 1 >= v90 && is_mul_ok(v91, 2uLL) && 2 * v91 <= 0xFFFFFFFF )
    {
      v11 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
              a4,
              (unsigned int)(2 * v91),
              v89);
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v126);
        v92 = (unsigned int)*v89;
        if ( (_DWORD)v92 == -1 )
        {
          v93 = 0LL;
        }
        else
        {
          v93 = (char *)(v126 + v92);
          if ( v126 + v92 )
          {
LABEL_193:
            if ( v91 <= 0x7FFFFFFF && v90 < 0x7FFFFFFF )
            {
              v94 = v90 + 1;
              v95 = v88 - v93;
              v96 = v93;
              v97 = 0;
              v98 = 0LL;
              while ( v94 != 1 )
              {
                v99 = *(_WORD *)((char *)v96 + v95);
                if ( !v99 )
                  break;
                *v96 = v99;
                ++v98;
                ++v96;
                if ( !--v94 )
                  goto LABEL_201;
              }
              if ( v94 )
                goto LABEL_202;
LABEL_201:
              --v96;
              v97 = -2147024774;
              --v98;
LABEL_202:
              *v96 = 0;
              v100 = v91 - v98;
              if ( v97 >= 0 && v100 > 1 && 2 * v100 > 2 )
                memset_0(&v93[2 * v98 + 2], 0, 2 * v100 - 2);
              goto LABEL_210;
            }
            if ( v90 == -1LL )
            {
LABEL_210:
              if ( v11 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x16A,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v11,
                  (int)v121);
              v17 = (unsigned int *)a2;
              v5 = a1;
              goto LABEL_213;
            }
LABEL_207:
            *(_WORD *)v93 = 0;
            goto LABEL_210;
          }
        }
        if ( v90 != -1LL )
          goto LABEL_207;
        goto LABEL_193;
      }
    }
    else
    {
      v11 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x137,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      (int)v121);
    goto LABEL_210;
  }
LABEL_213:
  if ( v11 < 0 )
    return (unsigned int)v11;
  v101 = v17[7];
  if ( v101 != -1 )
  {
    v11 = 0;
    v102 = (const unsigned __int16 *)&a3[v101];
    if ( v102 )
    {
      v103 = -1LL;
      do
        ++v103;
      while ( v102[v103] );
      v104 = OWSTR::_AllocStringWorker(a4, v102, v103, (struct OWSTR *)(v5 + 28), v121);
      v11 = v104;
      if ( v104 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x137,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v104,
          (int)v121);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x16F,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v121);
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v105 = v17[8];
  if ( v105 != -1 )
  {
    v11 = 0;
    v106 = (const unsigned __int16 *)&a3[v105];
    if ( v106 )
    {
      v107 = -1LL;
      do
        ++v107;
      while ( v106[v107] );
      v108 = OWSTR::_AllocStringWorker(a4, v106, v107, (struct OWSTR *)(v5 + 32), v121);
      v11 = v108;
      if ( v108 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x137,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v108,
          (int)v121);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x174,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v121);
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v109 = v17[9];
  if ( v109 == -1 )
    goto LABEL_240;
  v11 = 0;
  v110 = (const unsigned __int16 *)&a3[v109];
  if ( !v110 )
    goto LABEL_239;
  do
    ++v20;
  while ( v110[v20] );
  v111 = OWSTR::_AllocStringWorker(a4, v110, v20, (struct OWSTR *)(v5 + 36), v121);
  v11 = v111;
  if ( v111 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x137,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v111,
      (int)v121);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x179,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      (int)v121);
LABEL_239:
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
LABEL_240:
  v112 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, unsigned int *))(*(_QWORD *)a4 + 32LL))(a4, &v127);
  v11 = v112;
  if ( v112 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17E,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v112,
      (int)v121);
    v113 = a1;
  }
  else
  {
    v113 = a1;
    *(_DWORD *)(a1 + 4) = v127;
  }
  if ( v11 >= 0 )
  {
    v114 = v17[5];
    if ( (_DWORD)v114 != -1 )
    {
      if ( &a3[v114] )
      {
        v115 = OFFSET<OFFSET<CCacheDir>>::NewImpl(0x5CuLL, (__int64)a4, (_DWORD *)(v113 + 20));
        if ( !v115 )
        {
          v11 = -2147024882;
          v119 = 388LL;
          v118 = 2147942414LL;
          goto LABEL_252;
        }
        *(_DWORD *)(v115 + 8) = 0;
        *(_DWORD *)(v115 + 12) = 0xFFFFFF;
        *(_DWORD *)(v115 + 16) = 15126632;
        *(_DWORD *)(v115 + 20) = -1;
        *(_QWORD *)(v115 + 36) = -1LL;
        *(_QWORD *)(v115 + 44) = -1LL;
        *(_QWORD *)(v115 + 52) = -1LL;
        *(_QWORD *)(v115 + 60) = -1LL;
        *(_QWORD *)(v115 + 68) = -1LL;
        *(_QWORD *)(v115 + 76) = -1LL;
        *(_QWORD *)(v115 + 84) = -1LL;
        *(_DWORD *)v115 = 11316231;
        *(_QWORD *)(v115 + 28) = 0LL;
        v116 = v17[5];
        if ( (_DWORD)v116 != -1 )
          v6 = (const struct CCacheTile *)&a3[v116];
        v117 = CCacheTile::CopyFromAnotherInstance((CCacheTile *)v115, v6, a3, a4);
        v11 = v117;
        if ( v117 < 0 )
        {
          v118 = (unsigned int)v117;
          v119 = 391LL;
LABEL_252:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v119,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)v118,
            (int)v121);
        }
      }
    }
  }
  return (unsigned int)v11;
}
