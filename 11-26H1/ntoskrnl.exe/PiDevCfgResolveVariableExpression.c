/*
 * XREFs of PiDevCfgResolveVariableExpression
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memcmp
 *     memmove
 *     PiDevCfgCopyVariableData
 *     PiDevCfgResolveVariable
 *     PnpMultiSzContainsString
 *     PnpStringToDwordValue
 *     PnpValidateRegistryMultiSz
 *     RtlCompareUnicodeStrings
 *     RtlStringCchPrintfW
 */

__int64 __fastcall PiDevCfgResolveVariableExpression(__int64 a1, void *a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // r12
  int RegistryValue; // edi
  unsigned int *v6; // r14
  unsigned int v7; // r11d
  unsigned int v8; // esi
  _WORD *v9; // rbx
  _WORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 *v13; // r13
  unsigned int i; // edx
  __int64 *v15; // r10
  unsigned int v16; // edx
  unsigned int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // rsi
  int v20; // ecx
  __int64 *v21; // rbx
  _WORD *v22; // rdx
  int v23; // ecx
  bool v24; // zf
  UNICODE_STRING *v25; // r14
  unsigned __int16 v26; // r13
  unsigned __int16 v27; // r15
  __int64 *v28; // rax
  int v29; // eax
  int v30; // ecx
  __int64 v31; // rax
  unsigned int v32; // ebx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  wchar_t *v36; // rax
  __int64 v37; // rax
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  char v41; // al
  __int64 *v42; // r14
  int v43; // ecx
  SIZE_T v44; // r13
  size_t v45; // r15
  int v46; // ecx
  WCHAR *v47; // r12
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  unsigned __int16 v52; // r14
  __int64 v53; // rax
  int v54; // r15d
  UNICODE_STRING *v55; // rax
  unsigned __int64 v56; // rcx
  UNICODE_STRING *v57; // rax
  char *v58; // rdx
  unsigned __int16 *v59; // rcx
  size_t v60; // r8
  size_t v61; // r9
  SIZE_T v62; // rdx
  const WCHAR *v63; // rcx
  BOOL v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  size_t v69; // r9
  SIZE_T v70; // rdx
  const WCHAR *v71; // rcx
  unsigned int v72; // eax
  size_t v73; // r9
  SIZE_T v74; // rdx
  const WCHAR *v75; // rcx
  size_t v76; // r9
  SIZE_T v77; // rdx
  const WCHAR *v78; // rcx
  size_t v79; // r9
  SIZE_T v80; // rdx
  const WCHAR *v81; // rcx
  size_t v82; // r9
  SIZE_T v83; // rdx
  const WCHAR *v84; // rcx
  int v85; // ecx
  _WORD *v86; // rbx
  unsigned int v87; // r14d
  int v88; // edx
  __int64 v89; // r14
  UNICODE_STRING *v90; // rax
  size_t v91; // r8
  unsigned __int64 v92; // r15
  size_t v93; // r12
  int v94; // ecx
  void *v95; // rdx
  wchar_t *v96; // r13
  int v97; // ecx
  int v98; // ecx
  int v99; // ecx
  SIZE_T v100; // r14
  UNICODE_STRING *v101; // rax
  unsigned __int64 v102; // rbx
  UNICODE_STRING *v103; // r15
  UNICODE_STRING *v104; // rax
  char *v105; // r14
  __int64 v106; // rbx
  unsigned int v107; // r9d
  int v108; // ecx
  int v109; // ecx
  int v110; // ecx
  int v111; // ecx
  int v112; // ecx
  int v113; // ecx
  int v114; // ecx
  int v115; // ecx
  int v116; // ecx
  int v117; // r8d
  unsigned int v118; // r9d
  unsigned int v119; // eax
  int v120; // ecx
  int v121; // ecx
  int v122; // ecx
  int v123; // ecx
  int v124; // ecx
  int v125; // ecx
  int v126; // ecx
  int v127; // edx
  int v128; // ecx
  size_t v129; // r12
  int v130; // ecx
  void *v131; // r13
  int v132; // ecx
  int v133; // ecx
  UNICODE_STRING *v134; // rax
  __int16 v135; // r13
  int v136; // ecx
  _WORD *v137; // r11
  unsigned __int16 v138; // r15
  __int16 v139; // dx
  unsigned __int16 v140; // r12
  int v141; // ecx
  int v142; // ecx
  int v143; // ecx
  int v144; // ecx
  int v145; // ecx
  int v146; // ecx
  int v147; // ecx
  int v148; // ecx
  __int16 v149; // r13
  UNICODE_STRING *v150; // rax
  bool v151; // zf
  _BYTE *v152; // rax
  int j; // edx
  unsigned int v154; // r15d
  unsigned int k; // ebx
  _QWORD *v156; // rsi
  void *v157; // rcx
  int v158; // eax
  __int64 v159; // rax
  __int64 *v160; // rbx
  unsigned int v161; // r15d
  unsigned int v162; // esi
  _QWORD *v163; // r14
  void *v164; // rcx
  unsigned int v165; // esi
  __int64 v166; // rax
  void *v167; // rcx
  unsigned __int16 v169; // [rsp+30h] [rbp-59h]
  unsigned __int16 v170; // [rsp+34h] [rbp-55h]
  UNICODE_STRING *v171; // [rsp+38h] [rbp-51h] BYREF
  int v172; // [rsp+40h] [rbp-49h]
  __int64 *Pool2; // [rsp+48h] [rbp-41h]
  unsigned int v174; // [rsp+50h] [rbp-39h]
  void *Src; // [rsp+58h] [rbp-31h] BYREF
  PVOID v176; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v177; // [rsp+68h] [rbp-21h]
  _WORD *v178; // [rsp+70h] [rbp-19h]
  void *v179; // [rsp+78h] [rbp-11h]
  __int64 v180; // [rsp+80h] [rbp-9h]
  __int64 v181; // [rsp+88h] [rbp-1h]
  PVOID P[2]; // [rsp+90h] [rbp+7h]
  __int64 v183; // [rsp+A0h] [rbp+17h]

  v180 = a1;
  v3 = a1;
  v181 = a3;
  v176 = 0LL;
  v183 = 0LL;
  LODWORD(v4) = 0;
  v172 = 0;
  *(_OWORD *)P = 0LL;
  RegistryValue = IopGetRegistryValue(a2, L"Tokens", 0, &v176);
  if ( RegistryValue < 0 )
  {
    v13 = 0LL;
    v174 = 0;
    v17 = 0;
    goto LABEL_329;
  }
  v6 = (unsigned int *)v176;
  if ( !PnpValidateRegistryMultiSz(v176) )
  {
    goto LABEL_327;
  }
  v8 = v7;
  v9 = (_WORD *)((char *)v6 + v6[2]);
  v178 = v9;
  v10 = v9;
  if ( *v9 == (_WORD)v7 )
  {
    goto LABEL_327;
  }
  do
  {
    ++v8;
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( v10[v11] != (_WORD)v7 );
    v10 += v11 + 1;
  }
  while ( *v10 != (_WORD)v7 );
  v177 = v8;
  if ( !v8 )
  {
LABEL_327:
    RegistryValue = -1073741823;
    goto LABEL_346;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v8, 'cdpP');
  v13 = Pool2;
  if ( !Pool2 )
  {
    RegistryValue = -1073741670;
    goto LABEL_346;
  }
  while ( 1 )
  {
    if ( !*v9 )
    {
      goto LABEL_324;
    }
    if ( v9[1] && v9[2] )
    {
      break;
    }
    for ( i = 1; ; ++i )
    {
      if ( i >= 0x1B )
      {
        goto LABEL_300;
      }
      v12 = 3LL * i;
      if ( *(_DWORD *)v9 == *(_DWORD *)qword_140BEB120[3 * i + 1] )
      {
        break;
      }
    }
    v15 = &qword_140BEB120[3 * i];
    if ( !v15 )
    {
      break;
    }
    v16 = qword_140BEB120[3 * i + 2];
    v17 = 0;
    v174 = 0;
    while ( v17 < v16 )
    {
      if ( !(_DWORD)v4 )
      {
        RegistryValue = -1073741823;
        goto LABEL_329;
      }
      v4 = (unsigned int)(v4 - 1);
      v18 = v17++;
      v172 = v4;
      v174 = v17;
      P[v18] = (PVOID)v13[v4];
    }
    if ( RegistryValue < 0 )
    {
      goto LABEL_329;
    }
    LODWORD(Src) = 0;
    LODWORD(v19) = 0;
    v169 = 0;
    v170 = 0;
    v171 = 0LL;
    if ( v17 == 1 )
    {
      v20 = *(_DWORD *)v15;
      if ( *(_DWORD *)v15 == 22 )
      {
        v25 = 0LL;
        v26 = 0;
        if ( !*((_DWORD *)P[0] + 8) )
        {
          goto LABEL_36;
        }
LABEL_72:
        LODWORD(v19) = 1;
        goto LABEL_36;
      }
      if ( *(_DWORD *)v15 == 23 )
      {
        v25 = 0LL;
        v26 = 0;
        if ( *((_DWORD *)P[0] + 8) )
        {
          goto LABEL_36;
        }
        goto LABEL_72;
      }
      v21 = (__int64 *)P[0];
      if ( *((_DWORD *)P[0] + 8) != 1 && *((_DWORD *)P[0] + 8) != 2 )
      {
        if ( *((_DWORD *)P[0] + 8) == 4 )
        {
          v32 = **((_DWORD **)P[0] + 5);
          v33 = v20 - 11;
          if ( !v33 )
          {
            LODWORD(v19) = ~v32;
            goto LABEL_34;
          }
          v34 = v33 - 1;
          if ( !v34 )
          {
            v24 = v32 == 0;
            goto LABEL_33;
          }
          v35 = v34 - 13;
          if ( !v35 )
          {
            LODWORD(v19) = **((_DWORD **)P[0] + 5);
            goto LABEL_34;
          }
          if ( v35 == 1 )
          {
            v36 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'cdpP');
            v25 = (UNICODE_STRING *)v36;
            if ( !v36 )
            {
              goto LABEL_308;
            }
            RegistryValue = RtlStringCchPrintfW(v36, 0xBuLL, L"%u", v32);
            if ( RegistryValue < 0 )
            {
              ExFreePoolWithTag(v25, 0);
              v160 = v13;
              goto LABEL_330;
            }
            v37 = -1LL;
            do
            {
              ++v37;
            }
            while ( *(&v25->Length + v37) );
            v26 = 2 * v37;
            v27 = 2 * v37 + 2;
            goto LABEL_37;
          }
        }
        else if ( *((_DWORD *)P[0] + 8) == 7 )
        {
          v22 = (_WORD *)*((_QWORD *)P[0] + 5);
          v23 = v20 - 11;
          if ( !v23 )
          {
            while ( *v22 )
            {
              LODWORD(v19) = v19 + 1;
              v31 = -1LL;
              do
              {
                ++v31;
              }
              while ( v22[v31] );
              v22 += v31 + 1;
            }
            goto LABEL_34;
          }
          if ( v23 == 1 )
          {
            v24 = *v22 == 0;
            goto LABEL_33;
          }
        }
        goto LABEL_81;
      }
      v12 = *((_QWORD *)P[0] + 5);
      v38 = v20 - 11;
      if ( !v38 )
      {
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( *(_WORD *)(v12 + 2 * v19) );
        goto LABEL_34;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        v24 = *(_WORD *)v12 == 0;
LABEL_33:
        LOBYTE(v19) = v24;
LABEL_34:
        v25 = 0LL;
        goto LABEL_35;
      }
      v40 = v39 - 13;
      if ( !v40 )
      {
        v41 = PnpStringToDwordValue(*((_QWORD *)P[0] + 5), (unsigned int *)&Src);
        v25 = v171;
        v26 = 0;
        v27 = 0;
        if ( v41 )
        {
          LODWORD(v19) = (_DWORD)Src;
        }
        else
        {
          LODWORD(v19) = 0;
        }
        goto LABEL_37;
      }
      if ( v40 != 1 )
      {
        goto LABEL_81;
      }
      goto LABEL_278;
    }
    if ( v17 != 2 )
    {
      if ( v17 != 3 )
      {
        goto LABEL_34;
      }
      switch ( *(_DWORD *)(v183 + 32) )
      {
        case 1:
        case 2:
          if ( *(_DWORD *)(v183 + 36) >= 2u )
          {
            goto LABEL_288;
          }
          break;
        case 3:
          v152 = *(_BYTE **)(v183 + 40);
          for ( j = *(_DWORD *)(v183 + 36); j; --j )
          {
            if ( *v152 )
            {
              goto LABEL_288;
            }
            ++v152;
          }
          break;
        case 4:
          v151 = **(_DWORD **)(v183 + 40) == 0;
LABEL_276:
          if ( !v151 )
          {
            goto LABEL_288;
          }
          break;
        case 7:
          if ( *(_DWORD *)(v183 + 36) > 4u )
          {
LABEL_288:
            v21 = (__int64 *)P[1];
LABEL_278:
            if ( !v21 )
            {
              goto LABEL_120;
            }
            goto LABEL_293;
          }
          break;
        default:
          v151 = *(_DWORD *)(v183 + 32) == 0;
          goto LABEL_276;
      }
      v21 = (__int64 *)P[0];
      goto LABEL_278;
    }
    v42 = (__int64 *)P[1];
    if ( *((_DWORD *)P[1] + 8) == 1 || *((_DWORD *)P[1] + 8) == 2 )
    {
      v21 = (__int64 *)P[0];
      v128 = *((_DWORD *)P[0] + 8);
      if ( (unsigned int)(v128 - 1) <= 1 )
      {
        if ( *((_DWORD *)P[1] + 9) > 0xFFFEu || *((_DWORD *)P[0] + 9) > 0xFFFEu )
        {
          goto LABEL_316;
        }
        v135 = *((_WORD *)P[1] + 18);
        v136 = *(_DWORD *)v15;
        v137 = (_WORD *)*((_QWORD *)P[1] + 5);
        v138 = v135 - 2;
        v139 = *((_WORD *)P[0] + 18);
        v12 = *((_QWORD *)P[0] + 5);
        v140 = v139 - 2;
        Src = v137;
        v179 = (void *)v12;
        v141 = v136 - 1;
        if ( v141 )
        {
          v142 = v141 - 12;
          if ( v142 )
          {
            v143 = v142 - 1;
            if ( v143 )
            {
              v144 = v143 - 1;
              if ( v144 )
              {
                v145 = v144 - 1;
                if ( v145 )
                {
                  v146 = v145 - 1;
                  if ( !v146 )
                  {
                    v79 = v140;
                    v81 = v137;
                    v80 = v138;
                    goto LABEL_135;
                  }
                  v147 = v146 - 1;
                  if ( !v147 )
                  {
                    v76 = v140;
                    v78 = v137;
                    v77 = v138;
                    goto LABEL_133;
                  }
                  v148 = v147 - 1;
                  if ( !v148 )
                  {
                    v73 = v140;
                    v75 = v137;
                    v74 = v138;
                    goto LABEL_131;
                  }
                  if ( v148 != 1 )
                  {
                    v21 = qword_140BE5020;
                    goto LABEL_292;
                  }
                  v69 = v140;
                  v71 = v137;
                  v70 = v138;
LABEL_128:
                  v72 = RtlCompareUnicodeStrings(v71, v70 >> 1, (PCWCH)v12, v69 >> 1, 1u) >= 0;
LABEL_129:
                  LODWORD(v19) = v72;
                  goto LABEL_120;
                }
                v82 = v140;
                v84 = v137;
                v83 = v138;
LABEL_137:
                v64 = RtlCompareUnicodeStrings(v84, v83 >> 1, (PCWCH)v12, v82 >> 1, 1u) != 0;
                goto LABEL_119;
              }
              v61 = v140;
              v63 = v137;
              v62 = v138;
LABEL_118:
              v64 = RtlCompareUnicodeStrings(v63, v62 >> 1, (PCWCH)v12, v61 >> 1, 1u) == 0;
              goto LABEL_119;
            }
            if ( v138 >= 2u )
            {
LABEL_258:
              LODWORD(v19) = 1;
              goto LABEL_120;
            }
LABEL_257:
            if ( v140 >= 2u )
            {
              goto LABEL_258;
            }
          }
          else if ( v138 >= 2u )
          {
            goto LABEL_257;
          }
LABEL_224:
          LODWORD(v19) = 0;
          goto LABEL_120;
        }
        if ( !*v137 )
        {
          v13 = Pool2;
          LODWORD(v4) = v172;
          goto LABEL_278;
        }
        if ( *(_WORD *)v12 )
        {
          if ( v140 + (unsigned int)v138 >= 0xFFFE )
          {
LABEL_311:
            RegistryValue = -2147483643;
LABEL_312:
            v13 = Pool2;
            goto LABEL_313;
          }
          v149 = v139 + v135;
          v150 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v149 - 2), 'cdpP');
          v25 = v150;
          if ( !v150 )
          {
            goto LABEL_310;
          }
          v169 = v149 - 2;
          v26 = v149 - 4;
          memmove(v150, Src, v138);
          memmove(&v25->Length + ((unsigned __int64)v138 >> 1), v179, v140 + 2LL);
          goto LABEL_36;
        }
      }
      else
      {
        if ( v128 != 7 )
        {
          goto LABEL_81;
        }
        v129 = *((unsigned int *)P[1] + 9);
        if ( (unsigned int)v129 > 0xFFFE || (v45 = *((unsigned int *)P[0] + 9), (unsigned int)v45 > 0xFFFE) )
        {
          RegistryValue = -2147483643;
LABEL_313:
          LODWORD(v4) = v172;
          v160 = v13;
          goto LABEL_330;
        }
        v130 = *(_DWORD *)v15;
        v12 = *((_QWORD *)P[0] + 5);
        v131 = (void *)*((_QWORD *)P[1] + 5);
        Src = (void *)v12;
        v132 = v130 - 1;
        if ( !v132 )
        {
          goto LABEL_233;
        }
        v133 = v132 - 7;
        if ( v133 )
        {
          if ( v133 != 1 )
          {
            goto LABEL_126;
          }
          if ( !PnpMultiSzContainsString((wchar_t *)v12, (wchar_t *)v131) )
          {
LABEL_233:
            if ( (unsigned int)(v45 + v129) > 0xFFFE )
            {
              goto LABEL_311;
            }
            v134 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v45 + v129), 'cdpP');
            v25 = v134;
            if ( !v134 )
            {
LABEL_310:
              RegistryValue = -1073741670;
              goto LABEL_312;
            }
            v169 = v45 + v129;
            v170 = v45 + v129;
            memmove(v134, v131, v129);
            v58 = (char *)Src;
            v59 = &v25->Length + (v129 >> 1);
LABEL_115:
            v60 = v45;
LABEL_116:
            memmove(v59, v58, v60);
LABEL_35:
            v26 = v170;
LABEL_36:
            v27 = v169;
LABEL_37:
            v28 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'cdpP');
            v21 = v28;
            if ( !v28 )
            {
              goto LABEL_319;
            }
            *((_DWORD *)v28 + 4) = 0;
            v28[3] = 0LL;
            if ( v25 )
            {
              v29 = 1;
              v30 = v27;
              if ( v26 == v27 )
              {
                v29 = 7;
              }
            }
            else
            {
              v25 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'cdpP');
              if ( !v25 )
              {
LABEL_319:
                v13 = Pool2;
                RegistryValue = -1073741670;
                v17 = v174;
                LODWORD(v4) = v172;
                goto LABEL_329;
              }
              v29 = 4;
              *(_DWORD *)&v25->Length = v19;
              v30 = 4;
            }
            *((_DWORD *)v21 + 8) = v29;
            *((_DWORD *)v21 + 9) = v30;
            v21[5] = (__int64)v25;
            goto LABEL_292;
          }
          goto LABEL_265;
        }
        if ( !PnpMultiSzContainsString((wchar_t *)v12, (wchar_t *)v131) )
        {
          goto LABEL_120;
        }
      }
