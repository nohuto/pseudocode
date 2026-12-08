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
  __int64 *v12; // r13
  unsigned int i; // edx
  __int64 v14; // r8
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
  _WORD *v38; // r8
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  char v42; // al
  __int64 *v43; // r14
  int v44; // ecx
  SIZE_T v45; // r13
  size_t v46; // r15
  _WORD *v47; // r8
  int v48; // ecx
  WCHAR *v49; // r12
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  unsigned __int16 v54; // r14
  __int64 v55; // rax
  int v56; // r15d
  UNICODE_STRING *v57; // rax
  unsigned __int64 v58; // rcx
  UNICODE_STRING *v59; // rax
  char *v60; // rdx
  unsigned __int16 *v61; // rcx
  size_t v62; // r8
  size_t v63; // r9
  SIZE_T v64; // rdx
  const WCHAR *v65; // rcx
  _BOOL8 v66; // rcx
  int v67; // ecx
  int v68; // ecx
  int v69; // ecx
  int v70; // ecx
  size_t v71; // r9
  SIZE_T v72; // rdx
  const WCHAR *v73; // rcx
  unsigned int v74; // eax
  size_t v75; // r9
  SIZE_T v76; // rdx
  const WCHAR *v77; // rcx
  size_t v78; // r9
  SIZE_T v79; // rdx
  const WCHAR *v80; // rcx
  size_t v81; // r9
  SIZE_T v82; // rdx
  const WCHAR *v83; // rcx
  size_t v84; // r9
  SIZE_T v85; // rdx
  const WCHAR *v86; // rcx
  int v87; // ecx
  _WORD *v88; // rbx
  unsigned int v89; // r14d
  int v90; // edx
  __int64 v91; // r14
  UNICODE_STRING *v92; // rax
  size_t v93; // r8
  unsigned __int64 v94; // r15
  size_t v95; // r12
  int v96; // ecx
  void *v97; // rdx
  wchar_t *v98; // r13
  int v99; // ecx
  int v100; // ecx
  int v101; // ecx
  SIZE_T v102; // r14
  UNICODE_STRING *v103; // rax
  unsigned __int64 v104; // rbx
  UNICODE_STRING *v105; // r15
  UNICODE_STRING *v106; // rax
  char *v107; // r14
  __int64 v108; // rbx
  unsigned int v109; // r9d
  int v110; // ecx
  unsigned int v111; // r8d
  int v112; // ecx
  int v113; // ecx
  int v114; // ecx
  int v115; // ecx
  int v116; // ecx
  int v117; // ecx
  int v118; // ecx
  int v119; // ecx
  int v120; // r8d
  unsigned int v121; // r9d
  __int64 v122; // rax
  int v123; // ecx
  int v124; // ecx
  int v125; // ecx
  int v126; // ecx
  int v127; // ecx
  int v128; // ecx
  int v129; // ecx
  int v130; // edx
  int v131; // r8d
  int v132; // ecx
  size_t v133; // r12
  int v134; // ecx
  void *v135; // r8
  void *v136; // r13
  int v137; // ecx
  int v138; // ecx
  UNICODE_STRING *v139; // rax
  __int16 v140; // r13
  int v141; // ecx
  _WORD *v142; // r11
  unsigned __int16 v143; // r15
  __int16 v144; // dx
  unsigned __int16 v145; // r12
  int v146; // ecx
  int v147; // ecx
  int v148; // ecx
  int v149; // ecx
  int v150; // ecx
  int v151; // ecx
  int v152; // ecx
  int v153; // ecx
  __int16 v154; // r13
  UNICODE_STRING *v155; // rax
  bool v156; // zf
  _BYTE *v157; // rax
  int j; // edx
  unsigned int v159; // r15d
  unsigned int k; // ebx
  _QWORD *v161; // rsi
  void *v162; // rcx
  int v163; // eax
  __int64 v164; // rax
  __int64 *v165; // rbx
  unsigned int v166; // r15d
  unsigned int v167; // esi
  _QWORD *v168; // r14
  void *v169; // rcx
  unsigned int v170; // esi
  __int64 v171; // rax
  void *v172; // rcx
  unsigned __int16 v174; // [rsp+30h] [rbp-59h]
  unsigned __int16 v175; // [rsp+34h] [rbp-55h]
  UNICODE_STRING *v176; // [rsp+38h] [rbp-51h] BYREF
  int v177; // [rsp+40h] [rbp-49h]
  __int64 *Pool2; // [rsp+48h] [rbp-41h]
  unsigned int v179; // [rsp+50h] [rbp-39h]
  void *Src; // [rsp+58h] [rbp-31h] BYREF
  PVOID v181; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v182; // [rsp+68h] [rbp-21h]
  _WORD *v183; // [rsp+70h] [rbp-19h]
  void *v184; // [rsp+78h] [rbp-11h]
  __int64 v185; // [rsp+80h] [rbp-9h]
  __int64 v186; // [rsp+88h] [rbp-1h]
  PVOID P[2]; // [rsp+90h] [rbp+7h]
  __int64 v188; // [rsp+A0h] [rbp+17h]

  v185 = a1;
  v3 = a1;
  v186 = a3;
  v181 = 0LL;
  v188 = 0LL;
  LODWORD(v4) = 0;
  v177 = 0;
  *(_OWORD *)P = 0LL;
  RegistryValue = IopGetRegistryValue(a2, L"Tokens", 0, &v181);
  if ( RegistryValue < 0 )
  {
    v12 = 0LL;
    v179 = 0;
    v17 = 0;
    goto LABEL_329;
  }
  v6 = (unsigned int *)v181;
  if ( !PnpValidateRegistryMultiSz(v181) )
  {
    goto LABEL_327;
  }
  v8 = v7;
  v9 = (_WORD *)((char *)v6 + v6[2]);
  v183 = v9;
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
  v182 = v8;
  if ( !v8 )
  {
LABEL_327:
    RegistryValue = -1073741823;
    goto LABEL_346;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v8, 'cdpP');
  v12 = Pool2;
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
      v14 = 3LL * i;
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
    v179 = 0;
    while ( v17 < v16 )
    {
      if ( !(_DWORD)v4 )
      {
        RegistryValue = -1073741823;
        goto LABEL_329;
      }
      v4 = (unsigned int)(v4 - 1);
      v18 = v17++;
      v177 = v4;
      v179 = v17;
      P[v18] = (PVOID)v12[v4];
    }
    if ( RegistryValue < 0 )
    {
      goto LABEL_329;
    }
    LODWORD(Src) = 0;
    LODWORD(v19) = 0;
    v174 = 0;
    v175 = 0;
    v176 = 0LL;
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
              v165 = v12;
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
      v38 = (_WORD *)*((_QWORD *)P[0] + 5);
      v39 = v20 - 11;
      if ( !v39 )
      {
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( v38[v19] );
        goto LABEL_34;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        v24 = *v38 == 0;
LABEL_33:
        LOBYTE(v19) = v24;
LABEL_34:
        v25 = 0LL;
        goto LABEL_35;
      }
      v41 = v40 - 13;
      if ( !v41 )
      {
        v42 = PnpStringToDwordValue(*((_QWORD *)P[0] + 5), (unsigned int *)&Src);
        v25 = v176;
        v26 = 0;
        v27 = 0;
        if ( v42 )
        {
          LODWORD(v19) = (_DWORD)Src;
        }
        else
        {
          LODWORD(v19) = 0;
        }
        goto LABEL_37;
      }
      if ( v41 != 1 )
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
      switch ( *(_DWORD *)(v188 + 32) )
      {
        case 1:
        case 2:
          if ( *(_DWORD *)(v188 + 36) >= 2u )
          {
            goto LABEL_288;
          }
          break;
        case 3:
          v157 = *(_BYTE **)(v188 + 40);
          for ( j = *(_DWORD *)(v188 + 36); j; --j )
          {
            if ( *v157 )
            {
              goto LABEL_288;
            }
            ++v157;
          }
          break;
        case 4:
          v156 = **(_DWORD **)(v188 + 40) == 0;
LABEL_276:
          if ( !v156 )
          {
            goto LABEL_288;
          }
          break;
        case 7:
          if ( *(_DWORD *)(v188 + 36) > 4u )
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
          v156 = *(_DWORD *)(v188 + 32) == 0;
          goto LABEL_276;
      }
      v21 = (__int64 *)P[0];
      goto LABEL_278;
    }
    v43 = (__int64 *)P[1];
    if ( *((_DWORD *)P[1] + 8) == 1 || *((_DWORD *)P[1] + 8) == 2 )
    {
      v21 = (__int64 *)P[0];
      v132 = *((_DWORD *)P[0] + 8);
      if ( (unsigned int)(v132 - 1) <= 1 )
      {
        if ( *((_DWORD *)P[1] + 9) > 0xFFFEu || *((_DWORD *)P[0] + 9) > 0xFFFEu )
        {
          goto LABEL_316;
        }
        v140 = *((_WORD *)P[1] + 18);
        v141 = *(_DWORD *)v15;
        v142 = (_WORD *)*((_QWORD *)P[1] + 5);
        v143 = v140 - 2;
        v144 = *((_WORD *)P[0] + 18);
        v47 = (_WORD *)*((_QWORD *)P[0] + 5);
        v145 = v144 - 2;
        Src = v142;
        v184 = v47;
        v146 = v141 - 1;
        if ( v146 )
        {
          v147 = v146 - 12;
          if ( v147 )
          {
            v148 = v147 - 1;
            if ( v148 )
            {
              v149 = v148 - 1;
              if ( v149 )
              {
                v150 = v149 - 1;
                if ( v150 )
                {
                  v151 = v150 - 1;
                  if ( !v151 )
                  {
                    v81 = v145;
                    v83 = v142;
                    v82 = v143;
                    goto LABEL_135;
                  }
                  v152 = v151 - 1;
                  if ( !v152 )
                  {
                    v78 = v145;
                    v80 = v142;
                    v79 = v143;
                    goto LABEL_133;
                  }
                  v153 = v152 - 1;
                  if ( !v153 )
                  {
                    v75 = v145;
                    v77 = v142;
                    v76 = v143;
                    goto LABEL_131;
                  }
                  if ( v153 != 1 )
                  {
                    v21 = qword_140BE5020;
                    goto LABEL_292;
                  }
                  v71 = v145;
                  v73 = v142;
                  v72 = v143;
LABEL_128:
                  v74 = RtlCompareUnicodeStrings(v73, v72 >> 1, v47, v71 >> 1, 1u) >= 0;
LABEL_129:
                  LODWORD(v19) = v74;
                  goto LABEL_120;
                }
                v84 = v145;
                v86 = v142;
                v85 = v143;
LABEL_137:
                v66 = RtlCompareUnicodeStrings(v86, v85 >> 1, v47, v84 >> 1, 1u) != 0;
                goto LABEL_119;
              }
              v63 = v145;
              v65 = v142;
              v64 = v143;
LABEL_118:
              LODWORD(v66) = RtlCompareUnicodeStrings(v65, v64 >> 1, v47, v63 >> 1, 1u) == 0;
              goto LABEL_119;
            }
            if ( v143 >= 2u )
            {
LABEL_258:
              LODWORD(v19) = 1;
              goto LABEL_120;
            }
LABEL_257:
            if ( v145 >= 2u )
            {
              goto LABEL_258;
            }
          }
          else if ( v143 >= 2u )
          {
            goto LABEL_257;
          }
LABEL_224:
          LODWORD(v19) = 0;
          goto LABEL_120;
        }
        if ( !*v142 )
        {
          v12 = Pool2;
          LODWORD(v4) = v177;
          goto LABEL_278;
        }
        if ( *v47 )
        {
          if ( v145 + (unsigned int)v143 >= 0xFFFE )
          {
LABEL_311:
            RegistryValue = -2147483643;
LABEL_312:
            v12 = Pool2;
            goto LABEL_313;
          }
          v154 = v144 + v140;
          v155 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v154 - 2), 'cdpP');
          v25 = v155;
          if ( !v155 )
          {
            goto LABEL_310;
          }
          v174 = v154 - 2;
          v26 = v154 - 4;
          memmove(v155, Src, v143);
          memmove(&v25->Length + ((unsigned __int64)v143 >> 1), v184, v145 + 2LL);
          goto LABEL_36;
        }
      }
      else
      {
        if ( v132 != 7 )
        {
          goto LABEL_81;
        }
        v133 = *((unsigned int *)P[1] + 9);
        if ( (unsigned int)v133 > 0xFFFE || (v46 = *((unsigned int *)P[0] + 9), (unsigned int)v46 > 0xFFFE) )
        {
          RegistryValue = -2147483643;
LABEL_313:
          LODWORD(v4) = v177;
          v165 = v12;
          goto LABEL_330;
        }
        v134 = *(_DWORD *)v15;
        v135 = (void *)*((_QWORD *)P[0] + 5);
        v136 = (void *)*((_QWORD *)P[1] + 5);
        Src = v135;
        v137 = v134 - 1;
        if ( !v137 )
        {
          goto LABEL_233;
        }
        v138 = v137 - 7;
        if ( v138 )
        {
          if ( v138 != 1 )
          {
            goto LABEL_126;
          }
          if ( !PnpMultiSzContainsString((wchar_t *)v135, (wchar_t *)v136) )
          {
LABEL_233:
            if ( (unsigned int)(v46 + v133) > 0xFFFE )
            {
              goto LABEL_311;
            }
            v139 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v46 + v133), 'cdpP');
            v25 = v139;
            if ( !v139 )
            {
LABEL_310:
              RegistryValue = -1073741670;
              goto LABEL_312;
            }
            v174 = v46 + v133;
            v175 = v46 + v133;
            memmove(v139, v136, v133);
            v60 = (char *)Src;
            v61 = &v25->Length + (v133 >> 1);
LABEL_115:
            v62 = v46;
LABEL_116:
            memmove(v61, v60, v62);
LABEL_35:
            v26 = v175;
LABEL_36:
            v27 = v174;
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
                v12 = Pool2;
                RegistryValue = -1073741670;
                v17 = v179;
                LODWORD(v4) = v177;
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
        if ( !PnpMultiSzContainsString((wchar_t *)v135, (wchar_t *)v136) )
        {
          goto LABEL_120;
        }
      }
