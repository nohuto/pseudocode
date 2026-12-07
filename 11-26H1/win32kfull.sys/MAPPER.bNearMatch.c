/*
 * XREFs of ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 * Callers:
 *     ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 *     ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 *     ?vEmergency@MAPPER@@QEAAXXZ
 * Callees:
 *     ?bCalcOrientation@MAPPER@@QEAAHXZ
 *     ?bCalculateWishCell@MAPPER@@AEAAHXZ
 *     ?bNoMatch@MAPPER@@QEBAHPEAVPFE@@@Z
 *     ?bSimItalic@IFIOBJ@@QEAAHXZ
 *     ?lfOutPrecision@IFIOBJ@@QEBAEXZ
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 *     ?pvSimBold@IFIOBJ@@QEAAPEAXXZ
 *     memcmp
 */

__int64 __fastcall MAPPER::bNearMatch(MAPPER *this, struct PFEOBJ *a2, unsigned __int8 *a3, int a4)
{
  __int64 v4; // rsi
  int v5; // r13d
  int v6; // ebp
  __int64 v10; // rdx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r10d
  __int64 v16; // r9
  __int64 v17; // r8
  char v18; // cl
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int8 v22; // di
  __int64 v23; // rsi
  unsigned __int8 *v24; // rcx
  unsigned __int8 v25; // bp
  unsigned __int8 *v26; // rdx
  __int64 v27; // rcx
  bool v28; // zf
  int v29; // edx
  struct PFE *v30; // r15
  const wchar_t *v31; // rsi
  const wchar_t *v32; // rdi
  BOOL v33; // edx
  __int64 v34; // rax
  const wchar_t *v35; // rdi
  int v36; // eax
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // r9
  unsigned __int64 v43; // rcx
  int v44; // r8d
  int v45; // r9d
  int v46; // edx
  int v48; // r8d
  int v49; // r8d
  __int64 v50; // rcx
  __int64 v51; // rax
  unsigned __int8 *v52; // rcx
  unsigned __int8 v53; // bp
  unsigned __int8 *v54; // rdx
  __int64 v55; // rcx
  int v56; // ecx
  unsigned int v57; // eax
  unsigned int v58; // eax
  struct tagPvtData *v59; // rax
  _QWORD *j; // rsi
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rax
  unsigned __int8 *v65; // rcx
  char v66; // cl
  int v67; // ecx
  unsigned int v68; // eax
  __int64 v69; // r8
  int v70; // ecx
  int v71; // r9d
  __int64 v72; // rax
  char *v73; // r9
  _DWORD *v74; // rcx
  int v75; // eax
  unsigned int v76; // edx
  char v77; // cl
  unsigned int v78; // edx
  int v79; // edx
  _QWORD *i; // rsi
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rax
  unsigned __int8 *v85; // rcx
  __int64 v86; // rcx
  int v87; // r8d
  int v88; // r9d
  unsigned int v89; // edx
  int v90; // eax
  int v91; // r9d
  int v92; // eax
  unsigned int v93; // ecx
  unsigned int v94; // edx
  int v95; // ecx
  int v96; // r8d
  int v97; // eax
  unsigned int v98; // eax
  __int64 v99; // rax
  int v100; // edi
  unsigned int v101; // ecx
  int v102; // r10d
  unsigned int v103; // eax
  int v104; // ecx
  unsigned int v105; // esi
  int v106; // eax
  int v107; // r8d
  int v108; // eax
  int v109; // r9d
  int v110; // r11d
  unsigned int v111; // eax
  int v112; // ecx
  unsigned int v113; // r9d
  unsigned int v114; // r8d
  unsigned int v115; // ecx
  __int64 v116; // r8
  int v117; // edx
  int v118; // eax
  int v119; // ecx
  int v120; // edi
  int v121; // r13d
  int v122; // r8d
  int v123; // r9d
  __int64 v124; // rdx
  __int64 v125; // rax
  int v126; // r8d
  int v127; // ecx
  _DWORD *v128; // r9
  int v129; // r10d
  int v130; // eax
  int v131; // edi
  int v132; // r8d
  unsigned int v133; // ecx
  int v134; // esi
  int v135; // eax
  int v136; // ecx
  int v137; // ecx
  unsigned int v138; // eax
  __int64 v139; // r8
  __int64 v140; // rax
  __int64 v141; // r10
  int v142; // eax
  unsigned int v143; // edx
  _QWORD v144[9]; // [rsp+20h] [rbp-48h] BYREF
  struct PFE *v145; // [rsp+70h] [rbp+8h]
  wchar_t *Str2; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)a2;
  v5 = 0;
  *((_DWORD *)this + 61) &= 0xFFFFB7FF;
  v6 = a4;
  v145 = (struct PFE *)v4;
  Str2 = 0LL;
  v11 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  if ( *(_QWORD *)a2 == *(_QWORD *)(v11 + 19688) )
  {
    *((_DWORD *)this + 61) |= 0x4000u;
  }
  v12 = *(_QWORD *)(*(_QWORD *)a2 + 32LL);
  *((_QWORD *)this + 31) = v12;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 2) != 0 )
  {
    goto LABEL_70;
  }
  v144[0] = **(_QWORD **)a2;
  if ( *(_QWORD *)(v144[0] + 136LL) == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v12, v10) + 96) + 20384LL)
    && !PFFOBJ::pPvtDataMatch((PFFOBJ *)v144, 0LL) )
  {
    goto LABEL_70;
  }
  v14 = *(unsigned int *)(*(_QWORD *)a2 + 12LL);
  if ( (v14 & 0x20) != 0 )
  {
    goto LABEL_70;
  }
  if ( *(_QWORD *)(**(_QWORD **)a2 + 136LL) == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v14, v13) + 96) + 20384LL) )
  {
    v144[0] = **(_QWORD **)a2;
    v59 = PFFOBJ::pPvtDataMatch((PFFOBJ *)v144, 0LL);
    if ( v59 )
    {
      if ( (*((_DWORD *)v59 + 2) & 0xC) != 0 && *(char *)(*((_QWORD *)this + 1) + 25LL) >= 0 )
      {
        goto LABEL_70;
      }
    }
  }
  v15 = *((_DWORD *)this + 61);
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 1;
  *((_DWORD *)this + 49) = 1;
  if ( v15 < 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + 48LL) & 0x4000) == 0 )
  {
    goto LABEL_70;
  }
  if ( *(_BYTE *)(*(_QWORD *)this + 86LL) && !*(_QWORD *)(v4 + 72) )
  {
    goto LABEL_70;
  }
  v16 = *((_QWORD *)this + 1);
  v17 = *((_QWORD *)this + 31);
  v18 = *(_BYTE *)(v17 + 45);
  v19 = *(_BYTE *)(v16 + 27) & 3;
  if ( v19 )
  {
    v77 = v18 & 2;
    if ( v19 == 1 )
    {
      v78 = v77 != 0 ? 0x3A98 : 0;
      if ( !v77 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      if ( v77 )
      {
        goto LABEL_11;
      }
      v78 = 350;
    }
  }
  else
  {
    if ( (v18 & 1) == 0 )
    {
      goto LABEL_11;
    }
    v78 = 1;
  }
  *((_DWORD *)this + 46) = v78;
  if ( v78 >= *((_DWORD *)this + 45)
    && (v78 != *((_DWORD *)this + 45) || (v15 & 0x1000080) != 0 || *(_DWORD *)(v4 + 80) >= *((_DWORD *)this + 52)) )
  {
    return 0LL;
  }
LABEL_11:
  v20 = *(unsigned __int8 *)(v17 + 45);
  v21 = *(unsigned __int8 *)(v16 + 27);
  LOBYTE(v20) = v20 & 0x70;
  LOBYTE(v21) = v21 & 0x70;
  if ( (_BYTE)v21 )
  {
    goto LABEL_18;
  }
  if ( *((_BYTE *)this + 276) == 2 )
  {
    v21 = (unsigned __int8)v20;
LABEL_18:
    if ( ((unsigned __int8)v21 & 0xF0u) >= 0x60 )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( !(_BYTE)v20 )
  {
    goto LABEL_18;
  }
  v21 = 32LL;
  if ( (*((_DWORD *)this + 61) & 0x800000) != 0 )
  {
    v21 = 16LL;
  }
LABEL_19:
  Str2 = *(wchar_t **)(v11 + 8 * ((unsigned __int64)(unsigned __int8)v21 >> 4) + 19720);
LABEL_20:
  if ( (_BYTE)v21 == (_BYTE)v20 )
  {
    goto LABEL_21;
  }
  v48 = 0;
  if ( !(_BYTE)v20 )
  {
    v49 = 8000;
    goto LABEL_76;
  }
  if ( (unsigned __int8)v21 > 0x30u )
  {
    if ( (unsigned __int8)v20 > 0x30u )
    {
      goto LABEL_75;
    }
LABEL_164:
    v48 = 50;
    goto LABEL_75;
  }
  if ( (unsigned __int8)v20 > 0x30u )
  {
    goto LABEL_164;
  }
LABEL_75:
  v49 = v48 + 9000;
LABEL_76:
  v21 = (unsigned int)(v49 + *((_DWORD *)this + 46));
  *((_DWORD *)this + 46) = v21;
  if ( (unsigned int)v21 >= *((_DWORD *)this + 45)
    && ((_DWORD)v21 != *((_DWORD *)this + 45)
     || (*((_DWORD *)this + 61) & 0x1000080) != 0
     || *(_DWORD *)(v4 + 80) >= *((_DWORD *)this + 52)) )
  {
    return 0LL;
  }
LABEL_21:
  v22 = *((_BYTE *)this + 276);
  if ( v22 != 1 && (*((_DWORD *)this + 61) & 0x8000000) == 0 )
  {
    v50 = *(_QWORD *)(*(_QWORD *)a2 + 32LL);
    v51 = *(int *)(v50 + 40);
    if ( (_DWORD)v51 )
    {
      if ( v22 == 0xFE )
      {
        v22 = -2;
      }
      else
      {
        v52 = (unsigned __int8 *)(v51 + v50);
        v53 = *v52;
        v54 = v52 + 16;
        while ( v52 < v54 )
        {
          if ( *v52 == v22 )
          {
            goto LABEL_91;
          }
          if ( *v52 == 1 )
          {
            break;
          }
          ++v52;
        }
        v55 = *(_QWORD *)(*(_QWORD *)a2 + 120LL);
        if ( v55 )
        {
          for ( i = *(_QWORD **)(v55 + 16); ; i = (_QWORD *)*i )
          {
            v81 = *(_QWORD *)(*(_QWORD *)a2 + 120LL);
            v82 = v81 ? v81 + 16 : *(_QWORD *)(W32GetSessionState(0LL, v54) + 96) + 14128LL;
            if ( i == (_QWORD *)v82 )
            {
              break;
            }
            v83 = *(_QWORD *)(i[4] + 32LL);
            v84 = *(int *)(v83 + 40);
            if ( (_DWORD)v84 )
            {
              v85 = (unsigned __int8 *)(v84 + v83);
              v54 = v85 + 16;
              while ( v85 < v54 )
              {
                if ( *v85 == v22 )
                {
                  goto LABEL_91;
                }
                if ( *v85 == 1 )
                {
                  break;
                }
                ++v85;
              }
            }
            else if ( *(_BYTE *)(v83 + 44) == v22 )
            {
              goto LABEL_91;
            }
          }
        }
        v22 = v53;
LABEL_91:
        v6 = a4;
      }
    }
    else
    {
      v22 = *(_BYTE *)(v50 + 44);
    }
    *a3 = v22;
    if ( *((_BYTE *)this + 276) != v22 )
    {
      v56 = *((_DWORD *)this + 61);
      if ( (v56 & 0x4000000) == 0 )
      {
        goto LABEL_70;
      }
      v57 = *((_DWORD *)this + 46) + 65000;
      *((_DWORD *)this + 46) = v57;
      if ( v57 >= *((_DWORD *)this + 45) )
      {
        if ( v57 != *((_DWORD *)this + 45) )
        {
          return 0LL;
        }
        if ( (v56 & 0x1000080) != 0 )
        {
          return 0LL;
        }
        v30 = v145;
        if ( *((_DWORD *)v145 + 20) >= *((_DWORD *)this + 52) )
        {
          return 0LL;
        }
        goto LABEL_38;
      }
    }
LABEL_37:
    v30 = v145;
    goto LABEL_38;
  }
  v23 = *(_QWORD *)(*(_QWORD *)a2 + 32LL);
  if ( *(_DWORD *)(v23 + 40) )
  {
    if ( v22 == 1 )
    {
      v22 = *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v21, v20) + 96) + 19712LL);
    }
    if ( v22 == 0xFE )
    {
      v22 = -2;
    }
    else
    {
      v24 = (unsigned __int8 *)(v23 + *(int *)(v23 + 40));
      v25 = *v24;
      v26 = v24 + 16;
      while ( v24 < v26 )
      {
        if ( *v24 == v22 )
        {
          goto LABEL_33;
        }
        if ( *v24 == 1 )
        {
          break;
        }
        ++v24;
      }
      v27 = *(_QWORD *)(*(_QWORD *)a2 + 120LL);
      if ( v27 )
      {
        for ( j = *(_QWORD **)(v27 + 16); ; j = (_QWORD *)*j )
        {
          v61 = *(_QWORD *)(*(_QWORD *)a2 + 120LL);
          v62 = v61 ? v61 + 16 : *(_QWORD *)(W32GetSessionState(0LL, v26) + 96) + 14128LL;
          if ( j == (_QWORD *)v62 )
          {
            break;
          }
          v63 = *(_QWORD *)(j[4] + 32LL);
          v64 = *(int *)(v63 + 40);
          if ( (_DWORD)v64 )
          {
            v65 = (unsigned __int8 *)(v64 + v63);
            v26 = v65 + 16;
            while ( v65 < v26 )
            {
              if ( *v65 == v22 )
              {
                goto LABEL_33;
              }
              if ( *v65 == 1 )
              {
                break;
              }
              ++v65;
            }
          }
          else if ( *(_BYTE *)(v63 + 44) == v22 )
          {
            goto LABEL_33;
          }
        }
      }
      v22 = v25;
LABEL_33:
      v6 = a4;
    }
  }
  else
  {
    v22 = *(_BYTE *)(v23 + 44);
  }
  v28 = *((_BYTE *)this + 276) == 1;
  *a3 = v22;
  if ( !v28 )
  {
    goto LABEL_37;
  }
  v29 = *((_DWORD *)this + 61);
  if ( (v29 & 0x8000000) != 0 )
  {
    goto LABEL_37;
  }
  if ( *(_BYTE *)(v11 + 19712) == v22 )
  {
    goto LABEL_37;
  }
  v58 = *((_DWORD *)this + 46) + 2;
  *((_DWORD *)this + 46) = v58;
  if ( v58 < *((_DWORD *)this + 45) )
  {
    goto LABEL_37;
  }
  if ( v58 != *((_DWORD *)this + 45) )
  {
    return 0LL;
  }
  if ( (v29 & 0x1000080) != 0 )
  {
    return 0LL;
  }
  v30 = v145;
  if ( *((_DWORD *)v145 + 20) >= *((_DWORD *)this + 52) )
  {
    return 0LL;
  }
