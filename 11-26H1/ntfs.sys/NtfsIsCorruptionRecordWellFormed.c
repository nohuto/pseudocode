/*
 * XREFs of NtfsIsCorruptionRecordWellFormed
 * Callers:
 *     NtfsCorruptionHandling
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsInitiateRepair
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, int *a3)
{
  unsigned __int16 *v3; // r9
  unsigned int v5; // r13d
  __int16 v6; // cx
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  unsigned int v10; // r12d
  unsigned int v11; // esi
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  unsigned int v17; // esi
  unsigned int ii; // edi
  __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rdi
  unsigned __int16 *v22; // rcx
  unsigned int v23; // ebp
  unsigned int i; // esi
  int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // esi
  unsigned int kk; // edi
  bool v31; // zf
  unsigned __int16 *v32; // rdx
  int v33; // edx
  unsigned int v34; // esi
  unsigned int v35; // r15d
  unsigned int m; // edi
  int v37; // edi
  char *v38; // rdx
  unsigned int v39; // r14d
  unsigned int mm; // ebp
  __int64 v41; // rdi
  int v42; // ecx
  int v43; // r9d
  unsigned int v44; // esi
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // edi
  unsigned int v54; // esi
  unsigned int j; // edx
  __int64 v56; // r14
  unsigned __int16 *v57; // rax
  __int64 v58; // rbp
  int v59; // ecx
  unsigned int k; // esi
  unsigned int v61; // esi
  unsigned int v62; // ebp
  unsigned int v63; // edi
  unsigned int v64; // r15d
  __int64 v65; // r14
  unsigned int v66; // esi
  unsigned int n; // edi
  unsigned int v68; // esi
  unsigned int v69; // esi
  unsigned int v70; // edx
  unsigned int v71; // ebp
  unsigned int v72; // esi
  _WORD *v73; // rdx
  unsigned int v74; // edi
  unsigned int v75; // r9d
  bool v76; // cf
  unsigned __int16 *v77; // rbx
  unsigned int jj; // esi
  unsigned int v79; // r9d
  int v80; // eax

  v3 = (unsigned __int16 *)(a1 + 24);
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v5 = *(_DWORD *)(a1 + 4), v5 < 0x20) )
  {
    if ( a3 )
    {
      *a3 = 4;
    }
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( a3 )
    {
      *a3 = 0;
    }
    return 0;
  }
  v6 = *(_WORD *)(a1 + 2);
  v7 = 2;
  if ( (v6 & 2) != 0 && (v6 & 4) != 0 )
  {
LABEL_251:
    if ( !a3 )
    {
      return 0;
    }
    goto LABEL_252;
  }
  if ( (v6 & 0xC00) == 0xC00 || (v6 & 0x100) != 0 && (v6 & 2) == 0 || (v6 & 0x60) == 0x40 )
  {
    v7 = 2;
    goto LABEL_251;
  }
  v8 = *((_DWORD *)v3 + 1);
  v9 = 8;
  v10 = *(_DWORD *)(a1 + 28) + 24;
  if ( v8 < 8 )
  {
    goto LABEL_220;
  }
  if ( v10 < 0x18 )
  {
    goto LABEL_220;
  }
  v11 = v5 - 4;
  if ( v10 > v5 - 4 && v10 != v5 )
  {
    goto LABEL_220;
  }
  v12 = *v3;
  if ( v12 > 0xA )
  {
    v45 = v12 - 11;
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( v47 )
        {
          v48 = v47 - 1;
          if ( v48 )
          {
            v49 = v48 - 1;
            if ( v49 )
            {
              v50 = v49 - 1;
              if ( !v50 )
              {
                v9 = 24;
                if ( v8 >= 0x18 )
                {
                  LODWORD(v20) = (_DWORD)v3 + 8;
                  if ( v3[6] )
                  {
                    goto LABEL_39;
                  }
                  v20 = v3 + 8;
LABEL_38:
                  if ( v20[2] )
                  {
LABEL_39:
                    if ( !a3 )
                    {
                      return 0;
                    }
                    v7 = (_DWORD)v20 - a1 + 4;
                    goto LABEL_252;
                  }
LABEL_218:
                  v31 = v8 == v9;
                  goto LABEL_219;
                }
LABEL_220:
                if ( !a3 )
                {
                  return 0;
                }
                v43 = (_DWORD)v3 - a1 + 4;
                goto LABEL_222;
              }
              v51 = v50 - 1;
              if ( !v51 )
              {
                if ( v8 < 0x2A )
                {
                  goto LABEL_220;
                }
                v21 = v3 + 4;
                if ( !v3[6] )
                {
                  v22 = v3 + 8;
                  v62 = *((unsigned __int8 *)v3 + 21);
                  v9 = 2 * v62 + 42;
                  if ( v8 >= v9 )
                  {
                    for ( i = 0; i < v62; ++i )
                    {
                      if ( !v22[i + 3] )
                      {
                        goto LABEL_48;
                      }
                    }
LABEL_196:
                    v16 = (__int64)&v21[*((unsigned __int8 *)v21 + 13) + 7];
                    v41 = *(_QWORD *)v16;
                    if ( (unsigned __int64)(*(_QWORD *)v16 + 1LL) <= 0x100000000LL )
                    {
                      if ( (unsigned __int64)(*(_QWORD *)(v16 + 8) + 1LL) > 0x100000000LL )
                      {
                        if ( !a3 )
                        {
                          return 0;
                        }
                        v42 = v16 - a1 + 8;
                        goto LABEL_211;
                      }
                      goto LABEL_198;
                    }
                    goto LABEL_148;
                  }
LABEL_209:
                  if ( !a3 )
                  {
                    return 0;
                  }
                  v42 = (_DWORD)v22 - a1 + 5;
                  goto LABEL_211;
                }
LABEL_189:
                if ( a3 )
                {
                  *a3 = (_DWORD)v21 - a1 + 4;
                }
                return 0;
              }
              v52 = v51 - 1;
              if ( v52 )
              {
                if ( v52 != 1 )
                {
                  goto LABEL_223;
                }
                if ( v8 < 0x1A )
                {
                  goto LABEL_220;
                }
                LODWORD(v19) = (_DWORD)v3 + 8;
                if ( !v3[6] )
                {
                  v22 = v3 + 8;
                  v53 = *((unsigned __int8 *)v3 + 21);
                  v54 = 2 * v53 + 26;
                  if ( v8 >= v54 )
                  {
                    for ( j = 0; j < v53; ++j )
                    {
                      if ( !v22[j + 3] )
                      {
                        goto LABEL_127;
                      }
                    }
                    v56 = *((unsigned __int8 *)v3 + 21);
                    v57 = &v3[v56 + 11];
                    v58 = *(unsigned int *)v57;
                    if ( (_DWORD)v58 )
                    {
                      v59 = 8 * v58;
                      if ( (unsigned __int64)(8 * v58) <= 0xFFFFFFFF )
                      {
                        v9 = v59 + v54;
                        if ( v59 + v54 >= v54 && v8 >= v9 )
                        {
                          for ( k = 0; k < (unsigned int)v58; ++k )
                          {
                            v57 = &v3[4 * k + 13 + v56];
                            if ( *(_QWORD *)v57 > 0xFFFFFFFFuLL )
                            {
                              goto LABEL_130;
                            }
                          }
                          goto LABEL_217;
                        }
                      }
                    }
LABEL_130:
                    if ( !a3 )
                    {
                      return 0;
                    }
                    v7 = (_DWORD)v57 - a1;
LABEL_252:
                    *a3 = v7;
                    return 0;
                  }
                  goto LABEL_209;
                }
              }
              else
              {
                if ( v8 < 0x22 )
                {
                  goto LABEL_220;
                }
                LODWORD(v19) = (_DWORD)v3 + 8;
                if ( !v3[6] )
                {
                  v22 = v3 + 8;
                  v61 = *((unsigned __int8 *)v3 + 21);
                  v9 = 2 * v61 + 34;
                  if ( v8 >= v9 )
                  {
                    for ( m = 0; m < v61; ++m )
                    {
                      if ( !v22[m + 3] )
                      {
                        goto LABEL_73;
                      }
                    }
                    v16 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
                    if ( *(__int64 *)v16 >= -1 && *(__int64 *)v16 <= 0xFFFFFFFFLL )
                    {
                      goto LABEL_217;
                    }
                    goto LABEL_148;
                  }
                  goto LABEL_209;
                }
              }
            }
            else
            {
              if ( v8 < 0x22 )
              {
                goto LABEL_220;
              }
              LODWORD(v19) = (_DWORD)v3 + 8;
              if ( !v3[6] )
              {
                v22 = v3 + 8;
                v63 = *((unsigned __int8 *)v3 + 21);
                v64 = 2 * v63 + 34;
                if ( v8 >= v64 )
                {
                  for ( j = 0; j < v63; ++j )
                  {
                    if ( !v22[j + 3] )
                    {
LABEL_127:
                      if ( !a3 )
                      {
                        return 0;
                      }
                      v25 = 2 * j + 6;
                      goto LABEL_50;
                    }
                  }
                  v65 = *((unsigned __int8 *)v3 + 21);
                  v16 = (__int64)&v3[v65 + 15];
                  v66 = *(_DWORD *)v16;
                  if ( (unsigned int)(*(_DWORD *)v16 - 1) <= 0x3FF )
                  {
                    v9 = v64 + 8 * v66;
                    if ( v8 >= v9 )
                    {
                      for ( n = 0; n < v66; ++n )
                      {
                        v20 = &v3[4 * n + 17 + v65];
                        if ( v20[2] )
                        {
                          goto LABEL_39;
                        }
                      }
                      goto LABEL_217;
                    }
                  }
                  goto LABEL_148;
                }
                goto LABEL_209;
              }
            }
          }
          else
          {
            if ( v8 < 0x16 )
            {
              goto LABEL_220;
            }
            LODWORD(v19) = (_DWORD)v3 + 8;
            if ( !v3[6] )
            {
              v22 = v3 + 8;
              v68 = *((unsigned __int8 *)v3 + 21);
              v9 = 2 * v68 + 22;
              if ( v8 >= v9 )
              {
                for ( m = 0; m < v68; ++m )
                {
                  if ( !v22[m + 3] )
                  {
                    goto LABEL_73;
                  }
                }
                goto LABEL_217;
              }
              goto LABEL_209;
            }
          }
        }
        else
        {
          if ( v8 < 0x18 )
          {
            goto LABEL_220;
          }
          LODWORD(v19) = (_DWORD)v3 + 8;
          if ( !v3[6] )
          {
            v22 = v3 + 8;
            v69 = *((unsigned __int8 *)v3 + 21);
            v70 = 2 * v69 + 24;
            if ( v8 >= v70 )
            {
              for ( m = 0; m < v69; ++m )
              {
                if ( !v22[m + 3] )
                {
                  goto LABEL_73;
                }
              }
LABEL_216:
              v9 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v70;
              if ( v8 < v9 )
              {
                goto LABEL_220;
              }
              goto LABEL_217;
            }
            goto LABEL_209;
          }
        }
LABEL_206:
        if ( !a3 )
        {
          return 0;
        }
        v42 = v19 - a1 + 4;
        goto LABEL_211;
      }
      if ( v8 < 0x2E )
      {
        goto LABEL_220;
      }
      v21 = v3 + 4;
      if ( v3[6] )
      {
        goto LABEL_189;
      }
      v22 = v3 + 8;
      v71 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v71 + 46;
      if ( v8 < v9 )
      {
        goto LABEL_209;
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= v71 )
        {
          goto LABEL_196;
        }
        if ( !v22[i + 3] )
        {
          break;
        }
      }
LABEL_48:
      if ( !a3 )
      {
        return 0;
      }
      v25 = 2 * i + 6;
    }
    else
    {
      if ( v8 < 0x18 )
      {
        goto LABEL_220;
      }
      LODWORD(v19) = (_DWORD)v3 + 8;
      if ( v3[6] )
      {
        goto LABEL_206;
      }
      v22 = v3 + 8;
      v72 = *((unsigned __int8 *)v3 + 21);
      v70 = 2 * v72 + 24;
      if ( v8 < v70 )
      {
        goto LABEL_209;
      }
      for ( m = 0; ; ++m )
      {
        if ( m >= v72 )
        {
          goto LABEL_216;
        }
        if ( !v22[m + 3] )
        {
          break;
        }
      }
LABEL_73:
      if ( !a3 )
      {
        return 0;
      }
      v25 = 2 * m + 6;
    }
LABEL_50:
    v7 = (_DWORD)v22 + v25 - a1;
    goto LABEL_252;
  }
  if ( v12 == 10 )
  {
    if ( v8 < 0x16 )
    {
      goto LABEL_220;
    }
    LODWORD(v19) = (_DWORD)v3 + 8;
    if ( !v3[6] )
    {
      v22 = v3 + 8;
      v44 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v44 + 22;
      if ( v8 >= v9 )
      {
        for ( m = 0; m < v44; ++m )
        {
          if ( !v22[m + 3] )
          {
            goto LABEL_73;
          }
        }
        goto LABEL_217;
      }
      goto LABEL_209;
    }
    goto LABEL_206;
  }
  if ( v12 <= 5 )
  {
    if ( v12 != 5 )
    {
      if ( !*v3 )
      {
        goto LABEL_223;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        goto LABEL_218;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        goto LABEL_218;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
        {
          goto LABEL_223;
        }
        if ( v8 < 0xC )
        {
          goto LABEL_220;
        }
        LODWORD(v16) = (_DWORD)v3 + 8;
        v17 = *((_DWORD *)v3 + 2);
        if ( v17 - 1 <= 0x3FF )
        {
          v9 = 8 * v17 + 12;
          if ( v8 >= v9 )
          {
            for ( ii = 0; ii < v17; ++ii )
            {
              v19 = (__int64)&v3[4 * ii + 6];
              if ( *(_WORD *)(v19 + 4) )
              {
                goto LABEL_206;
              }
            }
            goto LABEL_217;
          }
        }
        goto LABEL_148;
      }
      v9 = 16;
      if ( v8 >= 0x10 )
      {
        v20 = v3 + 4;
        goto LABEL_38;
      }
      goto LABEL_220;
    }
    if ( v8 < 0x2A )
    {
      goto LABEL_220;
    }
    v21 = v3 + 4;
    if ( !v3[6] )
    {
      v22 = v3 + 8;
      v23 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v23 + 42;
      if ( v8 >= v9 )
      {
        for ( i = 0; i < v23; ++i )
        {
          if ( !v22[i + 3] )
          {
            goto LABEL_48;
          }
        }
        goto LABEL_196;
      }
      goto LABEL_209;
    }
    goto LABEL_189;
  }
  v26 = v12 - 6;
  if ( !v26 )
  {
    v9 = 20;
    if ( v8 >= 0x14 )
    {
      if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
      {
        if ( !a3 )
        {
          return 0;
        }
        v43 = (_DWORD)v3 - a1 + 8;
      }
      else
      {
        if ( *((_DWORD *)v3 + 4) )
        {
          goto LABEL_218;
        }
        if ( !a3 )
        {
          return 0;
        }
        v43 = (_DWORD)v3 - a1 + 16;
      }
LABEL_222:
      *a3 = v43;
      return 0;
    }
    goto LABEL_220;
  }
  v27 = v26 - 1;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( !v28 )
    {
      v31 = v8 == 16;
      if ( v8 < 0x10 )
      {
        goto LABEL_220;
      }
LABEL_219:
      if ( !v31 )
      {
        goto LABEL_220;
      }
      while ( 1 )
      {
LABEL_223:
        if ( v10 >= v5 )
        {
          return 1;
        }
        v73 = (_WORD *)(a1 + v10);
        v74 = (unsigned __int16)v73[1];
        v10 += v74;
        if ( (unsigned __int16)v74 < 4u || v10 < v74 || v10 > v11 && v10 != v5 )
        {
LABEL_234:
          if ( !a3 )
          {
            return 0;
          }
          v33 = (_DWORD)v73 - a1 + 2;
LABEL_236:
          *a3 = v33;
          return 0;
        }
        if ( !*v73 )
        {
          v75 = 14;
          if ( v74 >= 0xE )
          {
            v77 = v73 + 7;
            for ( jj = 0; ; ++jj )
            {
              if ( jj >= (unsigned __int16)v73[6] )
              {
                v11 = v5 - 4;
                goto LABEL_245;
              }
              v79 = v75 + 2;
              if ( v74 < v79 )
              {
                goto LABEL_234;
              }
              v80 = *v77;
              if ( !(_WORD)v80 )
              {
                break;
              }
              v75 = v80 + v79;
              if ( v74 < v75 )
              {
                goto LABEL_234;
              }
              v77 = (unsigned __int16 *)((char *)v77 + (unsigned int)(v80 + 2));
            }
            if ( a3 )
            {
              *a3 = (_DWORD)v77 - a1;
            }
            return 0;
          }
          goto LABEL_234;
        }
        if ( *v73 == 1 )
        {
          break;
        }
        if ( *v73 == 3 )
        {
          v75 = 36;
          v76 = (unsigned __int16)v74 < 0x24u;
LABEL_233:
          if ( v76 )
          {
            goto LABEL_234;
          }
LABEL_245:
          if ( v74 != v75 )
          {
            goto LABEL_234;
          }
        }
      }
      v75 = 12;
      v76 = (unsigned __int16)v74 < 0xCu;
      goto LABEL_233;
    }
    if ( v28 != 1 )
    {
      goto LABEL_223;
    }
    if ( v8 < 0x10 )
    {
      goto LABEL_220;
    }
    LODWORD(v16) = (_DWORD)v3 + 12;
    v29 = *((_DWORD *)v3 + 3);
    if ( v29 - 1 <= 0x3FF )
    {
      v9 = 8 * v29 + 16;
      if ( v8 >= v9 )
      {
        for ( kk = 0; kk < v29; ++kk )
        {
          v19 = (__int64)&v3[4 * kk + 8];
          if ( *(_WORD *)(v19 + 4) )
          {
            goto LABEL_206;
          }
        }
        goto LABEL_217;
      }
    }
    goto LABEL_148;
  }
  if ( v8 < 0x4C )
  {
    goto LABEL_220;
  }
  v32 = v3 + 4;
  if ( v3[6] )
  {
    if ( a3 )
    {
      v33 = (_DWORD)v32 - a1 + 4;
      goto LABEL_236;
    }
    return 0;
  }
  v22 = v3 + 8;
  v34 = *((unsigned __int8 *)v3 + 21);
  v35 = 2 * v34 + 76;
  if ( v8 < v35 )
  {
    goto LABEL_209;
  }
  for ( m = 0; m < v34; ++m )
  {
    if ( !v22[m + 3] )
    {
      goto LABEL_73;
    }
  }
  v37 = *((unsigned __int8 *)v3 + 21);
  v38 = (char *)v32 + (unsigned int)(2 * v37 + 14);
  if ( (unsigned __int64)(*(_QWORD *)v38 + 1LL) <= 0x100000000LL )
  {
    if ( (unsigned __int64)(*((_QWORD *)v38 + 1) + 1LL) > 0x100000000LL )
    {
      if ( a3 )
      {
        v33 = (_DWORD)v38 - a1 + 8;
        goto LABEL_236;
      }
      return 0;
    }
    if ( !*((_DWORD *)v38 + 4) && *(_QWORD *)v38 != -1LL )
    {
      if ( a3 )
      {
        v33 = (_DWORD)v38 - a1 + 16;
        goto LABEL_236;
      }
      return 0;
    }
    v21 = (unsigned __int16 *)((char *)v3 + (unsigned int)(2 * v37 + 34) + 8);
    if ( !v21[2] )
    {
      v22 = v21 + 4;
      v39 = *((unsigned __int8 *)v21 + 13);
      v9 = v35 + 2 * v39;
      if ( v8 >= v9 )
      {
        for ( mm = 0; mm < v39; ++mm )
        {
          if ( !v22[mm + 3] )
          {
            if ( !a3 )
            {
              return 0;
            }
            v25 = 2 * mm + 6;
            goto LABEL_50;
          }
        }
        v16 = (__int64)&v21[*((unsigned __int8 *)v21 + 13) + 7];
        v41 = *(_QWORD *)v16;
        if ( (unsigned __int64)(*(_QWORD *)v16 + 1LL) <= 0x100000000LL )
        {
          if ( (unsigned __int64)(*(_QWORD *)(v16 + 8) + 1LL) > 0x100000000LL )
          {
            if ( !a3 )
            {
              return 0;
            }
            v42 = v16 - a1 + 8;
            goto LABEL_211;
          }
LABEL_198:
          if ( *(_DWORD *)(v16 + 16) || v41 == -1 )
          {
LABEL_217:
            v11 = v5 - 4;
            goto LABEL_218;
          }
          if ( !a3 )
          {
            return 0;
          }
          v42 = v16 - a1 + 16;
LABEL_211:
          *a3 = v42;
          return 0;
        }
LABEL_148:
        if ( !a3 )
        {
          return 0;
        }
        v42 = v16 - a1;
        goto LABEL_211;
      }
      goto LABEL_209;
    }
    goto LABEL_189;
  }
  if ( a3 )
  {
    v33 = (_DWORD)v38 - a1;
    goto LABEL_236;
  }
  return 0;
}
