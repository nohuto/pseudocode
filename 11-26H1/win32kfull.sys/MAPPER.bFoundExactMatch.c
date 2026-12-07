/*
 * XREFs of ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 *     ?flFontType@PFEOBJ@@QEAAKXZ
 *     ?GetFontMapperFamilyFallback@@YAPEAU_FONTMAPPERFAMILYFALLBACK@@PEBG@Z
 *     ?iHash@@YAIPEBGI@Z
 *     __security_check_cookie
 *     GetAppCompatFlags2
 */

__int64 __fastcall MAPPER::bFoundExactMatch(MAPPER *this, struct _FONTHASH **a2, int a3)
{
  unsigned int v3; // r12d
  _DWORD *v4; // rax
  struct _FONTHASH *v6; // rax
  char *k; // r14
  unsigned __int16 *v9; // r10
  __int64 v10; // rax
  __int64 SessionState; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r15
  __int64 v15; // r10
  unsigned __int16 *v16; // rbx
  unsigned __int64 v17; // rdi
  unsigned __int64 i; // rsi
  __int64 v19; // rbx
  __int64 v20; // rax
  char v21; // bl
  unsigned __int16 *v22; // rax
  int v23; // ecx
  int v24; // ebx
  char *v25; // r9
  unsigned __int16 v26; // r8
  unsigned __int16 *v27; // rdx
  unsigned int mm; // eax
  struct _FONTHASH *v29; // rsi
  char *n; // r15
  char *i2; // r8
  char *v32; // r14
  int v33; // esi
  __int128 *v34; // rdi
  unsigned __int16 *v35; // rcx
  __int64 v36; // r15
  int v37; // edx
  unsigned int v38; // eax
  int v39; // edx
  int v40; // eax
  unsigned int v41; // edx
  int v42; // eax
  unsigned __int16 *i4; // r15
  int v44; // r11d
  int v45; // r8d
  int v46; // r9d
  __int64 v47; // r10
  _QWORD *v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  int v51; // eax
  unsigned int v52; // edi
  unsigned __int16 *v53; // rdx
  char *v54; // r9
  unsigned __int16 v55; // r8
  unsigned __int16 *v56; // rdx
  unsigned int j; // eax
  _WORD *v58; // r9
  char *v59; // r11
  _DWORD *v60; // r10
  __int16 v61; // r8
  _WORD *v62; // rdx
  unsigned int v63; // eax
  unsigned __int16 *v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  struct _FONTMAPPERFAMILYFALLBACK *FontMapperFamilyFallback; // rax
  _WORD *v68; // r9
  char *v69; // r10
  __int16 v70; // r8
  _WORD *v71; // rdx
  unsigned int v72; // eax
  char *nn; // r8
  unsigned __int16 *m; // rax
  _WORD *ii; // rax
  _WORD *i1; // rax
  char *v77; // rdi
  char *jj; // r8
  _WORD *v79; // r11
  char v80; // al
  char *v81; // rdi
  _WORD *v82; // r11
  _WORD *kk; // rax
  _WORD *i3; // rax
  unsigned __int8 v85; // [rsp+20h] [rbp-99h] BYREF
  char v86; // [rsp+21h] [rbp-98h]
  char v87; // [rsp+24h] [rbp-95h] BYREF
  char v88; // [rsp+25h] [rbp-94h]
  char v89; // [rsp+26h] [rbp-93h]
  char *v90; // [rsp+28h] [rbp-91h]
  unsigned __int16 *v91; // [rsp+30h] [rbp-89h]
  struct _FONTHASH *v92; // [rsp+38h] [rbp-81h]
  int v93; // [rsp+40h] [rbp-79h]
  int v94; // [rsp+44h] [rbp-75h]
  int v95; // [rsp+48h] [rbp-71h]
  unsigned __int64 v96; // [rsp+50h] [rbp-69h] BYREF
  __int128 v97; // [rsp+58h] [rbp-61h] BYREF
  char *v98; // [rsp+68h] [rbp-51h]
  __int64 v99; // [rsp+70h] [rbp-49h]
  UNICODE_STRING SourceString; // [rsp+78h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-31h] BYREF
  _WORD v102[32]; // [rsp+A0h] [rbp-19h] BYREF

  v85 = 1;
  v3 = 0;
  v98 = 0LL;
  v4 = (_DWORD *)*((_QWORD *)this + 29);
  LODWORD(v90) = a3;
  v97 = 0LL;
  v93 = 0;
  *v4 &= ~1u;
  v6 = *a2;
  v94 = 0;
  v92 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  k = 0LL;
  v9 = (unsigned __int16 *)*((_QWORD *)this + 2);
  v95 = *((_DWORD *)v6 + 1);
  v10 = *((_QWORD *)this + 1);
  v91 = v9;
  v98 = 0LL;
  v86 = *(_BYTE *)(v10 + 23);
  v88 = v86;
  v89 = v86;
  v87 = v86;
  v97 = 0uLL;
  SessionState = W32GetSessionState(this, a2);
  v13 = 0LL;
  v96 = 0LL;
  v14 = 0LL;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  v15 = *(_QWORD *)(SessionState + 96);
  v16 = v91;
  v99 = v15;
  DestinationString = 0LL;
  v17 = *(_QWORD *)(v15 + 19656);
  for ( i = v17 + 196LL * *(unsigned int *)(v15 + 19672); v16 < v91 + 31; ++v16 )
  {
    if ( !*v16 )
    {
      break;
    }
  }
  v19 = v16 - v91;
  if ( (_DWORD)v19 )
  {
    SourceString.Buffer = v91;
    SourceString.MaximumLength = 64;
    SourceString.Length = 2 * v19;
    DestinationString.MaximumLength = 64;
    DestinationString.Buffer = v102;
    RtlUpcaseUnicodeString(&DestinationString, &SourceString, 0);
    v15 = v99;
    v13 = 0LL;
  }
  v20 = (int)v19;
  v21 = v86;
  v102[v20] = 0;
  while ( v17 < i )
  {
    v22 = v102;
    do
    {
      v23 = *(unsigned __int16 *)((char *)v22 + v17 + 64 - (_QWORD)v102);
      v12 = (unsigned int)*v22 - v23;
      if ( (_DWORD)v12 )
      {
        break;
      }
      ++v22;
    }
    while ( v23 );
    if ( (_DWORD)v12 )
    {
      goto LABEL_14;
    }
    if ( v17 == *(_QWORD *)(v15 + 19656) )
    {
      if ( (GetAppCompatFlags2(1024LL, v12) & 0x400) != 0 )
      {
        v13 = v17;
        break;
      }
      v13 = v96;
      v15 = v99;
LABEL_14:
      v17 += 196LL;
    }
    else
    {
      if ( (*(_BYTE *)(v17 + 129) & 1) == 0 )
      {
        if ( v21 == *(_BYTE *)(v17 + 128) )
        {
          v14 = v17;
        }
        goto LABEL_14;
      }
      v13 = v17;
      v96 = v17;
      v17 += 196LL;
    }
  }
  v24 = 1;
  if ( v14 || (v14 = v13) != 0 )
  {
    if ( (*(_BYTE *)(v14 + 195) & 1) != 0 )
    {
      v54 = 0LL;
      if ( v91 )
      {
        v55 = *v91;
        v56 = v91;
        for ( j = 0; *v56; LOBYTE(v55) = *v56 )
        {
          ++v56;
          j = (unsigned __int8)v55 + 257 * j;
        }
        v29 = v92;
        for ( k = (char *)*((_QWORD *)v92 + j % *((_DWORD *)v92 + 2) + 5); k; k = *(char **)k )
        {
          for ( m = v91; *m == *(unsigned __int16 *)((char *)m + k - (char *)v91 + 60); ++m )
          {
            if ( !*m )
            {
              if ( (*((_DWORD *)k + 8) & 2) == 0 )
              {
                goto LABEL_53;
              }
              v54 = k;
              break;
            }
          }
        }
        k = v54;
      }
      else
      {
        v29 = v92;
      }
LABEL_53:
      *(_QWORD *)&v97 = k;
      v58 = (_WORD *)(v14 + 130);
      v59 = 0LL;
      v60 = (_DWORD *)((char *)v29 + 8);
      if ( v14 == -130LL )
      {
        n = 0LL;
        *((_QWORD *)&v97 + 1) = 0LL;
      }
      else
      {
        v61 = *v58;
        v62 = (_WORD *)(v14 + 130);
        v63 = 0;
        if ( *v58 )
        {
          do
          {
            ++v62;
            v63 = (unsigned __int8)v61 + 257 * v63;
            LOBYTE(v61) = *v62;
          }
          while ( *v62 );
          v60 = (_DWORD *)((char *)v29 + 8);
        }
        for ( n = (char *)*((_QWORD *)v29 + v63 % *v60 + 5); n; n = *(char **)n )
        {
          for ( ii = v58; *ii == *(_WORD *)((char *)ii + n - (char *)v58 + 60); ++ii )
          {
            if ( !*ii )
            {
              if ( (*((_DWORD *)n + 8) & 2) == 0 )
              {
                goto LABEL_60;
              }
              v59 = n;
              break;
            }
          }
        }
        n = v59;
LABEL_60:
        *((_QWORD *)&v97 + 1) = n;
      }
    }
    else
    {
      v29 = v92;
      v77 = 0LL;
      if ( v14 == -130LL )
      {
        jj = 0LL;
        v90 = 0LL;
      }
      else
      {
        for ( jj = (char *)*((_QWORD *)v92
                           + (unsigned int)iHash((const unsigned __int16 *)(v14 + 130), *((_DWORD *)v92 + 2))
                           + 5); ; jj = *(char **)jj )
        {
          v90 = jj;
          if ( !jj )
          {
            break;
          }
          for ( kk = v79; *kk == *(_WORD *)((char *)kk + jj - (char *)v79 + 60); ++kk )
          {
            if ( !*kk )
            {
              if ( (*((_DWORD *)jj + 8) & 2) == 0 )
              {
                goto LABEL_127;
              }
              v77 = jj;
              break;
            }
          }
        }
        jj = v77;
        v90 = v77;
      }
LABEL_127:
      v80 = *(_BYTE *)(v14 + 194);
      n = v90;
      v88 = v80;
      *((_QWORD *)&v97 + 1) = jj;
    }
  }
  else
  {
    v25 = 0LL;
    if ( v91 )
    {
      v26 = *v91;
      v27 = v91;
      for ( mm = 0; *v27; LOBYTE(v26) = *v27 )
      {
        ++v27;
        mm = (unsigned __int8)v26 + 257 * mm;
      }
      v29 = v92;
      v12 = mm % *((_DWORD *)v92 + 2);
      for ( k = (char *)*((_QWORD *)v92 + v12 + 5); k; k = *(char **)k )
      {
        v64 = v91;
        v12 = k - (char *)v91;
        while ( *v64 == *(unsigned __int16 *)((char *)v64 + v12 + 60) )
        {
          if ( !*v64 )
          {
            if ( (*((_DWORD *)k + 8) & 2) == 0 )
            {
              goto LABEL_25;
            }
            v25 = k;
            break;
          }
          ++v64;
        }
      }
      k = v25;
    }
    else
    {
      v29 = v92;
    }
LABEL_25:
    *(_QWORD *)&v97 = k;
    if ( (_DWORD)v90 && !k && (FontMapperFamilyFallback = GetFontMapperFamilyFallback(v91, v12)) != 0LL )
    {
      v68 = (_WORD *)((char *)FontMapperFamilyFallback + 64);
      v69 = 0LL;
      if ( FontMapperFamilyFallback == (struct _FONTMAPPERFAMILYFALLBACK *)-64LL )
      {
        v90 = 0LL;
        *((_QWORD *)&v97 + 1) = 0LL;
        n = 0LL;
        v94 = 1;
      }
      else
      {
        v70 = *v68;
        v71 = (_WORD *)((char *)FontMapperFamilyFallback + 64);
        v72 = 0;
        if ( *v68 )
        {
          do
          {
            ++v71;
            v72 = (unsigned __int8)v70 + 257 * v72;
            LOBYTE(v70) = *v71;
          }
          while ( *v71 );
        }
        for ( nn = (char *)*((_QWORD *)v29 + v72 % *((_DWORD *)v29 + 2) + 5); ; nn = *(char **)nn )
        {
          v90 = nn;
          if ( !nn )
          {
            break;
          }
          for ( i1 = v68; *i1 == *(_WORD *)((char *)i1 + nn - (char *)v68 + 60); ++i1 )
          {
            if ( !*i1 )
            {
              if ( (*((_DWORD *)nn + 8) & 2) == 0 )
              {
                goto LABEL_91;
              }
              v69 = nn;
              break;
            }
          }
        }
        nn = v69;
        v90 = v69;
LABEL_91:
        n = v90;
        *((_QWORD *)&v97 + 1) = nn;
        v94 = 1;
      }
    }
    else
    {
      n = 0LL;
    }
  }
  if ( *((_WORD *)this + 12) && v95 == 1 )
  {
    v81 = 0LL;
    if ( this == (MAPPER *)-24LL )
    {
      i2 = 0LL;
      v98 = 0LL;
    }
    else
    {
      for ( i2 = (char *)*((_QWORD *)v29
                         + (unsigned int)iHash((const unsigned __int16 *)this + 12, *((_DWORD *)v29 + 2))
                         + 5); i2; i2 = *(char **)i2 )
      {
        for ( i3 = v82; *i3 == *(_WORD *)((char *)i3 + i2 - (char *)v82 + 60); ++i3 )
        {
          if ( !*i3 )
          {
            if ( (*((_DWORD *)i2 + 8) & 2) == 0 )
            {
              goto LABEL_133;
            }
            v81 = i2;
            break;
          }
        }
      }
      i2 = v81;
LABEL_133:
      v98 = i2;
    }
  }
  else
  {
    i2 = 0LL;
  }
  if ( !k && !n && !i2 )
  {
    return 0LL;
  }
  v32 = &v87;
  v33 = 0;
  v34 = &v97;
  v35 = 0LL;
  **((_DWORD **)this + 29) |= 1u;
  *((_DWORD *)this + 61) |= 0x40000000u;
  do
  {
    v36 = *(_QWORD *)v34;
    if ( *(_QWORD *)v34 )
    {
      v37 = *((_DWORD *)this + 61);
      *((_BYTE *)this + 276) = *v32;
      v38 = v37 & 0xFFBFFFFF;
      v91 = 0LL;
      v39 = v37 | 0x400000;
      if ( (*(_BYTE *)(v36 + 32) & 2) == 0 )
      {
        v39 = v38;
      }
      v40 = v39;
      v41 = v39 | 0x80000000;
      v42 = v40 & 0x7FFFFFFF;
      if ( v33 != 2 )
      {
        v41 = v42;
      }
      *((_DWORD *)this + 61) = v41;
      for ( i4 = *(unsigned __int16 **)(v36 + 8); i4; i4 = *(unsigned __int16 **)i4 )
      {
        v96 = *((_QWORD *)i4 + 1);
        if ( (unsigned int)MAPPER::bNearMatch(this, (struct PFEOBJ *)&v96, &v85, 0) )
        {
          v44 = v33;
          v45 = v85;
          v46 = *((_DWORD *)this + 61);
          v47 = *((_QWORD *)i4 + 1);
          **((_DWORD **)this + 27) = *((_DWORD *)this + 47);
          v48 = (_QWORD *)*((_QWORD *)this + 28);
          v49 = *((_QWORD *)this + 24);
          v93 = v33;
          v91 = i4;
          *v48 = v49;
          **((_DWORD **)this + 29) = **((_DWORD **)this + 29) & 0xFFFFFF | (v45 << 24);
          *((_QWORD *)this + 25) = v47;
          if ( (v46 & 0x80) != 0 )
          {
            *((_DWORD *)this + 61) |= 0x1000000u;
          }
          else
          {
            v50 = *(_DWORD *)(v47 + 80);
            *((_DWORD *)this + 61) &= ~0x1000000u;
            *((_DWORD *)this + 52) = v50;
          }
          v51 = *((_DWORD *)this + 46);
          if ( !v51 )
          {
            if ( !*(_DWORD *)(*(_QWORD *)v34 + 28LL) || (PFEOBJ::flFontType((PFEOBJ *)&v96) & 1) != 0 )
            {
              v52 = 1;
              v53 = i4;
              goto LABEL_69;
            }
            *((_DWORD *)this + 46) = 1;
            v51 = 1;
          }
          *((_DWORD *)this + 45) = v51;
        }
      }
      v35 = v91;
    }
    ++v33;
    ++v32;
    v34 = (__int128 *)((char *)v34 + 8);
  }
  while ( v33 < 3 );
  v44 = v93;
  v53 = v35;
  v52 = 0;
  if ( !v35 )
  {
    goto LABEL_78;
  }
LABEL_69:
  if ( v44 != 1 )
  {
    if ( v95 )
    {
      goto LABEL_71;
    }
LABEL_80:
    **((_DWORD **)this + 29) |= 2u;
    goto LABEL_71;
  }
  if ( !v94 )
  {
    goto LABEL_80;
  }
LABEL_71:
  v65 = *(unsigned __int8 *)(*((_QWORD *)this + 29) + 3LL);
  if ( (_BYTE)v65 == 0xFF )
  {
    v53 = (unsigned __int16 *)*((_QWORD *)v53 + 1);
    if ( !*(_DWORD *)(*((_QWORD *)v53 + 4) + 40LL) && (*((_DWORD *)v53 + 3) & 1) == 0 )
    {
      goto LABEL_154;
    }
  }
  if ( (_DWORD)v65 != 255 )
  {
    while ( v3 < 0x11 )
    {
      v66 = v3;
      if ( charsets[v66] == (_DWORD)v65 )
      {
        v24 = codepages[v66];
        goto LABEL_77;
      }
      ++v3;
    }
LABEL_154:
    v24 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v65, v53) + 96) + 20340LL) != 0 ? 0x4E4 : 0;
  }
LABEL_77:
  **((_DWORD **)this + 29) |= v24 << 8;
LABEL_78:
  *((_DWORD *)this + 61) &= ~0x400000u;
  return v52;
}
