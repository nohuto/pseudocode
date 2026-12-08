/*
 * XREFs of LocalConvertAclToString
 * Callers:
 *     LocalConvertSDToStringSD_Rev1
 * Callees:
 *     _ultow_s
 *     LocalConvertSidToStringSidW
 *     LocalGetAceCondition
 *     LookupSidInTable
 *     RtlNtStatusToDosError
 *     SddlpAlloc
 *     SddlpFree
 *     SddlpFreeUuidString
 *     SddlpUuidToString
 *     wcscpy_s
 */

__int64 __fastcall LocalConvertAclToString(
        PACL a1,
        char a2,
        char a3,
        void **a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9)
{
  PACL v10; // rbx
  unsigned int v11; // r13d
  PVOID v12; // rax
  __int64 result; // rax
  __int64 AceCount; // rax
  int v15; // esi
  ACL *v16; // r15
  ULONG v17; // edi
  unsigned int v18; // r12d
  int AclRevision; // edx
  unsigned int v20; // ecx
  void **v21; // rsi
  wchar_t *v22; // r12
  unsigned __int8 *v23; // r9
  unsigned __int64 v24; // rbx
  unsigned int v25; // r15d
  unsigned int v26; // r10d
  wchar_t *v27; // rsi
  wchar_t *v28; // r12
  rsize_t v29; // rbx
  unsigned int v30; // ecx
  int v31; // esi
  wchar_t *v32; // r12
  rsize_t v33; // rbx
  unsigned __int8 v34; // di
  unsigned int v35; // r9d
  unsigned int v36; // r10d
  unsigned int *v37; // r13
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  unsigned __int8 *v45; // rdi
  wchar_t *v46; // r14
  rsize_t v47; // rsi
  wchar_t *v48; // r15
  rsize_t v49; // rbx
  wchar_t *v50; // r12
  int v51; // eax
  __int64 v52; // rax
  int v53; // edx
  unsigned int v54; // ecx
  rsize_t v55; // rbx
  wchar_t *v56; // r15
  unsigned int *v57; // rax
  wchar_t *v58; // r14
  rsize_t v59; // rbx
  _QWORD *v60; // r12
  __int64 v61; // r15
  rsize_t v62; // rbx
  const wchar_t *v63; // rsi
  __int64 v64; // rax
  unsigned __int64 v65; // rbx
  wchar_t *v66; // rsi
  __int64 v67; // rax
  unsigned __int8 *v68; // r9
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  int v73; // ecx
  rsize_t v74; // rbx
  __int64 v75; // rax
  unsigned int v76; // eax
  unsigned int v77; // ebx
  _BYTE *v78; // rsi
  unsigned __int8 *v79; // r13
  unsigned int v80; // r14d
  unsigned int v81; // eax
  int v82; // r8d
  unsigned int v83; // ecx
  void *v84; // rcx
  __int64 m; // rdx
  int v86; // edx
  int v87; // edx
  int v88; // edx
  int v89; // edx
  int v90; // edx
  int v91; // edx
  unsigned int v92; // r13d
  unsigned __int8 *v93; // rsi
  ULONG AceCondition; // eax
  int v95; // r11d
  _DWORD *v96; // rsi
  __int64 v97; // r9
  int v98; // edx
  unsigned int v99; // ecx
  unsigned int k; // r10d
  unsigned int v101; // ecx
  int v102; // esi
  _BYTE *v103; // rax
  wchar_t **v104; // rbx
  __int64 v105; // rax
  int v106; // edx
  int v107; // edx
  int v108; // edx
  int v109; // edx
  int v110; // edx
  int v111; // eax
  wchar_t **v112; // rax
  wchar_t *v113; // rcx
  __int64 v114; // rax
  __int64 *v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rax
  int v118; // r13d
  unsigned int i; // edi
  unsigned int v120; // ecx
  unsigned int v121; // r10d
  unsigned int v122; // r11d
  _QWORD *v123; // rcx
  __int64 v124; // rax
  __int64 j; // r8
  wchar_t *v126; // rcx
  __int64 v127; // rax
  wchar_t **v128; // rax
  __int64 v129; // rdi
  const wchar_t **v130; // r8
  __int64 v131; // rax
  unsigned __int64 v132; // rdi
  __int64 v133; // rax
  __int64 v134; // rsi
  const wchar_t **v135; // r8
  __int64 v136; // rax
  __int64 v137; // rsi
  const wchar_t **v138; // r8
  __int64 v139; // rax
  wchar_t *v140; // rax
  __int64 v141; // rsi
  __int64 v142; // rsi
  int v143; // edx
  unsigned int v144; // r8d
  unsigned __int8 *p_AceCount; // rax
  int v146; // edx
  unsigned int v147; // r8d
  int v148; // [rsp+28h] [rbp-99h]
  unsigned int v149; // [rsp+58h] [rbp-69h]
  unsigned int Val; // [rsp+5Ch] [rbp-65h]
  int v151; // [rsp+60h] [rbp-61h] BYREF
  char *v152; // [rsp+68h] [rbp-59h]
  ULONG v153; // [rsp+70h] [rbp-51h] BYREF
  ACL *v154; // [rsp+78h] [rbp-49h]
  wchar_t *Src; // [rsp+80h] [rbp-41h] BYREF
  PSID Sid; // [rsp+88h] [rbp-39h]
  wchar_t *v157; // [rsp+90h] [rbp-31h] BYREF
  __int64 v158; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int8 *v159; // [rsp+A0h] [rbp-21h]
  _BYTE *v160; // [rsp+A8h] [rbp-19h]
  int v161; // [rsp+B0h] [rbp-11h] BYREF
  _DWORD *v162; // [rsp+B8h] [rbp-9h]
  int v165; // [rsp+140h] [rbp+7Fh]

  v165 = 0;
  v10 = a1;
  v161 = 0;
  v11 = 0;
  v157 = 0LL;
  v158 = 0LL;
  Src = 0LL;
  if ( !a4 || !a5 )
  {
    return 87LL;
  }
  if ( !a2 )
  {
    *a4 = 0LL;
    *a5 = 0;
    return 0LL;
  }
  if ( !a1 )
  {
    *a4 = 0LL;
    *a5 = 36;
    v12 = SddlpAlloc(0x24uLL);
    *a4 = v12;
    if ( !v12 )
    {
      result = (unsigned int)((_DWORD)v10 + 8);
LABEL_9:
      *a5 = 0;
      return result;
    }
    wcscpy((wchar_t *)v12, L"NO_ACCESS_CONTROL");
    return 0LL;
  }
  AceCount = a1->AceCount;
  if ( !(_WORD)AceCount )
  {
    *a4 = 0LL;
    result = 0LL;
    goto LABEL_9;
  }
  v15 = 2 - (a3 != 0);
  v149 = v15;
  v152 = (char *)SddlpAlloc(8 * AceCount);
  if ( !v152 )
  {
    return 8LL;
  }
  v160 = SddlpAlloc(v10->AceCount);
  if ( !v160 )
  {
    v84 = v152;
    goto LABEL_119;
  }
  v162 = SddlpAlloc(4LL * v10->AceCount);
  if ( !v162 )
  {
    SddlpFree(v152);
    v84 = v160;
LABEL_119:
    SddlpFree(v84);
    return 8LL;
  }
  Val = 0;
  v154 = v10 + 1;
  v16 = v10 + 1;
  v17 = 0;
  Sid = 0LL;
  v18 = 0;
  while ( v18 < v10->AceCount )
  {
    AclRevision = v16->AclRevision;
    v11 += 2;
    v165 = v11;
    v20 = 0;
    while ( (v15 & dword_140E08AD0[6 * v20]) != v15 || AclRevision != dword_140E08ACC[6 * v20] )
    {
      if ( ++v20 >= 0x11 )
      {
        goto LABEL_19;
      }
    }
    v115 = (__int64 *)(0x140000000LL + 24LL * v20 + 14715584);
    if ( !v115 )
    {
LABEL_19:
      v17 = 1336;
      break;
    }
    v116 = *v115;
    v117 = -1LL;
    do
    {
      ++v117;
    }
    while ( *(_WORD *)(v116 + 2 * v117) );
    v118 = v11 + 2 * v117 + 2;
    for ( i = 0; i < 8; ++i )
    {
      if ( (v16->Sbz1 & (1 << i)) == 0 )
      {
        continue;
      }
      v120 = v149;
      v121 = 0;
      while ( 1 )
      {
        if ( (v120 & dword_140E08C70[8 * v121]) == v120 )
        {
          v122 = dword_140E08C74[8 * v121];
          if ( v122 )
          {
            for ( j = 0LL; (unsigned int)j < v122; j = (unsigned int)(j + 1) )
            {
              if ( *(_BYTE *)(j + qword_140E08C78[4 * v121]) == (_BYTE)AclRevision )
              {
                v120 = v149;
                goto LABEL_184;
              }
            }
            v120 = v149;
            goto LABEL_185;
          }
LABEL_184:
          if ( 1 << i == dword_140E08C6C[8 * v121] )
          {
            break;
          }
        }
LABEL_185:
        if ( ++v121 >= 9 )
        {
          goto LABEL_191;
        }
      }
      v123 = (_QWORD *)(0x140000000LL + 32LL * v121 + 14716000);
      if ( v123 )
      {
        v124 = -1LL;
        do
        {
          ++v124;
        }
        while ( *(_WORD *)(*v123 + 2 * v124) );
        v118 += 2 * v124;
      }
LABEL_191:
      ;
    }
    v11 = v118 + 2;
    v165 = v11;
    v151 = v11;
    if ( (unsigned __int8)AclRevision <= 9u )
    {
      if ( (_BYTE)AclRevision != 9 )
      {
        if ( AclRevision )
        {
          v106 = AclRevision - 1;
          if ( v106 )
          {
            v107 = v106 - 1;
            if ( v107 )
            {
              v108 = v107 - 1;
              if ( v108 )
              {
                v109 = v108 - 2;
                if ( v109 )
                {
                  v110 = v109 - 1;
                  if ( v110 )
                  {
                    if ( (unsigned int)(v110 - 1) > 1 )
                    {
                      goto LABEL_19;
                    }
                  }
                }
                goto LABEL_222;
              }
            }
          }
        }
      }
LABEL_136:
      v92 = *(_DWORD *)&v16->AceCount;
      v93 = (unsigned __int8 *)&v16[1];
      Sid = &v16[1];
      Val = v92;
    }
    else
    {
      v86 = AclRevision - 10;
      if ( !v86 )
      {
        goto LABEL_136;
      }
      v87 = v86 - 1;
      if ( v87 )
      {
        v88 = v87 - 2;
        if ( !v88 )
        {
          goto LABEL_136;
        }
        v89 = v88 - 4;
        if ( !v89 )
        {
          goto LABEL_136;
        }
        v90 = v89 - 1;
        if ( !v90 )
        {
          goto LABEL_136;
        }
        v91 = v90 - 1;
        if ( !v91 || (unsigned int)(v91 - 1) <= 1 )
        {
          goto LABEL_136;
        }
        goto LABEL_19;
      }
LABEL_222:
      Val = *(_DWORD *)&v16->AceCount;
      v143 = *(_DWORD *)&v16[1].AclRevision & 2;
      v144 = *(_DWORD *)&v16[1].AclRevision & 1;
      v93 = (unsigned __int8 *)v16 + ((16LL * v144 + (v143 != 0 ? 0x10 : 0)) | 0xC);
      Sid = v93;
      if ( v144 && v16 != (ACL *)-12LL )
      {
        v11 += 72;
        v151 = v11;
      }
      if ( v143 )
      {
        p_AceCount = (unsigned __int8 *)&v16[3].AceCount;
        if ( !v144 )
        {
          p_AceCount = (unsigned __int8 *)&v16[1].AceCount;
        }
        if ( p_AceCount )
        {
          v151 = v11 + 72;
        }
      }
      v92 = Val;
    }
    if ( Src )
    {
      SddlpFree(Src);
      Src = 0LL;
    }
    v153 = 0;
    AceCondition = LocalGetAceCondition((unsigned __int8 *)v16, (char *)v93, &Src, &v153, &v151, a6, a7, 0LL, a9);
    v95 = 0;
    v17 = AceCondition;
    if ( AceCondition )
    {
      v11 = v151;
      v165 = v151;
      break;
    }
    v96 = v162;
    v97 = v149;
    v98 = v149;
    v99 = 0;
    v162[v18] = 0;
    if ( v16->AclRevision == 17 )
    {
      v98 = 4;
    }
    while ( (v98 & dword_140E08830[6 * v99]) != v98 || v92 != dword_140E0882C[6 * v99] )
    {
      if ( ++v99 >= 0x1C )
      {
        goto LABEL_145;
      }
    }
    v128 = &(&off_140E08820)[3 * v99];
    if ( v128 )
    {
      v96[v18] = 1;
      v126 = *v128;
      v127 = -1LL;
      do
      {
        ++v127;
      }
      while ( v126[v127] );
      v95 = 2 * v127;
      goto LABEL_154;
    }
LABEL_145:
    for ( k = 0; k < 0x20; ++k )
    {
      if ( (v92 & (1 << k)) != 0 )
      {
        v101 = 0;
        if ( v16->AclRevision == 17 )
        {
          v97 = 4LL;
        }
        while ( ((unsigned int)v97 & dword_140E08830[6 * v101]) != (_DWORD)v97
             || (v92 & (1 << k)) != dword_140E0882C[6 * v101] )
        {
          if ( ++v101 >= 0x1C )
          {
            goto LABEL_153;
          }
        }
        v112 = &(&off_140E08820)[3 * v101];
        if ( !v112 )
        {
LABEL_153:
          v96[v18] = 2;
          v95 = 20;
          break;
        }
        v113 = *v112;
        v114 = -1LL;
        do
        {
          ++v114;
        }
        while ( v113[v114] );
        v97 = v149;
        v95 += 2 * v114;
      }
    }
LABEL_154:
    v102 = v95 + v151;
    v11 = v95 + v151 + 6;
    v165 = v11;
    v103 = LookupSidInTable(0LL, Sid, a6, v97, v148, a9, &v158);
    v104 = (wchar_t **)&v152[8 * v18];
    if ( !v103 )
    {
      if ( v158 )
      {
        v140 = (wchar_t *)SddlpAlloc(6uLL);
        *v104 = v140;
        if ( v140 )
        {
          wcscpy_s(v140, 3uLL, L"SA");
          v160[v18] = 1;
          goto LABEL_156;
        }
        v17 = 8;
      }
      else
      {
        v111 = LocalConvertSidToStringSidW(Sid, (wchar_t **)&v152[8 * v18]);
        if ( v111 >= 0 )
        {
          v160[v18] = 1;
          goto LABEL_156;
        }
        v17 = RtlNtStatusToDosError(v111);
      }
      break;
    }
    *v104 = (wchar_t *)(v103 + 2);
LABEL_156:
    v105 = -1LL;
    do
    {
      ++v105;
    }
    while ( (*v104)[v105] );
    v10 = a1;
    v11 = v102 + 2 * (v105 + 5);
    ++v18;
    v15 = v149;
    v16 = (ACL *)((char *)v16 + v16->AclSize);
    v165 = v11;
  }
  if ( !v11 )
  {
    v17 = 1336;
    goto LABEL_103;
  }
  if ( v17 )
  {
    goto LABEL_103;
  }
  if ( (v11 & 1) != 0 )
  {
    v165 = ++v11;
  }
  v21 = a4;
  v22 = (wchar_t *)SddlpAlloc(v11);
  *a4 = v22;
  if ( !v22 )
  {
    v17 = 8;
    goto LABEL_104;
  }
  v23 = (unsigned __int8 *)v154;
  v24 = (unsigned __int64)v11 >> 1;
  v25 = 0;
LABEL_26:
  v151 = v25;
  if ( v25 >= a1->AceCount )
  {
    goto LABEL_102;
  }
  if ( v24 )
  {
    v26 = v149;
    *v22 = 40;
    v27 = v22;
    v28 = v22 + 1;
    v29 = v24 - 1;
    v30 = 0;
    while ( (v149 & dword_140E08AD0[6 * v30]) != v149 || *v23 != dword_140E08ACC[6 * v30] )
    {
      if ( ++v30 >= 0x11 )
      {
        goto LABEL_32;
      }
    }
    v129 = 3LL * v30;
    v130 = (const wchar_t **)&(&off_140E08AC0)[3 * v30];
    if ( v130 )
    {
      wcscpy_s(v28, v29, *v130);
      v131 = (unsigned int)dword_140E08AC8[2 * v129];
      v23 = (unsigned __int8 *)v154;
      v29 -= v131;
      v26 = v149;
      v28 = &v27[v131 + 1];
    }
LABEL_32:
    if ( v29 )
    {
      *v28 = 59;
      v31 = 0;
      v32 = v28 + 1;
      v33 = v29 - 1;
      while ( 1 )
      {
        if ( ((unsigned __int8)(1 << v31) & v23[1]) == 0 )
        {
          goto LABEL_42;
        }
        v34 = *v23;
        v35 = 0;
        while ( (v26 & dword_140E08C70[8 * v35]) != v26 )
        {
LABEL_40:
          if ( ++v35 >= 9 )
          {
            goto LABEL_41;
          }
        }
        v36 = dword_140E08C74[8 * v35];
        if ( v36 )
        {
          break;
        }
LABEL_38:
        if ( 1 << v31 != dword_140E08C6C[8 * v35] )
        {
          goto LABEL_39;
        }
        v132 = 32LL * v35;
        if ( &(&off_140E08C60)[v132 / 8] )
        {
          wcscpy_s(v32, v33, (&off_140E08C60)[v132 / 8]);
          v133 = (unsigned int)dword_140E08C68[v132 / 4];
          v33 -= v133;
          v32 += v133;
LABEL_41:
          v23 = (unsigned __int8 *)v154;
          goto LABEL_42;
        }
        v23 = (unsigned __int8 *)v154;
LABEL_42:
        v26 = v149;
        if ( (unsigned int)++v31 >= 8 )
        {
          if ( !v33 )
          {
            goto LABEL_101;
          }
          *v32 = 59;
          v37 = 0LL;
          v38 = *v23;
          v158 = 0LL;
          v159 = 0LL;
          if ( (unsigned __int8)v38 <= 9u )
          {
            if ( (_BYTE)v38 == 9 )
            {
              goto LABEL_90;
            }
            if ( !v38 )
            {
              goto LABEL_90;
            }
            v69 = v38 - 1;
            if ( !v69 )
            {
              goto LABEL_90;
            }
            v70 = v69 - 1;
            if ( !v70 )
            {
              goto LABEL_90;
            }
            v71 = v70 - 1;
            if ( !v71 )
            {
              goto LABEL_90;
            }
            v72 = v71 - 2;
            if ( v72 )
            {
              v73 = v72 - 1;
              if ( v73 )
              {
                if ( (unsigned int)(v73 - 1) > 1 )
                {
LABEL_52:
                  v45 = (unsigned __int8 *)Sid;
                  goto LABEL_53;
                }
              }
            }
LABEL_232:
            v146 = *((_DWORD *)v23 + 2) & 2;
            v147 = *((_DWORD *)v23 + 2) & 1;
            Val = *((_DWORD *)v23 + 1);
            v45 = &v23[(16LL * v147 + (v146 != 0 ? 0x10 : 0)) | 0xC];
            Sid = v45;
            if ( v146 )
            {
              if ( v147 )
              {
                v159 = v23 + 28;
LABEL_238:
                v37 = (unsigned int *)(v23 + 12);
                v158 = (__int64)(v23 + 12);
                goto LABEL_53;
              }
              v159 = v23 + 12;
            }
            else
            {
              v159 = 0LL;
              if ( v147 )
              {
                goto LABEL_238;
              }
            }
            v158 = 0LL;
            goto LABEL_53;
          }
          v39 = v38 - 10;
          if ( !v39 )
          {
            goto LABEL_90;
          }
          v40 = v39 - 1;
          if ( !v40 )
          {
            goto LABEL_232;
          }
          v41 = v40 - 2;
          if ( v41 )
          {
            v42 = v41 - 4;
            if ( v42 )
            {
              v43 = v42 - 1;
              if ( v43 )
              {
                v44 = v43 - 1;
                if ( v44 )
                {
                  if ( (unsigned int)(v44 - 1) >= 2 )
                  {
                    goto LABEL_52;
                  }
                }
              }
            }
          }
LABEL_90:
          v76 = *((_DWORD *)v23 + 1);
          v45 = v23 + 8;
          Sid = v23 + 8;
          Val = v76;
LABEL_53:
          if ( Src )
          {
            SddlpFree(Src);
            Src = 0LL;
          }
          v153 = 0;
          v153 = LocalGetAceCondition((unsigned __int8 *)v154, (char *)v45, &Src, &v153, &v161, a6, a7, 0LL, a9);
          v17 = v153;
          if ( v153 )
          {
            goto LABEL_102;
          }
          v46 = v32;
          v47 = v33;
          v48 = v32;
          v49 = v33 - 1;
          v50 = v32 + 1;
          v51 = v162[v151];
          if ( v51 == 2 )
          {
            wcscpy_s(v50, v49, L"0x");
            ultow_s(Val, v48 + 3, v47 - 3, 16);
            v52 = -1LL;
            do
            {
              ++v52;
            }
            while ( v48[v52 + 3] );
            v49 = v47 - 3 - v52;
            v50 = &v48[v52 + 3];
          }
          else if ( v51 == 1 )
          {
            v53 = v149;
            v54 = 0;
            if ( v154->AclRevision == 17 )
            {
              v53 = 4;
            }
            while ( (v53 & dword_140E08830[6 * v54]) != v53 || Val != dword_140E0882C[6 * v54] )
            {
              if ( ++v54 >= 0x1C )
              {
                goto LABEL_66;
              }
            }
            v134 = 3LL * v54;
            v135 = (const wchar_t **)&(&off_140E08820)[3 * v54];
            if ( v135 )
            {
              wcscpy_s(v50, v49, *v135);
              v136 = (unsigned int)dword_140E08828[2 * v134];
              v49 -= v136;
              v50 = &v46[v136 + 1];
            }
          }
          else
          {
            v79 = (unsigned __int8 *)v154;
            v80 = 0;
            v81 = Val;
            do
            {
              if ( (v81 & (1 << v80)) != 0 )
              {
                v82 = v149;
                v83 = 0;
                if ( *v79 == 17 )
                {
                  v82 = 4;
                }
                while ( (v82 & dword_140E08830[6 * v83]) != v82 || (v81 & (1 << v80)) != dword_140E0882C[6 * v83] )
                {
                  if ( ++v83 >= 0x1C )
                  {
                    goto LABEL_114;
                  }
                }
                v137 = 3LL * v83;
                v138 = (const wchar_t **)&(&off_140E08820)[3 * v83];
                if ( v138 )
                {
                  wcscpy_s(v50, v49, *v138);
                  v139 = (unsigned int)dword_140E08828[2 * v137];
                  v49 -= v139;
                  v50 += v139;
                }
LABEL_114:
                v81 = Val;
              }
              ++v80;
            }
            while ( v80 < 0x20 );
            v17 = v153;
            v37 = (unsigned int *)v158;
          }
LABEL_66:
          if ( !v49 )
          {
            goto LABEL_101;
          }
          v55 = v49 - 1;
          *v50 = 59;
          v56 = v50 + 1;
          if ( !v37 )
          {
            goto LABEL_68;
          }
          if ( !(unsigned int)SddlpUuidToString(v37, &v157) )
          {
            goto LABEL_102;
          }
          v141 = -1LL;
          do
          {
            ++v141;
          }
          while ( v157[v141] );
          wcscpy_s(v50 + 1, v55, v157);
          v55 -= v141;
          v56 = &v50[v141 + 1];
          SddlpFreeUuidString((void **)&v157);
LABEL_68:
          if ( !v55 )
          {
            goto LABEL_101;
          }
          v57 = (unsigned int *)v159;
          v58 = v56 + 1;
          v59 = v55 - 1;
          *v56 = 59;
          if ( !v57 )
          {
            goto LABEL_70;
          }
          if ( !(unsigned int)SddlpUuidToString(v57, &v157) )
          {
            goto LABEL_102;
          }
          v142 = -1LL;
          do
          {
            ++v142;
          }
          while ( v157[v142] );
          wcscpy_s(v56 + 1, v59, v157);
          v59 -= v142;
          v58 = &v56[v142 + 1];
          SddlpFreeUuidString((void **)&v157);
LABEL_70:
          v60 = v152;
          if ( !v59 )
          {
            goto LABEL_91;
          }
          v61 = (unsigned int)v151;
          *v58 = 59;
          v62 = v59 - 1;
          v63 = (const wchar_t *)v60[v61];
          wcscpy_s(v58 + 1, v62, v63);
          v64 = -1LL;
          do
          {
            ++v64;
          }
          while ( v63[v64] );
          v65 = v62 - v64;
          v66 = &v58[v64];
          if ( !Src )
          {
            v67 = 2LL;
            goto LABEL_75;
          }
          if ( !v65 )
          {
            goto LABEL_91;
          }
          v66[1] = 59;
          v74 = v65 - 1;
          wcscpy_s(v66 + 2, v74, Src);
          v75 = -1LL;
          do
          {
            ++v75;
          }
          while ( Src[v75] );
          v65 = v74 - v75;
          v67 = 2 * v75 + 4;
LABEL_75:
          if ( v65 <= 1 )
          {
LABEL_91:
            v11 = v165;
            v17 = 1336;
            v21 = a4;
            goto LABEL_92;
          }
          v68 = (unsigned __int8 *)v154;
          v22 = (wchar_t *)((char *)v66 + v67 + 2);
          *(wchar_t *)((char *)v66 + v67) = 41;
          v24 = v65 - 1;
          v25 = v61 + 1;
          *v22 = 0;
          v23 = &v68[*((unsigned __int16 *)v68 + 1)];
          v154 = (ACL *)v23;
          goto LABEL_26;
        }
      }
      for ( m = 0LL; (unsigned int)m < v36; m = (unsigned int)(m + 1) )
      {
        if ( *(_BYTE *)(m + qword_140E08C78[4 * v35]) == v34 )
        {
          goto LABEL_38;
        }
      }
LABEL_39:
      v26 = v149;
      goto LABEL_40;
    }
  }
LABEL_101:
  v17 = 1336;
LABEL_102:
  v11 = v165;
LABEL_103:
  v21 = a4;
LABEL_104:
  v60 = v152;
LABEL_92:
  v77 = 0;
  if ( a1->AceCount )
  {
    v78 = v160;
    do
    {
      if ( v78[v77] )
      {
        SddlpFree((void *)v60[v77]);
      }
      ++v77;
    }
    while ( v77 < a1->AceCount );
    v21 = a4;
  }
  SddlpFree(v60);
  SddlpFree(v160);
  SddlpFree(v162);
  SddlpFree(Src);
  if ( v17 )
  {
    SddlpFree(*v21);
    *v21 = 0LL;
    *a5 = 0;
  }
  else
  {
    *a5 = v11;
  }
  return v17;
}