LABEL_264:
      v21 = v42;
      goto LABEL_265;
    }
    if ( *((_DWORD *)P[1] + 8) != 3 )
    {
      if ( *((_DWORD *)P[1] + 8) == 4 )
      {
        if ( *((_DWORD *)P[0] + 8) == 4 )
        {
          v107 = **((_DWORD **)P[1] + 5);
          v108 = *(_DWORD *)v15;
          v12 = **((unsigned int **)P[0] + 5);
          if ( *(int *)v15 > 10 )
          {
            v120 = v108 - 13;
            if ( !v120 )
            {
              if ( !v107 )
              {
                goto LABEL_34;
              }
              goto LABEL_211;
            }
            v121 = v120 - 1;
            if ( !v121 )
            {
              if ( !v107 )
              {
LABEL_211:
                if ( !(_DWORD)v12 )
                {
                  goto LABEL_34;
                }
              }
              LODWORD(v19) = 1;
              goto LABEL_34;
            }
            v122 = v121 - 1;
            if ( !v122 )
            {
              v119 = v107 == v12;
              goto LABEL_191;
            }
            v123 = v122 - 1;
            if ( !v123 )
            {
              v119 = v107 != v12;
              goto LABEL_191;
            }
            v124 = v123 - 1;
            if ( !v124 )
            {
              v119 = v107 < (unsigned int)v12;
              goto LABEL_191;
            }
            v125 = v124 - 1;
            if ( !v125 )
            {
              v119 = v107 > (unsigned int)v12;
              goto LABEL_191;
            }
            v126 = v125 - 1;
            if ( !v126 )
            {
              v119 = v107 <= (unsigned int)v12;
              goto LABEL_191;
            }
            if ( v126 == 1 )
            {
              v119 = v107 >= (unsigned int)v12;
LABEL_191:
              LODWORD(v19) = v119;
              goto LABEL_34;
            }
          }
          else
          {
            if ( v108 == 10 )
            {
              v117 = v107 ^ v12;
              goto LABEL_182;
            }
            v109 = v108 - 1;
            if ( !v109 )
            {
              LODWORD(v19) = v12 + v107;
              goto LABEL_34;
            }
            v110 = v109 - 1;
            if ( !v110 )
            {
              v118 = v107 - v12;
LABEL_185:
              LODWORD(v19) = v118;
              goto LABEL_34;
            }
            v111 = v110 - 1;
            if ( !v111 )
            {
              v117 = v107 * v12;
LABEL_182:
              LODWORD(v19) = v117;
              goto LABEL_34;
            }
            v112 = v111 - 1;
            if ( !v112 )
            {
              if ( !(_DWORD)v12 )
              {
LABEL_317:
                RegistryValue = -1073741676;
                goto LABEL_309;
              }
              v119 = v107 / (unsigned int)v12;
              goto LABEL_191;
            }
            v113 = v112 - 1;
            if ( !v113 )
            {
              if ( !(_DWORD)v12 )
              {
                goto LABEL_317;
              }
              LODWORD(v19) = v107 % (unsigned int)v12;
              goto LABEL_34;
            }
            v114 = v113 - 1;
            if ( !v114 )
            {
              v118 = v107 << v12;
              goto LABEL_185;
            }
            v115 = v114 - 1;
            if ( !v115 )
            {
              v118 = v107 >> v12;
              goto LABEL_185;
            }
            v116 = v115 - 1;
            if ( !v116 )
            {
              v117 = v107 & v12;
              goto LABEL_182;
            }
            if ( v116 == 1 )
            {
              v117 = v107 | v12;
              goto LABEL_182;
            }
          }
        }
        goto LABEL_81;
      }
      if ( *((_DWORD *)P[1] + 8) != 7 )
      {
        goto LABEL_81;
      }
      v21 = (__int64 *)P[0];
      v43 = *((_DWORD *)P[0] + 8);
      if ( v43 == 7 )
      {
        v44 = *((unsigned int *)P[1] + 9);
        if ( (unsigned int)v44 > 0xFFFE || (v45 = *((unsigned int *)P[0] + 9), (unsigned int)v45 > 0xFFFE) )
        {
          v13 = Pool2;
          RegistryValue = -2147483643;
          goto LABEL_309;
        }
        v12 = *((_QWORD *)P[0] + 5);
        v46 = *(_DWORD *)v15;
        v47 = (WCHAR *)*((_QWORD *)P[1] + 5);
        Src = (void *)v12;
        if ( v46 > 15 )
        {
          v65 = v46 - 16;
          if ( v65 )
          {
            v66 = v65 - 1;
            if ( v66 )
            {
              v67 = v66 - 1;
              if ( v67 )
              {
                v68 = v67 - 1;
                if ( v68 )
                {
                  if ( v68 != 1 )
                  {
                    goto LABEL_126;
                  }
                  v69 = v45;
                  v70 = v44;
                  v71 = v47;
                  goto LABEL_128;
                }
                v73 = v45;
                v74 = v44;
                v75 = v47;
LABEL_131:
                v64 = RtlCompareUnicodeStrings(v75, v74 >> 1, (PCWCH)v12, v73 >> 1, 1u) <= 0;
LABEL_119:
                LODWORD(v19) = v64;
LABEL_120:
                v25 = v171;
                goto LABEL_35;
              }
              v76 = v45;
              v77 = v44;
              v78 = v47;
LABEL_133:
              v64 = RtlCompareUnicodeStrings(v78, v77 >> 1, (PCWCH)v12, v76 >> 1, 1u) > 0;
              goto LABEL_119;
            }
            v79 = v45;
            v80 = v44;
            v81 = v47;
LABEL_135:
            v72 = (unsigned int)RtlCompareUnicodeStrings(v81, v80 >> 1, (PCWCH)v12, v79 >> 1, 1u) >> 31;
            goto LABEL_129;
          }
          v82 = v45;
          v83 = v44;
          v84 = v47;
          goto LABEL_137;
        }
        if ( v46 == 15 )
        {
          v61 = v45;
          v62 = v44;
          v63 = v47;
          goto LABEL_118;
        }
        v48 = v46 - 1;
        if ( v48 )
        {
          v49 = v48 - 7;
          if ( !v49 )
          {
            v52 = 0;
            while ( *v47 )
            {
              v53 = -1LL;
              do
              {
                ++v53;
              }
              while ( v47[v53] );
              v54 = 2 * v53;
              if ( PnpMultiSzContainsString((wchar_t *)v12, v47) )
              {
                v55 = v171;
                if ( !v171 )
                {
                  v55 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v44, 'cdpP');
                  v171 = v55;
                  if ( !v55 )
                  {
                    goto LABEL_310;
                  }
                  v52 = 0;
                }
                memmove((char *)v55 + v52, v47, (unsigned int)(v54 + 2));
                v52 += v54 + 2;
              }
              v12 = (__int64)Src;
              v47 += (unsigned __int64)(unsigned int)(v54 + 2) >> 1;
            }
            if ( !v171 )
            {
              v26 = v52;
              v25 = 0LL;
              goto LABEL_36;
            }
            v56 = (unsigned __int16)(v52 + 2);
            v25 = v171;
            v26 = v56;
            v27 = v56;
            *((_WORD *)v171 + (v56 >> 1) - 1) = 0;
            goto LABEL_37;
          }
          v50 = v49 - 1;
          if ( v50 )
          {
            v51 = v50 - 4;
            if ( !v51 )
            {
              if ( (unsigned int)v44 > 2 )
              {
LABEL_93:
                if ( (unsigned int)v45 > 2 )
                {
                  goto LABEL_94;
                }
              }
              goto LABEL_34;
            }
            if ( v51 == 1 )
            {
              if ( (unsigned int)v44 <= 2 )
              {
                goto LABEL_93;
              }
LABEL_94:
              LODWORD(v19) = 1;
              goto LABEL_34;
            }
LABEL_126:
            v21 = qword_140BE5020;
LABEL_292:
            v13 = Pool2;
            LODWORD(v4) = v172;
            goto LABEL_293;
          }
        }
        if ( !*v47 )
        {
          goto LABEL_265;
        }
        if ( *(_WORD *)v12 )
        {
          if ( (unsigned __int64)(unsigned int)(v45 + v44) - 2 > 0xFFFE )
          {
            goto LABEL_311;
          }
          v57 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v45 + v44 - 2), 'cdpP');
          v25 = v57;
          if ( !v57 )
          {
            goto LABEL_310;
          }
          v169 = v45 + v44 - 2;
          v170 = v169;
          memmove(v57, v47, v44 - 2);
          v58 = (char *)Src;
          v59 = (unsigned __int16 *)v25 + (v44 >> 1) - 1;
          goto LABEL_115;
        }
        goto LABEL_264;
      }
      if ( (unsigned int)(v43 - 1) > 1 )
      {
        if ( v43 == 4 && LODWORD(qword_140BEB120[v12]) == 24 )
        {
          v85 = 0;
          v86 = (_WORD *)*((_QWORD *)P[1] + 5);
          v87 = 0;
          v88 = **((_DWORD **)P[0] + 5);
          while ( *v86 )
          {
            v89 = -1LL;
            do
            {
              ++v89;
            }
            while ( v86[v89] );
            v87 = 2 * v89 + 2;
            if ( v85 == v88 )
            {
              goto LABEL_148;
            }
            ++v85;
            v86 += (unsigned __int64)v87 >> 1;
          }
          if ( v85 != v88 )
          {
            goto LABEL_81;
          }
LABEL_148:
          if ( *v86 && v87 > 2 )
          {
            v27 = v87;
            v90 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v87, 'cdpP');
            if ( !v90 )
            {
LABEL_308:
              RegistryValue = -1073741670;
              goto LABEL_309;
            }
            v91 = v87;
            v26 = v87 - 16;
            v25 = v90;
            memmove(v90, v86, v91);
            goto LABEL_37;
          }
        }