LABEL_38:
  if ( v6 )
  {
    v31 = (const wchar_t *)*((_QWORD *)this + 2);
    v32 = (const wchar_t *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + *(int *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + 8LL));
    if ( _wcsicmp(v31, v32) )
    {
      v33 = 0;
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + 48LL) & 0x8000000) == 0 )
      {
        goto LABEL_50;
      }
      v34 = -1LL;
      do
      {
        v28 = v32[++v34] == 0;
      }
      while ( !v28 );
      v35 = &v32[v34 + 1];
      do
      {
        if ( !*v35 )
        {
          break;
        }
        v36 = _wcsicmp(v31, v35);
        v37 = -1LL;
        v33 = v36 == 0;
        do
        {
          v28 = v35[++v37] == 0;
        }
        while ( !v28 );
        v35 += v37 + 1;
      }
      while ( v36 );
      if ( v33 )
      {
        ++*((_DWORD *)this + 46);
      }
      else
      {
LABEL_50:
        if ( Str2
          && !_wcsicmp(
                (const wchar_t *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + *(int *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + 8LL)),
                Str2) )
        {
          *((_DWORD *)this + 46) += 9000;
        }
        else
        {
          *((_DWORD *)this + 46) += 10000;
        }
      }
    }
    v38 = *((_DWORD *)this + 45);
    if ( *((_DWORD *)this + 46) >= v38
      && (*((_DWORD *)this + 46) != v38
       || (*((_DWORD *)this + 61) & 0x1000080) != 0
       || *((_DWORD *)v30 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
  v39 = *((_QWORD *)this + 31);
  v40 = *((_DWORD *)this + 61);
  v41 = *(int *)(v39 + 8);
  if ( (v40 & 0x2000000) != 0 )
  {
    if ( *(_WORD *)(v41 + v39) != 64 )
    {
      goto LABEL_70;
    }
  }
  else if ( *(_WORD *)(v41 + v39) == 64 )
  {
    goto LABEL_70;
  }
  if ( (*(_DWORD *)(v39 + 48) & 0x3000010) == 0 )
  {
    if ( (v40 & 4) == 0 && !(unsigned int)MAPPER::bCalculateWishCell(this) )
    {
      goto LABEL_70;
    }
    v86 = *((_QWORD *)this + 31);
    if ( (*((_DWORD *)this + 61) & 2) != 0 )
    {
      v87 = *(__int16 *)(v86 + 56);
    }
    else
    {
      v87 = *(__int16 *)(v86 + 60) + *(__int16 *)(v86 + 62);
    }
    v88 = *((_DWORD *)this + 41);
    if ( v87 < v88
      && (*(_DWORD *)(v86 + 48) & 0x100000) != 0
      && (*((_DWORD *)this + 61) & 0x8000) == 0
      && v88 > 7 * v87 / 4 )
    {
      v90 = v88 + v87 / 4;
      if ( !v87 || v90 == 0x80000000 && v87 == -1 )
      {
        return 0LL;
      }
      v89 = 0;
      v91 = v90 / v87;
      if ( (unsigned int)(v90 / v87) > 8 )
      {
        v91 = 8;
      }
      *((_DWORD *)this + 49) = v91;
      if ( v91 > 1 )
      {
        if ( (*((_DWORD *)this + 61) & 0x800) == 0 && v91 + 2 >= v87 )
        {
          return 0LL;
        }
        v87 *= v91;
        v89 = (20 * v91) | (5 * (v91 - 1));
      }
    }
    else
    {
      *((_DWORD *)this + 49) = 1;
      v89 = 0;
    }
    v92 = *((_DWORD *)this + 41);
    if ( v92 < v87 )
    {
      v96 = v87 - v92;
      if ( (*((_DWORD *)this + 61) & 0x1080) == 0x1080 )
      {
        if ( v96 <= 1 )
        {
          goto LABEL_199;
        }
        v97 = v96 + 20;
      }
      else
      {
        v97 = v96 + 4;
      }
      v89 += 150 * v97;
    }
    else
    {
      v89 += 150 * (v92 - v87);
    }
LABEL_199:
    if ( v89 )
    {
      v93 = v89 + *((_DWORD *)this + 46);
      *((_DWORD *)this + 46) = v93;
      if ( v93 >= *((_DWORD *)this + 45)
        && (v93 != *((_DWORD *)this + 45)
         || (*((_DWORD *)this + 61) & 0x1000080) != 0
         || *((_DWORD *)v30 + 20) >= *((_DWORD *)this + 52)) )
      {
        return 0LL;
      }
      if ( v89 >= 0x2710 && (*((_DWORD *)this + 61) & 0x4800) == 0 )
      {
        return 0LL;
      }
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)this + 71LL) )
  {
    if ( IFIOBJ::lfOutPrecision((MAPPER *)((char *)this + 248)) == 6 && (*((_DWORD *)this + 61) & 0x4000) == 0 )
    {
      v125 = *((_QWORD *)this + 31);
      v126 = *(_DWORD *)(v124 + 52);
      v127 = *(_DWORD *)(v125 + 128);
      v128 = (_DWORD *)(v125 + 132);
      if ( (v126 != v127 || *(_DWORD *)(v124 + 56) != *v128) && *v128 * v126 != *(_DWORD *)(v124 + 56) * v127 )
      {
        goto LABEL_70;
      }
    }
  }
  v42 = *((_QWORD *)this + 31);
  v43 = *(unsigned __int16 *)(v42 + 52);
  LOWORD(v43) = *(_WORD *)(v42 + 52) & 1;
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 20LL) )
  {
    if ( !(_WORD)v43 )
    {
      if ( (unsigned int)IFIOBJ::bSimItalic((MAPPER *)((char *)this + 248)) )
      {
        *((_DWORD *)this + 47) |= 0x4000u;
        v95 = 1;
      }
      else
      {
        v95 = 4;
      }
      v43 = (unsigned int)(*((_DWORD *)this + 46) + v95);
      *((_DWORD *)this + 46) = v43;
      if ( (unsigned int)v43 >= *((_DWORD *)this + 45)
        && ((_DWORD)v43 != *((_DWORD *)this + 45)
         || (*((_DWORD *)this + 61) & 0x1000080) != 0
         || *((_DWORD *)v30 + 20) >= *((_DWORD *)this + 52)) )
      {
        return 0LL;
      }
    }
  }
  else if ( (_WORD)v43 )
  {
    v98 = *((_DWORD *)this + 46) + 4;
    *((_DWORD *)this + 46) = v98;
    if ( v98 >= *((_DWORD *)this + 45)
      && (v98 != *((_DWORD *)this + 45)
       || (*((_DWORD *)this + 61) & 0x1000080) != 0
       || *((_DWORD *)v30 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
  v44 = *(unsigned __int16 *)(v42 + 46) - *((_DWORD *)this + 43);
  v45 = *((_DWORD *)this + 61);
  if ( (v45 & 0x200000) != 0 )
  {
    v75 = -v44;
    if ( v44 > 0 )
    {
      v75 = v44;
    }
    v76 = *((_DWORD *)this + 46) + ((19 * v75) >> 7);
    *((_DWORD *)this + 46) = v76;
    if ( v76 >= *((_DWORD *)this + 45)
      && (v76 != *((_DWORD *)this + 45) || (v45 & 0x1000080) != 0 || *((_DWORD *)v30 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
  else if ( v44 )
  {
    if ( v44 < 0 )
    {
      v44 = -v44;
      if ( v44 > 150 )
      {
        if ( IFIOBJ::pvSimBold((MAPPER *)((char *)this + 248)) )
        {
          *((_DWORD *)this + 47) |= 0x2000u;
          v44 -= 120;
        }
      }
    }
    v94 = *((_DWORD *)this + 46) + ((73 * v44) >> 8);
    *((_DWORD *)this + 46) = v94;
    if ( v94 >= *((_DWORD *)this + 45)
      && (v94 != *((_DWORD *)this + 45) || (v45 & 0x1000080) != 0 || *((_DWORD *)v30 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
  if ( (v45 & 0x80u) == 0 )
  {
    v46 = *(_DWORD *)(*((_QWORD *)this + 31) + 48LL);
    if ( (v46 & 1) == 0
      && (v46 & 2) != 0
      && ((v45 & 0x10000) != 0
       || *(_BYTE *)(*(_QWORD *)this + 70LL)
       || ((v45 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)this + 52LL) != *(_DWORD *)(*(_QWORD *)this + 56LL))
       && (v46 & 0x40000000) == 0) )
    {
      goto LABEL_70;
    }
    v43 = *(unsigned __int8 *)(*((_QWORD *)this + 1) + 24LL);
    if ( (_BYTE)v43 == 7 )
    {
      if ( (v46 & 1) == 0 && ((v46 & 2) != 0 || (v46 & 4) != 0 || (v46 & 8) == 0) )
      {
        goto LABEL_70;
      }
      goto LABEL_123;
    }
    if ( (_BYTE)v43 == 10 )
    {
      if ( v46 >= 0 )
      {
        goto LABEL_70;
      }
LABEL_123:
      if ( !*(_DWORD *)(*((_QWORD *)Gre::Base::Globals((Gre::Base *)v43) + 232) + 1573012LL)
        || (v66 = *(_BYTE *)(*((_QWORD *)this + 1) + 24LL), v66 == 6)
        || v66 == 5
        || v66 == 10 )
      {
        if ( !*(_BYTE *)(*(_QWORD *)this + 69LL) )
        {
          goto LABEL_129;
        }
      }
      goto LABEL_127;
    }
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 24LL) != 9 )
  {
    goto LABEL_123;
  }
LABEL_127:
  v67 = *((_DWORD *)this + 61);
  if ( (v67 & 0x80u) != 0
    || (v79 = *(_DWORD *)(*((_QWORD *)this + 31) + 48LL), (v79 & 1) == 0)
    && ((v79 & 2) != 0 || (v79 & 4) != 0 || (v79 & 8) == 0) )
  {
    v68 = *((_DWORD *)this + 46) + 2;
    *((_DWORD *)this + 46) = v68;
    if ( v68 >= *((_DWORD *)this + 45)
      && (v68 != *((_DWORD *)this + 45) || (v67 & 0x1000080) != 0 || *((_DWORD *)v30 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
LABEL_129:
  v69 = *((_QWORD *)this + 31);
  if ( (*(_DWORD *)(v69 + 48) & 0x2000010) != 0 )
  {
    goto LABEL_130;
  }
  v99 = *((_QWORD *)this + 1);
  v100 = *(__int16 *)(v69 + 76);
  *((_DWORD *)this + 48) = 1;
  if ( !*(_DWORD *)(v99 + 4) )
  {
    if ( (*((_DWORD *)this + 61) & 0x8000) != 0 || (*(_DWORD *)(v69 + 48) & 0x100000) == 0 )
    {
      goto LABEL_130;
    }
    v101 = *(_DWORD *)(*(_QWORD *)this + 52LL);
    if ( !v101 )
    {
      return 0LL;
    }
    v102 = *(_DWORD *)(v69 + 128);
    v103 = 100 * *(_DWORD *)(*(_QWORD *)this + 56LL) / v101;
    v104 = *(_DWORD *)(v69 + 132);
    v105 = v103;
    v106 = 100 * v102;
    if ( !v104 || v106 == 0x80000000 && v104 == -1 )
    {
      return 0LL;
    }
    v107 = *((_DWORD *)this + 49);
    v108 = v106 / v104;
    v109 = v108;
    if ( !v107 || v108 == 0x80000000 && v107 == -1 )
    {
      return 0LL;
    }
    v110 = 0;
    v111 = v108 / v107;
    if ( v102 == v104 && *(_DWORD *)(*(_QWORD *)this + 52LL) == *(_DWORD *)(*(_QWORD *)this + 56LL) )
    {
      v110 = 1;
      if ( v107 == 1 )
      {
        goto LABEL_130;
      }
    }
    else
    {
      if ( v105 <= (3 * v111) >> 1 )
      {
        goto LABEL_325;
      }
      if ( !v111 )
      {
        goto LABEL_70;
      }
      v107 = v105 / v111;
    }
    if ( (unsigned int)v107 > 5 )
    {
      v107 = 5;
    }
    *((_DWORD *)this + 48) = v107;
    v5 = 20 * v107;
    if ( v110 && v107 == *((_DWORD *)this + 49) )
    {
LABEL_300:
      if ( v5 )
      {
        *((_DWORD *)this + 46) += v5;
        if ( (unsigned int)MAPPER::bNoMatch(this, v30) )
        {
          return 0LL;
        }
      }
      goto LABEL_130;
    }
LABEL_325:
    v133 = *((_DWORD *)this + 49);
    if ( !v133 )
    {
      goto LABEL_70;
    }
    v134 = v105 - *((_DWORD *)this + 48) * v109 / v133;
    v135 = -v134;
    if ( v134 > 0 )
    {
      v135 = v134;
    }
    v5 += 30 * v135;
    goto LABEL_300;
  }
  if ( (*((_DWORD *)this + 61) & 4) == 0 && !(unsigned int)MAPPER::bCalculateWishCell(this) )
  {
    goto LABEL_70;
  }
  v116 = *((_QWORD *)this + 31);
  v117 = *(_DWORD *)(v116 + 48);
  if ( (*((_DWORD *)this + 61) & 0x8000) == 0 && (v117 & 0x100000) != 0 && (v136 = *((_DWORD *)this + 42), v136 > v100) )
  {
    v137 = v136 - (v100 + 1) / 2;
    if ( !v100 || v137 == 0x80000000 && v100 == -1 )
    {
      return 0LL;
    }
    v138 = v137 / v100 + 1;
    if ( v138 > 5 )
    {
      v138 = 5;
    }
    *((_DWORD *)this + 48) = v138;
  }
  else if ( (v117 & 0x1000000) != 0 )
  {
    v131 = *((_DWORD *)this + 41) * v100;
    v132 = *(__int16 *)(v116 + 62) + *(__int16 *)(v116 + 60);
    if ( !v132 || v131 == 0x80000000 && v132 == -1 )
    {
      return 0LL;
    }
    v100 = v131 / v132;
  }
  v118 = *((_DWORD *)this + 48);
  if ( v118 > 1 )
  {
    v100 *= v118;
    v5 = (v118 - 1) | (20 * v118);
  }
  v119 = *((_DWORD *)this + 42) - v100;
  v120 = v100 - *((_DWORD *)this + 42);
  if ( v119 >= 0 )
  {
    v120 = v119;
  }
  v121 = 50 * v120 + v5;
  if ( v121 )
  {
    *((_DWORD *)this + 46) += v121;
    if ( (unsigned int)MAPPER::bNoMatch(this, v30) )
    {
      return 0LL;
    }
  }
LABEL_130:
  v70 = *((_DWORD *)this + 48);
  if ( v70 <= 1 && *((int *)this + 49) <= 1 )
  {
    goto LABEL_132;
  }
  v122 = *((_DWORD *)this + 49);
  v123 = *((_DWORD *)this + 46) + 50;
  *((_DWORD *)this + 46) = v123;
  if ( v70 <= v122 )
  {
    if ( v70 >= v122 )
    {
      goto LABEL_306;
    }
    if ( v70 )
    {
      v129 = 100 * v122;
      if ( v70 == 1 )
      {
        goto LABEL_321;
      }
      v130 = (v129 + v70 / 2) / v70;
      goto LABEL_320;
    }
LABEL_70:
    *((_DWORD *)this + 46) = -2;
    return 0LL;
  }
  if ( !v122 )
  {
    goto LABEL_70;
  }
  v129 = 100 * v70;
  if ( v122 != 1 )
  {
    v130 = (v129 + v122 / 2) / v122;
LABEL_320:
    v129 = v130;
  }
LABEL_321:
  *((_DWORD *)this + 46) = v123 + 4 * v129;
LABEL_306:
  if ( (unsigned int)MAPPER::bNoMatch(this, v30) )
  {
    return 0LL;
  }
LABEL_132:
  if ( (*(_DWORD *)(*((_QWORD *)this + 31) + 48LL) & 0x10) == 0 )
  {
    v112 = *((_DWORD *)this + 61);
    if ( (v112 & 0x41000) != 0x41000 )
    {
      if ( (v112 & 0x80000) == 0 && !(unsigned int)MAPPER::bCalcOrientation(this) )
      {
        goto LABEL_70;
      }
      v113 = *((_DWORD *)this + 44);
      v114 = v113 - *(_DWORD *)(*(_QWORD *)a2 + 68LL);
      if ( v114 )
      {
        if ( (*((_DWORD *)this + 61) & 0x480) != 0x480 )
        {
          goto LABEL_275;
        }
        if ( v114 > v113 )
        {
          v114 = *(_DWORD *)(*(_QWORD *)a2 + 68LL) - *((_DWORD *)this + 44);
        }
        v114 %= 0x384u;
        if ( v114 )
        {
LABEL_275:
          if ( (*(_DWORD *)(*((_QWORD *)this + 31) + 48LL) & 0x200000) == 0 )
          {
            goto LABEL_70;
          }
          v115 = -v114;
          if ( v114 <= v113 )
          {
            v115 = v114;
          }
          if ( v115 != 900 * (v115 / 0x384) )
          {
            goto LABEL_70;
          }
        }
      }
    }
  }
  v71 = *((_DWORD *)this + 61);
  if ( (v71 & 0x400000) != 0 )
  {
    ++*((_DWORD *)this + 46);
    if ( (unsigned int)MAPPER::bNoMatch(this, v30) )
    {
      return 0LL;
    }
  }
  if ( v71 < 0 )
  {
    v73 = (char *)this + 100;
    v74 = (_DWORD *)((char *)this + 96);
  }
  else
  {
    v72 = *((_QWORD *)this + 1);
    v73 = (char *)(v72 + 356);
    v74 = (_DWORD *)(v72 + 352);
  }
  if ( *v74 )
  {
    v139 = *((_QWORD *)this + 31);
    if ( *(_DWORD *)(v139 + 4) < 0x10u )
    {
      goto LABEL_70;
    }
    v140 = *(int *)(v139 + 204);
    if ( !(_DWORD)v140 )
    {
      goto LABEL_70;
    }
    v141 = v139 + v140;
    if ( !(v139 + v140) )
    {
      goto LABEL_70;
    }
    v142 = *(_DWORD *)(v141 + 4);
    if ( v142 && *v74 == v142 && *((_DWORD *)this + 46) <= 0x88B8u )
    {
      *((_QWORD *)this + 35) = v30;
    }
    v143 = *(_DWORD *)(v141 + 4);
    if ( *v74 != v143 || memcmp(v73, (const void *)(v141 + 8), 4LL * v143) )
    {
      goto LABEL_70;
    }
  }
  return 1LL;
}