LABEL_264:
      v21 = v43;
      goto LABEL_265;
    }
    if ( *((_DWORD *)P[1] + 8) != 3 )
    {
      if ( *((_DWORD *)P[1] + 8) == 4 )
      {
        if ( *((_DWORD *)P[0] + 8) == 4 )
        {
          v109 = **((_DWORD **)P[1] + 5);
          v110 = *(_DWORD *)v15;
          v111 = **((_DWORD **)P[0] + 5);
          if ( *(int *)v15 > 10 )
          {
            v123 = v110 - 13;
            if ( !v123 )
            {
              if ( !v109 )
              {
                goto LABEL_34;
              }
              goto LABEL_211;
            }
            v124 = v123 - 1;
            if ( !v124 )
            {
              if ( !v109 )
              {
LABEL_211:
                if ( !v111 )
                {
                  goto LABEL_34;
                }
              }
              LODWORD(v19) = 1;
              goto LABEL_34;
            }
            v125 = v124 - 1;
            if ( !v125 )
            {
              v122 = v109 == v111;
              goto LABEL_191;
            }
            v126 = v125 - 1;
            if ( !v126 )
            {
              v122 = v109 != v111;
              goto LABEL_191;
            }
            v127 = v126 - 1;
            if ( !v127 )
            {
              v122 = v109 < v111;
              goto LABEL_191;
            }
            v128 = v127 - 1;
            if ( !v128 )
            {
              v122 = v109 > v111;
              goto LABEL_191;
            }
            v129 = v128 - 1;
            if ( !v129 )
            {
              v122 = v109 <= v111;
              goto LABEL_191;
            }
            if ( v129 == 1 )
            {
              v122 = v109 >= v111;
LABEL_191:
              LODWORD(v19) = v122;
              goto LABEL_34;
            }
          }
          else
          {
            if ( v110 == 10 )
            {
              v120 = v109 ^ v111;
              goto LABEL_182;
            }
            v112 = v110 - 1;
            if ( !v112 )
            {
              LODWORD(v19) = v111 + v109;
              goto LABEL_34;
            }
            v113 = v112 - 1;
            if ( !v113 )
            {
              v121 = v109 - v111;
LABEL_185:
              LODWORD(v19) = v121;
              goto LABEL_34;
            }
            v114 = v113 - 1;
            if ( !v114 )
            {
              v120 = v109 * v111;
LABEL_182:
              LODWORD(v19) = v120;
              goto LABEL_34;
            }
            v115 = v114 - 1;
            if ( !v115 )
            {
              if ( !v111 )
              {
LABEL_317:
                RegistryValue = -1073741676;
                goto LABEL_309;
              }
              LODWORD(v122) = v109 / v111;
              goto LABEL_191;
            }
            v116 = v115 - 1;
            if ( !v116 )
            {
              if ( !v111 )
              {
                goto LABEL_317;
              }
              LODWORD(v19) = v109 % v111;
              goto LABEL_34;
            }
            v117 = v116 - 1;
            if ( !v117 )
            {
              v121 = v109 << v111;
              goto LABEL_185;
            }
            v118 = v117 - 1;
            if ( !v118 )
            {
              v121 = v109 >> v111;
              goto LABEL_185;
            }
            v119 = v118 - 1;
            if ( !v119 )
            {
              v120 = v109 & v111;
              goto LABEL_182;
            }
            if ( v119 == 1 )
            {
              v120 = v109 | v111;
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
      v44 = *((_DWORD *)P[0] + 8);
      if ( v44 == 7 )
      {
        v45 = *((unsigned int *)P[1] + 9);
        if ( (unsigned int)v45 > 0xFFFE || (v46 = *((unsigned int *)P[0] + 9), (unsigned int)v46 > 0xFFFE) )
        {
          v12 = Pool2;
          RegistryValue = -2147483643;
          goto LABEL_309;
        }
        v47 = (_WORD *)*((_QWORD *)P[0] + 5);
        v48 = *(_DWORD *)v15;
        v49 = (WCHAR *)*((_QWORD *)P[1] + 5);
        Src = v47;
        if ( v48 > 15 )
        {
          v67 = v48 - 16;
          if ( v67 )
          {
            v68 = v67 - 1;
            if ( v68 )
            {
              v69 = v68 - 1;
              if ( v69 )
              {
                v70 = v69 - 1;
                if ( v70 )
                {
                  if ( v70 != 1 )
                  {
                    goto LABEL_126;
                  }
                  v71 = v46;
                  v72 = v45;
                  v73 = v49;
                  goto LABEL_128;
                }
                v75 = v46;
                v76 = v45;
                v77 = v49;
LABEL_131:
                v66 = RtlCompareUnicodeStrings(v77, v76 >> 1, v47, v75 >> 1, 1u) <= 0;
LABEL_119:
                LODWORD(v19) = v66;
LABEL_120:
                v25 = v176;
                goto LABEL_35;
              }
              v78 = v46;
              v79 = v45;
              v80 = v49;
LABEL_133:
              v66 = RtlCompareUnicodeStrings(v80, v79 >> 1, v47, v78 >> 1, 1u) > 0;
              goto LABEL_119;
            }
            v81 = v46;
            v82 = v45;
            v83 = v49;
LABEL_135:
            v74 = (unsigned int)RtlCompareUnicodeStrings(v83, v82 >> 1, v47, v81 >> 1, 1u) >> 31;
            goto LABEL_129;
          }
          v84 = v46;
          v85 = v45;
          v86 = v49;
          goto LABEL_137;
        }
        if ( v48 == 15 )
        {
          v63 = v46;
          v64 = v45;
          v65 = v49;
          goto LABEL_118;
        }
        v50 = v48 - 1;
        if ( v50 )
        {
          v51 = v50 - 7;
          if ( !v51 )
          {
            v54 = 0;
            while ( *v49 )
            {
              v55 = -1LL;
              do
              {
                ++v55;
              }
              while ( v49[v55] );
              v56 = 2 * v55;
              if ( PnpMultiSzContainsString(v47, v49) )
              {
                v57 = v176;
                if ( !v176 )
                {
                  v57 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v45, 'cdpP');
                  v176 = v57;
                  if ( !v57 )
                  {
                    goto LABEL_310;
                  }
                  v54 = 0;
                }
                memmove((char *)v57 + v54, v49, (unsigned int)(v56 + 2));
                v54 += v56 + 2;
              }
              v47 = Src;
              v49 += (unsigned __int64)(unsigned int)(v56 + 2) >> 1;
            }
            if ( !v176 )
            {
              v26 = v54;
              v25 = 0LL;
              goto LABEL_36;
            }
            v58 = (unsigned __int16)(v54 + 2);
            v25 = v176;
            v26 = v58;
            v27 = v58;
            *((_WORD *)v176 + (v58 >> 1) - 1) = 0;
            goto LABEL_37;
          }
          v52 = v51 - 1;
          if ( v52 )
          {
            v53 = v52 - 4;
            if ( !v53 )
            {
              if ( (unsigned int)v45 > 2 )
              {
LABEL_93:
                if ( (unsigned int)v46 > 2 )
                {
                  goto LABEL_94;
                }
              }
              goto LABEL_34;
            }
            if ( v53 == 1 )
            {
              if ( (unsigned int)v45 <= 2 )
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
            v12 = Pool2;
            LODWORD(v4) = v177;
            goto LABEL_293;
          }
        }
        if ( !*v49 )
        {
          goto LABEL_265;
        }
        if ( *v47 )
        {
          if ( (unsigned __int64)(unsigned int)(v46 + v45) - 2 > 0xFFFE )
          {
            goto LABEL_311;
          }
          v59 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v46 + v45 - 2), 'cdpP');
          v25 = v59;
          if ( !v59 )
          {
            goto LABEL_310;
          }
          v174 = v46 + v45 - 2;
          v175 = v174;
          memmove(v59, v49, v45 - 2);
          v60 = (char *)Src;
          v61 = (unsigned __int16 *)v25 + (v45 >> 1) - 1;
          goto LABEL_115;
        }
        goto LABEL_264;
      }
      if ( (unsigned int)(v44 - 1) > 1 )
      {
        if ( v44 == 4 && LODWORD(qword_140BEB120[v14]) == 24 )
        {
          v87 = 0;
          v88 = (_WORD *)*((_QWORD *)P[1] + 5);
          v89 = 0;
          v90 = **((_DWORD **)P[0] + 5);
          while ( *v88 )
          {
            v91 = -1LL;
            do
            {
              ++v91;
            }
            while ( v88[v91] );
            v89 = 2 * v91 + 2;
            if ( v87 == v90 )
            {
              goto LABEL_148;
            }
            ++v87;
            v88 += (unsigned __int64)v89 >> 1;
          }
          if ( v87 != v90 )
          {
            goto LABEL_81;
          }
LABEL_148:
          if ( *v88 && v89 > 2 )
          {
            v27 = v89;
            v92 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v89, 'cdpP');
            if ( !v92 )
            {
LABEL_308:
              RegistryValue = -1073741670;
              goto LABEL_309;
            }
            v93 = v89;
            v26 = v89 - 16;
            v25 = v92;
            memmove(v92, v88, v93);
            goto LABEL_37;
          }
        }
LABEL_81:
        v21 = qword_140BE5020;
        goto LABEL_293;
      }
      v94 = *((unsigned int *)P[1] + 9);
      if ( (unsigned int)v94 > 0xFFFE )
      {
        goto LABEL_316;
      }
      v95 = *((unsigned int *)P[0] + 9);
      if ( (unsigned int)v95 > 0xFFFE )
      {
        LODWORD(v4) = v177;
LABEL_316:
        RegistryValue = -2147483643;
LABEL_309:
        v165 = v12;
        goto LABEL_330;
      }
      v96 = *(_DWORD *)v15;
      v97 = (void *)*((_QWORD *)P[0] + 5);
      v98 = (wchar_t *)*((_QWORD *)P[1] + 5);
      Src = v97;
      v99 = v96 - 1;
      if ( !v99 )
      {
        goto LABEL_159;
      }
      v100 = v99 - 1;
      if ( !v100 )
      {
        Src = PnpMultiSzContainsString(v98, (wchar_t *)v97);
        if ( Src )
        {
          v106 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v94 - v95), 'cdpP');
          v176 = v106;
          if ( !v106 )
          {
            goto LABEL_310;
          }
          v107 = (char *)Src;
          v174 = v94 - v95;
          v175 = v94 - v95;
          v108 = ((_BYTE *)Src - (_BYTE *)v98) >> 1;
          if ( v108 > 0 )
          {
            memmove(v106, v98, ((_BYTE *)Src - (_BYTE *)v98) >> 1);
          }
          v60 = &v107[v95];
          v25 = v176;
          v62 = (unsigned int)(v94 - v95) - v108;
          v61 = (unsigned __int16 *)((char *)&v176->Length + v108);
          goto LABEL_116;
        }
        goto LABEL_264;
      }
      v101 = v100 - 6;
      if ( v101 )
      {
        if ( v101 != 1 )
        {
          goto LABEL_126;
        }
        if ( !PnpMultiSzContainsString(v98, (wchar_t *)v97) )
        {
LABEL_159:
          if ( (unsigned int)(v95 + v94) > 0xFFFE )
          {
            goto LABEL_311;
          }
          v102 = (unsigned __int16)(v95 + v94);
          v103 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v102, 'cdpP');
          v176 = v103;
          if ( !v103 )
          {
            goto LABEL_310;
          }
          v175 = v95 + v94;
          v174 = v95 + v94;
          v104 = v94;
          memmove(v103, v98, v94 - 2);
          v105 = v176;
          memmove((char *)&v176[-1].Buffer + 2 * (v104 >> 1) + 6, Src, v95);
          *((_WORD *)v105 + (v102 >> 1) - 1) = 0;
          v25 = v105;
          goto LABEL_35;
        }
        goto LABEL_264;
      }
      if ( !PnpMultiSzContainsString(v98, (wchar_t *)v97) )
      {
        goto LABEL_120;
      }
