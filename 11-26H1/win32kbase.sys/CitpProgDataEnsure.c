/*
 * XREFs of ?CitpProgDataEnsure@@YAPEAU_CIT_PROG_DATA@@PEAU_CIT_IMPACT_CONTEXT@@PEBU_CIT_PROGRAM_ID@@@Z
 * Callers:
 *     ?CitpProcessEnsureProgData@@YAPEAU_CIT_PROG_DATA@@PEAUtagPROCESSINFO@@@Z
 * Callees:
 *     ?CitpProgDataFind@@YAPEAU_CIT_PROG_DATA@@PEBU_CIT_IMPACT_CONTEXT@@PEBU_CIT_PROGRAM_ID@@@Z
 *     ?CitpProgDataReinitialize@@YAXPEAU_CIT_PROG_DATA@@@Z
 *     ?CitpProgramIdCleanup@@YAXPEAU_CIT_PROGRAM_ID@@@Z
 *     ?CitpProgramIdCopy@@YAJPEAU_CIT_PROGRAM_ID@@PEBU1@@Z
 */

struct _CIT_PROG_DATA *__fastcall CitpProgDataEnsure(struct _CIT_IMPACT_CONTEXT *a1, const struct _CIT_PROGRAM_ID *a2)
{
  struct _CIT_PROG_DATA *v4; // rbx
  _QWORD *v6; // rax
  struct _CIT_IMPACT_CONTEXT *v7; // rbx
  __int64 v8; // rcx
  char *v9; // rsi
  char *v10; // rax
  char **v11; // rcx
  __int64 v12; // r8
  struct _CIT_PROG_DATA *i; // rcx
  unsigned int v14; // eax
  struct _CIT_IMPACT_CONTEXT *v15; // rcx
  struct _CIT_IMPACT_CONTEXT **v16; // rdx
  __int64 v17; // rax
  __int128 v18; // xmm1
  __int64 v19; // xmm0_8
  __int64 v20; // rax
  int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int128 v24; // [rsp+20h] [rbp-30h] BYREF
  __int128 v25; // [rsp+30h] [rbp-20h]
  __int64 v26; // [rsp+40h] [rbp-10h]
  __int64 v27; // [rsp+80h] [rbp+30h]