LABEL_81:
        v21 = qword_140BE5020;
        goto LABEL_293;
      }
      v92 = *((unsigned int *)P[1] + 9);
      if ( (unsigned int)v92 > 0xFFFE )
      {
        goto LABEL_316;
      }
      v93 = *((unsigned int *)P[0] + 9);
      if ( (unsigned int)v93 > 0xFFFE )
      {
        LODWORD(v4) = v172;
LABEL_316:
        RegistryValue = -2147483643;
LABEL_309:
        v160 = v13;
        goto LABEL_330;
      }
      v94 = *(_DWORD *)v15;
      v95 = (void *)*((_QWORD *)P[0] + 5);
      v96 = (wchar_t *)*((_QWORD *)P[1] + 5);
      Src = v95;
      v97 = v94 - 1;
      if ( !v97 )
      {
        goto LABEL_159;
      }
      v98 = v97 - 1;
      if ( !v98 )
      {
        Src = PnpMultiSzContainsString(v96, (wchar_t *)v95);
        if ( Src )
        {
          v104 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v92 - v93), 'cdpP');
          v171 = v104;
          if ( !v104 )
          {
            goto LABEL_310;
          }
          v105 = (char *)Src;
          v169 = v92 - v93;
          v170 = v92 - v93;
          v106 = ((_BYTE *)Src - (_BYTE *)v96) >> 1;
          if ( v106 > 0 )
          {
            memmove(v104, v96, ((_BYTE *)Src - (_BYTE *)v96) >> 1);
          }
          v58 = &v105[v93];
          v25 = v171;
          v60 = (unsigned int)(v92 - v93) - v106;
          v59 = (unsigned __int16 *)((char *)&v171->Length + v106);
          goto LABEL_116;
        }
        goto LABEL_264;
      }
      v99 = v98 - 6;
      if ( v99 )
      {
        if ( v99 != 1 )
        {
          goto LABEL_126;
        }
        if ( !PnpMultiSzContainsString(v96, (wchar_t *)v95) )
        {
LABEL_159:
          if ( (unsigned int)(v93 + v92) > 0xFFFE )
          {
            goto LABEL_311;
          }
          v100 = (unsigned __int16)(v93 + v92);
          v101 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v100, 'cdpP');
          v171 = v101;
          if ( !v101 )
          {
            goto LABEL_310;
          }
          v170 = v93 + v92;
          v169 = v93 + v92;
          v102 = v92;
          memmove(v101, v96, v92 - 2);
          v103 = v171;
          memmove((char *)&v171[-1].Buffer + 2 * (v102 >> 1) + 6, Src, v93);
          *((_WORD *)v103 + (v100 >> 1) - 1) = 0;
          v25 = v103;
          goto LABEL_35;
        }
        goto LABEL_264;
      }
      if ( !PnpMultiSzContainsString(v96, (wchar_t *)v95) )
      {
        goto LABEL_120;
      }