LABEL_265:
      v12 = Pool2;
      LODWORD(v4) = v177;
      goto LABEL_278;
    }
    if ( *((_DWORD *)P[0] + 8) != 3 )
    {
      goto LABEL_81;
    }
    v130 = *((_DWORD *)P[1] + 9);
    v131 = *((_DWORD *)P[0] + 9);
    if ( *(_DWORD *)v15 == 15 )
    {
      if ( v130 != v131 || memcmp(*((const void **)P[1] + 5), *((const void **)P[0] + 5), *((unsigned int *)P[1] + 9)) )
      {
        goto LABEL_224;
      }
LABEL_221:
      LODWORD(v19) = 1;
      goto LABEL_120;
    }
    if ( *(_DWORD *)v15 == 16 )
    {
      if ( v130 == v131 )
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
    v159 = v179;
    v12[(unsigned int)v4] = (__int64)v21;
    for ( k = 0; k < v159; ++k )
    {
      v161 = P[k];
      if ( !v161[3] )
      {
        v162 = (void *)v161[5];
        if ( v162 )
        {
          ExFreePoolWithTag(v162, 0);
        }
        ExFreePoolWithTag(v161, 0);
      }
    }
    v9 = v183;
    v8 = v182;
    v3 = v185;
LABEL_303:
    LODWORD(v4) = v4 + 1;
    v177 = v4;
    v164 = -1LL;
    do
    {
      ++v164;
    }
    while ( v9[v164] );
    v9 += v164 + 1;
    v183 = v9;
  }
