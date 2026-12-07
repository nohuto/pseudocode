/*
 * XREFs of MiCompactServiceTable
 * Callers:
 *     MmCompactServiceTable
 *     MmLoadSystemImageEx
 * Callees:
 *     KeCompactServiceTable
 *     MiSectionControlArea
 *     MiSetImageProtection
 *     MiSnapDriverRange
 *     RtlImageDirectoryEntryToData
 *     strcmp
 */

__int64 __fastcall MiCompactServiceTable(__int64 a1)
{
  char *v1; // rsi
  unsigned int v3; // ebx
  char *v4; // rax
  char *v5; // rdi
  int v6; // r12d
  int v7; // r15d
  char *v8; // rax
  int v9; // r15d
  int v10; // r14d
  int v11; // eax
  char *v12; // rcx
  char *v13; // rsi
  unsigned int *v14; // rax
  unsigned int *v15; // rdi
  int v16; // r12d
  unsigned int v17; // r15d
  char *v18; // rax
  int v19; // r15d
  int v20; // r14d
  int v21; // eax
  unsigned int *v22; // rcx
  char *v23; // rsi
  char *v24; // rax
  char *v25; // rdi
  int v26; // r12d
  int v27; // r15d
  char *v28; // rax
  int v29; // r15d
  int v30; // r14d
  int v31; // eax
  char *v32; // rcx
  char *v33; // rsi
  char *v34; // rax
  char *v35; // rdi
  int v36; // r12d
  int v37; // r15d
  char *v38; // rax
  int v39; // r15d
  int v40; // r14d
  int v41; // eax
  char *v42; // rcx
  char *v43; // rsi
  unsigned int *v44; // rax
  unsigned int *v45; // rdi
  int v46; // r12d
  unsigned int v47; // r15d
  char *v48; // rax
  int v49; // r15d
  int v50; // r14d
  int v51; // eax
  unsigned int *v52; // rcx
  char *v53; // rsi
  _DWORD *v54; // rax
  _DWORD *v55; // rdi
  int v56; // r12d
  int v57; // r15d
  char *v58; // rax
  int v59; // r15d
  int v60; // r14d
  int v61; // eax
  unsigned __int64 v62; // rsi
  unsigned int v63; // r15d
  unsigned __int64 v64; // rdi
  __int64 v65; // rcx
  __int64 v67; // [rsp+38h] [rbp-30h]
  unsigned int *v68; // [rsp+40h] [rbp-28h]
  __int64 v69; // [rsp+48h] [rbp-20h]
  unsigned int *v70; // [rsp+50h] [rbp-18h]
  __int64 v71; // [rsp+58h] [rbp-10h]
  ULONG Size; // [rsp+B0h] [rbp+48h] BYREF
  char *v73; // [rsp+B8h] [rbp+50h]
  unsigned __int64 v74; // [rsp+C0h] [rbp+58h] BYREF
  unsigned __int64 v75; // [rsp+C8h] [rbp+60h] BYREF

  v1 = *(char **)(a1 + 48);
  v74 = 0LL;
  v75 = 0LL;
  Size = 0;
  v3 = 1;
  v4 = (char *)RtlImageDirectoryEntryToData(v1, 1u, 0, &Size);
  v5 = v4;
  if ( v4 )
  {
    v6 = 0;
    v7 = *((_DWORD *)v4 + 6);
    v8 = &v1[*((unsigned int *)v4 + 8)];
    v73 = v8;
    v9 = v7 - 1;
    while ( v9 >= v6 )
    {
      v10 = (v6 + v9) >> 1;
      v11 = strcmp("W32pServiceTable", &v1[*(unsigned int *)&v8[4 * v10]]);
      if ( v11 >= 0 )
      {
        if ( v11 <= 0 )
        {
          if ( (unsigned int)*(unsigned __int16 *)&v1[2 * v10 + *((unsigned int *)v5 + 9)] < *((_DWORD *)v5 + 5) )
          {
            v12 = &v1[*(unsigned int *)&v1[4 * *(unsigned __int16 *)&v1[2 * v10 + *((unsigned int *)v5 + 9)]
                                         + *((unsigned int *)v5 + 7)]];
            v67 = (__int64)v12;
            if ( v12 <= v5 || v12 >= &v5[Size] )
            {
              if ( v12 )
              {
                v13 = *(char **)(a1 + 48);
                Size = 0;
                v14 = (unsigned int *)RtlImageDirectoryEntryToData(v13, 1u, 0, &Size);
                v15 = v14;
                if ( v14 )
                {
                  v16 = 0;
                  v17 = v14[6];
                  v18 = &v13[v14[8]];
                  v73 = v18;
                  v19 = v17 - 1;
                  while ( v19 >= v16 )
                  {
                    v20 = (v16 + v19) >> 1;
                    v21 = strcmp("W32pServiceLimit", &v13[*(unsigned int *)&v18[4 * v20]]);
                    if ( v21 >= 0 )
                    {
                      if ( v21 <= 0 )
                      {
                        if ( *(unsigned __int16 *)&v13[2 * v20 + v15[9]] < v15[5] )
                        {
                          v22 = (unsigned int *)&v13[*(unsigned int *)&v13[4
                                                                         * *(unsigned __int16 *)&v13[2 * v20 + v15[9]]
                                                                         + v15[7]]];
                          v70 = v22;
                          if ( v22 <= v15 || v22 >= (unsigned int *)((char *)v15 + Size) )
                          {
                            if ( v22 )
                            {
                              v23 = *(char **)(a1 + 48);
                              Size = 0;
                              v24 = (char *)RtlImageDirectoryEntryToData(v23, 1u, 0, &Size);
                              v25 = v24;
                              if ( v24 )
                              {
                                v26 = 0;
                                v27 = *((_DWORD *)v24 + 6);
                                v28 = &v23[*((unsigned int *)v24 + 8)];
                                v73 = v28;
                                v29 = v27 - 1;
                                while ( v29 >= v26 )
                                {
                                  v30 = (v26 + v29) >> 1;
                                  v31 = strcmp("W32pArgumentTable", &v23[*(unsigned int *)&v28[4 * v30]]);
                                  if ( v31 >= 0 )
                                  {
                                    if ( v31 <= 0 )
                                    {
                                      if ( (unsigned int)*(unsigned __int16 *)&v23[2 * v30 + *((unsigned int *)v25 + 9)] < *((_DWORD *)v25 + 5) )
                                      {
                                        v32 = &v23[*(unsigned int *)&v23[4
                                                                       * *(unsigned __int16 *)&v23[2 * v30
                                                                                                 + *((unsigned int *)v25 + 9)]
                                                                       + *((unsigned int *)v25 + 7)]];
                                        v71 = (__int64)v32;
                                        if ( v32 <= v25 || v32 >= &v25[Size] )
                                        {
                                          if ( v32 )
                                          {
                                            v33 = *(char **)(a1 + 48);
                                            Size = 0;
                                            v34 = (char *)RtlImageDirectoryEntryToData(v33, 1u, 0, &Size);
                                            v35 = v34;
                                            if ( v34 )
                                            {
                                              v36 = 0;
                                              v37 = *((_DWORD *)v34 + 6);
                                              v38 = &v33[*((unsigned int *)v34 + 8)];
                                              v73 = v38;
                                              v39 = v37 - 1;
                                              while ( v39 >= v36 )
                                              {
                                                v40 = (v36 + v39) >> 1;
                                                v41 = strcmp(
                                                        "W32pServiceTableFilter",
                                                        &v33[*(unsigned int *)&v38[4 * v40]]);
                                                if ( v41 >= 0 )
                                                {
                                                  if ( v41 <= 0 )
                                                  {
                                                    if ( (unsigned int)*(unsigned __int16 *)&v33[2 * v40
                                                                                               + *((unsigned int *)v35
                                                                                                 + 9)] < *((_DWORD *)v35 + 5) )
                                                    {
                                                      v42 = &v33[*(unsigned int *)&v33[4
                                                                                     * *(unsigned __int16 *)&v33[2 * v40 + *((unsigned int *)v35 + 9)]
                                                                                     + *((unsigned int *)v35 + 7)]];
                                                      v69 = (__int64)v42;
                                                      if ( v42 <= v35 || v42 >= &v35[Size] )
                                                      {
                                                        if ( v42 )
                                                        {
                                                          v43 = *(char **)(a1 + 48);
                                                          Size = 0;
                                                          v44 = (unsigned int *)RtlImageDirectoryEntryToData(
                                                                                  v43,
                                                                                  1u,
                                                                                  0,
                                                                                  &Size);
                                                          v45 = v44;
                                                          if ( v44 )
                                                          {
                                                            v46 = 0;
                                                            v47 = v44[6];
                                                            v48 = &v43[v44[8]];
                                                            v73 = v48;
                                                            v49 = v47 - 1;
                                                            while ( v49 >= v46 )
                                                            {
                                                              v50 = (v46 + v49) >> 1;
                                                              v51 = strcmp(
                                                                      "W32pServiceLimitFilter",
                                                                      &v43[*(unsigned int *)&v48[4 * v50]]);
                                                              if ( v51 >= 0 )
                                                              {
                                                                if ( v51 <= 0 )
                                                                {
                                                                  if ( *(unsigned __int16 *)&v43[2 * v50 + v45[9]] < v45[5] )
                                                                  {
                                                                    v52 = (unsigned int *)&v43[*(unsigned int *)&v43[4 * *(unsigned __int16 *)&v43[2 * v50 + v45[9]] + v45[7]]];
                                                                    v68 = v52;
                                                                    if ( v52 <= v45
                                                                      || v52 >= (unsigned int *)((char *)v45 + Size) )
                                                                    {
                                                                      if ( v52 )
                                                                      {
                                                                        v53 = *(char **)(a1 + 48);
                                                                        Size = 0;
                                                                        v54 = RtlImageDirectoryEntryToData(
                                                                                v53,
                                                                                1u,
                                                                                0,
                                                                                &Size);
                                                                        v55 = v54;
                                                                        if ( v54 )
                                                                        {
                                                                          v56 = 0;
                                                                          v57 = v54[6];
                                                                          v58 = &v53[v54[8]];
                                                                          v73 = v58;
                                                                          v59 = v57 - 1;
                                                                          while ( v59 >= v56 )
                                                                          {
                                                                            v60 = (v56 + v59) >> 1;
                                                                            v61 = strcmp(
                                                                                    "W32pArgumentTableFilter",
                                                                                    &v53[*(unsigned int *)&v58[4 * v60]]);
                                                                            if ( v61 >= 0 )
                                                                            {
                                                                              if ( v61 <= 0 )
                                                                              {
                                                                                if ( (unsigned int)*(unsigned __int16 *)&v53[2 * v60 + v55[9]] >= v55[5] )
                                                                                {
                                                                                  return 3221225594LL;
                                                                                }
                                                                                v62 = (unsigned __int64)&v53[*(unsigned int *)&v53[4 * *(unsigned __int16 *)&v53[2 * v60 + v55[9]] + v55[7]]];
                                                                                if ( v62 > (unsigned __int64)v55
                                                                                  && v62 < (unsigned __int64)v55 + Size )
                                                                                {
                                                                                  return 3221225594LL;
                                                                                }
                                                                                if ( !v62 )
                                                                                {
                                                                                  return 3221225594LL;
                                                                                }
                                                                                MiSnapDriverRange(
                                                                                  a1,
                                                                                  0,
                                                                                  64,
                                                                                  v67,
                                                                                  &v75,
                                                                                  &v74);
                                                                                v63 = (unsigned int)((__int64)(v74 - v75) >> 3) << 12;
                                                                                v64 = (__int64)(v75 << 25) >> 16;
                                                                                MiSetImageProtection(
                                                                                  a1,
                                                                                  v64,
                                                                                  v63 + 4096,
                                                                                  4u);
                                                                                KeCompactServiceTable(
                                                                                  v69,
                                                                                  v62,
                                                                                  *v68,
                                                                                  3,
                                                                                  *(_QWORD *)(a1 + 48));
                                                                                KeCompactServiceTable(
                                                                                  v67,
                                                                                  v71,
                                                                                  *v70,
                                                                                  1,
                                                                                  *(_QWORD *)(a1 + 48));
                                                                                v65 = *(_QWORD *)(a1 + 112);
                                                                                if ( v65 )
                                                                                {
                                                                                  if ( *(_QWORD *)(MiSectionControlArea(v65)
                                                                                                 + 144) )
                                                                                  {
                                                                                    v3 = 256;
                                                                                  }
                                                                                }
                                                                                MiSetImageProtection(
                                                                                  a1,
                                                                                  v64,
                                                                                  v63 + 4096,
                                                                                  v3);
                                                                                return 0LL;
                                                                              }
                                                                              v56 = v60 + 1;
                                                                            }
                                                                            else
                                                                            {
                                                                              if ( !v60 )
                                                                              {
                                                                                return 3221225594LL;
                                                                              }
                                                                              v59 = v60 - 1;
                                                                            }
                                                                            v58 = v73;
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                  return 3221225594LL;
                                                                }
                                                                v46 = v50 + 1;
                                                              }
                                                              else
                                                              {
                                                                if ( !v50 )
                                                                {
                                                                  return 3221225594LL;
                                                                }
                                                                v49 = v50 - 1;
                                                              }
                                                              v48 = v73;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    return 3221225594LL;
                                                  }
                                                  v36 = v40 + 1;
                                                }
                                                else
                                                {
                                                  if ( !v40 )
                                                  {
                                                    return 3221225594LL;
                                                  }
                                                  v39 = v40 - 1;
                                                }
                                                v38 = v73;
                                              }
                                            }
                                          }
                                        }
                                      }
                                      return 3221225594LL;
                                    }
                                    v26 = v30 + 1;
                                  }
                                  else
                                  {
                                    if ( !v30 )
                                    {
                                      return 3221225594LL;
                                    }
                                    v29 = v30 - 1;
                                  }
                                  v28 = v73;
                                }
                              }
                            }
                          }
                        }
                        return 3221225594LL;
                      }
                      v16 = v20 + 1;
                    }
                    else
                    {
                      if ( !v20 )
                      {
                        return 3221225594LL;
                      }
                      v19 = v20 - 1;
                    }
                    v18 = v73;
                  }
                }
              }
            }
          }
          return 3221225594LL;
        }
        v6 = v10 + 1;
      }
      else
      {
        if ( !v10 )
        {
          return 3221225594LL;
        }
        v9 = v10 - 1;
      }
      v8 = v73;
    }
  }
  return 3221225594LL;
}