LABEL_265:
      v13 = Pool2;
      LODWORD(v4) = v172;
      goto LABEL_278;
    }
    if ( *((_DWORD *)P[0] + 8) != 3 )
    {
      goto LABEL_81;
    }
    v127 = *((_DWORD *)P[1] + 9);
    v12 = *((unsigned int *)P[0] + 9);
    if ( *(_DWORD *)v15 == 15 )
    {
      if ( v127 != (_DWORD)v12
        || memcmp(*((const void **)P[1] + 5), *((const void **)P[0] + 5), *((unsigned int *)P[1] + 9)) )
      {
        goto LABEL_224;
      }
LABEL_221:
      LODWORD(v19) = 1;
      goto LABEL_120;
    }
    if ( *(_DWORD *)v15 == 16 )
    {
      if ( v127 == (_DWORD)v12 )
      {
        LODWORD(v19) = 0;
        if ( !memcmp(*((const void **)P[1] + 5), *((const void **)P[0] + 5), *((unsigned int *)P[1] + 9)) )
        {
          goto LABEL_120;
        }
      }
      goto LABEL_221;
    }
    v21 = qword_140BE5020;
LABEL_293:
    v154 = v174;
    v13[(unsigned int)v4] = (__int64)v21;
    for ( k = 0; k < v154; ++k )
    {
      v156 = P[k];
      if ( !v156[3] )
      {
        v157 = (void *)v156[5];
        if ( v157 )
        {
          ExFreePoolWithTag(v157, 0);
        }
        ExFreePoolWithTag(v156, 0);
      }
    }
    v9 = v178;
    v8 = v177;
    v3 = v180;