LABEL_300:
  if ( (unsigned int)v4 >= v8 )
  {
    RegistryValue = -1073741571;
    goto LABEL_322;
  }
  v176 = 0LL;
  v163 = PiDevCfgResolveVariable(v3, v9, &v176);
  RegistryValue = v163;
  if ( v163 >= 0 )
  {
    v12[(unsigned int)v4] = (__int64)v176;
    goto LABEL_303;
  }
  if ( v163 == -1073741772 )
  {
    goto LABEL_321;
  }
LABEL_324:
  v179 = 0;
  v17 = 0;
  if ( RegistryValue >= 0 )
  {
    if ( (_DWORD)v4 == 1 )
    {
      RegistryValue = PiDevCfgCopyVariableData(v186, *v12);
      v165 = v12;
LABEL_338:
      v170 = 0;
      do
      {
        v171 = v165[v170];
        if ( !*(_QWORD *)(v171 + 24) )
        {
          v172 = *(void **)(v171 + 40);
          if ( v172 )
          {
            ExFreePoolWithTag(v172, 0);
          }
          ExFreePoolWithTag((PVOID)v165[v170], 0);
        }
        ++v170;
      }
      while ( v170 < (unsigned int)v4 );
LABEL_344:
      ExFreePoolWithTag(v12, 0);
      goto LABEL_345;
    }
LABEL_321:
    RegistryValue = -1073741823;
LABEL_322:
    v165 = v12;
    goto LABEL_337;
  }
LABEL_329:
  v165 = v12;
  if ( v17 )
  {
LABEL_330:
    v166 = v179;
    v167 = 0;
    do
    {
      v168 = P[v167];
      if ( !v168[3] )
      {
        v169 = (void *)v168[5];
        if ( v169 )
        {
          ExFreePoolWithTag(v169, 0);
        }
        ExFreePoolWithTag(v168, 0);
      }
      ++v167;
    }
    while ( v167 < v166 );
  }
  if ( v12 )
  {
LABEL_337:
    if ( (_DWORD)v4 )
    {
      goto LABEL_338;
    }
    goto LABEL_344;
  }
LABEL_345:
  v6 = (unsigned int *)v181;
LABEL_346:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)RegistryValue;
}