  v24 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v4 = CitpProgDataFind(a1, a2);
  if ( !v4 )
  {
    if ( (int)CitpProgramIdCopy((struct _CIT_PROGRAM_ID *)&v24, a2) < 0 )
    {
LABEL_3:
      v4 = 0LL;
      goto LABEL_4;
    }
    v6 = (_QWORD *)((char *)a1 + 8);
    v7 = (struct _CIT_IMPACT_CONTEXT *)*((_QWORD *)a1 + 1);
    if ( v7 == (struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 8) )
    {
      v9 = (char *)a1 + 24;
      if ( *(char **)v9 == v9 )
      {
        goto LABEL_3;
      }
      v10 = (char *)*((_QWORD *)a1 + 4);
      if ( *(char **)v10 != v9 )
      {
        goto LABEL_24;
      }
      v11 = (char **)*((_QWORD *)v10 + 1);
      if ( *v11 != v10 )
      {
        goto LABEL_24;
      }
      *((_QWORD *)a1 + 4) = v11;
      v4 = (struct _CIT_PROG_DATA *)(v10 - 16);
      *v11 = v9;
      --*((_DWORD *)a1 + 15);
      *((_QWORD *)v10 + 1) = v10;
      *(_QWORD *)v10 = v10;
      v10[18] = 0;
      v12 = *((_QWORD *)v10 - 1) & (-1LL << (*((_DWORD *)a1 + 19) & 0x1F));
      for ( i = (struct _CIT_PROG_DATA *)(*((_QWORD *)a1 + 10)
                                        + 8LL
                                        * (((*((_DWORD *)a1 + 19) >> 5) - 1) & (HIBYTE(v12)
                                                                              - 877075889
                                                                              + 442596621 * (unsigned __int8)v12
                                                                              + 37
                                                                              * (BYTE6(v12)
                                                                               + 37
                                                                               * (BYTE5(v12)
                                                                                + 37
                                                                                * (BYTE4(v12)
                                                                                 + 37
                                                                                 * (BYTE3(v12)
                                                                                  + 37
                                                                                  * (BYTE2(v12)
                                                                                   + 37 * (unsigned int)BYTE1(v12)))))))));
            (*(_QWORD *)i & 1) == 0;
            i = *(struct _CIT_PROG_DATA **)i )
      {
        if ( *(struct _CIT_PROG_DATA **)i == v4 )
        {
          *(_QWORD *)i = *(_QWORD *)v4;
          --*((_DWORD *)a1 + 18);
          break;
        }
      }
      *(_QWORD *)v4 = 0LL;
      CitpProgDataReinitialize(v4, 0x8000000000000002uLL, v12);
    }
    else
    {
      if ( *((_QWORD **)v7 + 1) != v6 )
      {
        goto LABEL_24;
      }
      v8 = *(_QWORD *)v7;
      if ( *(struct _CIT_IMPACT_CONTEXT **)(*(_QWORD *)v7 + 8LL) != v7 )
      {
        goto LABEL_24;
      }
      *v6 = v8;
      v9 = (char *)a1 + 24;
      *(_QWORD *)(v8 + 8) = v6;
      v4 = (struct _CIT_IMPACT_CONTEXT *)((char *)v7 - 16);
    }
    v14 = *((_DWORD *)a1 + 16);
    v15 = (struct _CIT_PROG_DATA *)((char *)v4 + 16);
    if ( v14 >= *((_DWORD *)a1 + 17) )
    {
      ++*((_DWORD *)a1 + 15);
      v17 = *(_QWORD *)v9;
      if ( *(char **)(*(_QWORD *)v9 + 8LL) == v9 )
      {
        *(_QWORD *)v15 = v17;
        *((_QWORD *)v4 + 3) = v9;
        *(_QWORD *)(v17 + 8) = v15;
        *(_QWORD *)v9 = v15;
        *((_BYTE *)v4 + 34) = 1;
        goto LABEL_23;
      }
    }
    else
    {
      *((_DWORD *)a1 + 16) = v14 + 1;
      v16 = (struct _CIT_IMPACT_CONTEXT **)*((_QWORD *)a1 + 6);
      if ( *v16 == (struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 40) )
      {
        *(_QWORD *)v15 = (char *)a1 + 40;
        *((_QWORD *)v4 + 3) = v16;
        *v16 = v15;
        *((_QWORD *)a1 + 6) = v15;
        *((_BYTE *)v4 + 35) = 1;
LABEL_23:
        v18 = v25;
        *(_OWORD *)((char *)v4 + 40) = v24;
        v19 = v26;
        v26 = 0LL;
        *(_OWORD *)((char *)v4 + 56) = v18;
        *((_QWORD *)v4 + 9) = v19;
        v20 = *((_QWORD *)v4 + 7);
        *((_QWORD *)v4 + 1) = v20;
        v21 = *((_DWORD *)a1 + 19) >> 5;
        v27 = v20 & (-1LL << (*((_DWORD *)a1 + 19) & 0x1F));
        v24 = 0LL;
        v25 = 0LL;
        v22 = *((_QWORD *)a1 + 10);
        v23 = (v21 - 1) & (HIBYTE(v27)
                         + 37
                         * (BYTE6(v27)
                          + 37
                          * (BYTE5(v27)
                           + 37
                           * (BYTE4(v27)
                            + 37
                            * (BYTE3(v27)
                             + 374026047
                             + 37 * (BYTE2(v27) + 37 * (BYTE1(v27) + 37 * (unsigned int)(unsigned __int8)v27)))))));
        *(_QWORD *)v4 = *(_QWORD *)(v22 + 8 * v23);
        *(_QWORD *)(v22 + 8 * v23) = v4;
        ++*((_DWORD *)a1 + 18);
        goto LABEL_4;
      }
    }
LABEL_24:
    __fastfail(3u);
  }
LABEL_4:
  CitpProgramIdCleanup((char **)&v24);
  return v4;
}