LABEL_303:
    LODWORD(v4) = v4 + 1;
    v172 = v4;
    v159 = -1LL;
    do
    {
      ++v159;
    }
    while ( v9[v159] );
    v9 += v159 + 1;
    v178 = v9;
  }
LABEL_300:
  if ( (unsigned int)v4 >= v8 )
  {
    RegistryValue = -1073741571;
    goto LABEL_322;
  }
  v171 = 0LL;
  v158 = PiDevCfgResolveVariable(v3, v9, &v171);
  RegistryValue = v158;
  if ( v158 >= 0 )
  {
    v13[(unsigned int)v4] = (__int64)v171;
    goto LABEL_303;
  }
  if ( v158 == -1073741772 )
  {
    goto LABEL_321;
  }
LABEL_324:
  v174 = 0;
  v17 = 0;
  if ( RegistryValue >= 0 )
  {
    if ( (_DWORD)v4 == 1 )
    {
      RegistryValue = PiDevCfgCopyVariableData(v181, *v13, v12, 0LL);
      v160 = v13;
LABEL_338:
      v165 = 0;
      do
      {
        v166 = v160[v165];
        if ( !*(_QWORD *)(v166 + 24) )
        {
          v167 = *(void **)(v166 + 40);
          if ( v167 )
          {
            ExFreePoolWithTag(v167, 0);
          }
          ExFreePoolWithTag((PVOID)v160[v165], 0);
        }
        ++v165;
      }
      while ( v165 < (unsigned int)v4 );
LABEL_344:
      ExFreePoolWithTag(v13, 0);
      goto LABEL_345;
    }
LABEL_321:
    RegistryValue = -1073741823;
LABEL_322:
    v160 = v13;
    goto LABEL_337;
  }
LABEL_329:
  v160 = v13;
  if ( v17 )
  {
LABEL_330:
    v161 = v174;
    v162 = 0;
    do
    {
      v163 = P[v162];
      if ( !v163[3] )
      {
        v164 = (void *)v163[5];
        if ( v164 )
        {
          ExFreePoolWithTag(v164, 0);
        }
        ExFreePoolWithTag(v163, 0);
      }
      ++v162;
    }
    while ( v162 < v161 );
  }
  if ( v13 )
  {
LABEL_337:
    if ( (_DWORD)v4 )
    {
      goto LABEL_338;
    }
    goto LABEL_344;
  }
LABEL_345:
  v6 = (unsigned int *)v176;
LABEL_346:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)RegistryValue;
}
