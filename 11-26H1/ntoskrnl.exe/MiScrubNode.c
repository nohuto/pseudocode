/*
 * XREFs of MiScrubNode
 * Callers:
 *     MiScrubMemoryWorker
 * Callees:
 *     MiAdjustCachedStacks
 *     MiClaimPhysicalRun
 *     MiMakePageBad
 *     MiPfnsWorthTrying
 *     MiScrubInterrupted
 *     MiScrubLargePageRegions
 *     MiScrubPage
 */

void __fastcall MiScrubNode(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int *v3; // rdx
  __int64 v4; // rdi
  __int64 v5; // r14
  unsigned int *v6; // r11
  unsigned int v7; // r9d
  __int64 v8; // r12
  unsigned int v9; // eax
  _SLIST_HEADER *v10; // r13
  __int64 v11; // r15
  __int64 v12; // r9
  unsigned int i; // r8d
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  __m128i *j; // rbp
  unsigned __int64 v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rdi
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r10
  unsigned __int64 v27; // r8
  unsigned int *v28; // [rsp+50h] [rbp-68h]
  __int64 v29; // [rsp+58h] [rbp-60h]
  __m128i *v30; // [rsp+60h] [rbp-58h]
  unsigned int v31; // [rsp+C0h] [rbp+8h]
  int v32; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v33; // [rsp+D0h] [rbp+18h]
  unsigned __int64 v34; // [rsp+D8h] [rbp+20h]

  v1 = *(_QWORD *)a1;
  v32 = 0;
  v29 = v1;
  v3 = *(unsigned int **)(v1 + 80);
  v4 = *v3;
  v33 = v4;
  LODWORD(v5) = v4;
  v6 = &v3[4 * v4];
  v28 = v6;
  v7 = -1;
  while ( (_DWORD)v5 )
  {
    v5 = (unsigned int)(v5 - 1);
    if ( v6[2 * v5 + 4] == *(_DWORD *)(a1 + 8) )
    {
      v24 = 4LL * (unsigned int)v5;
      v7 = v5;
      v25 = *(_QWORD *)&v3[v24 + 4];
      v26 = *(_QWORD *)&v3[v24 + 6] + v25 - 1;
      v27 = *(_QWORD *)(a1 + 192);
      if ( v27 >= v25 || v27 == -1LL )
      {
        v9 = v4 + 1;
        v8 = v26;
        if ( v27 < v26 )
        {
          v8 = *(_QWORD *)(a1 + 192);
        }
        else
        {
          v9 = v4;
        }
        LODWORD(v4) = v9;
        v33 = v9;
        if ( v8 != -1 )
        {
          goto LABEL_9;
        }
        break;
      }
    }
  }
  if ( v7 == -1 )
  {
    return;
  }
  LODWORD(v5) = v7;
  v8 = *(_QWORD *)&v3[4 * v7 + 6] + *(_QWORD *)&v3[4 * v7 + 4] - 1LL;
LABEL_9:
  v10 = *(_SLIST_HEADER **)(v1 + 48);
  LODWORD(v11) = v5 + 1;
  v12 = v8 + 1;
  for ( i = 0; ; ++i )
  {
    v31 = i;
    if ( i >= (unsigned int)v4 )
    {
      break;
    }
    if ( !(_DWORD)v11 )
    {
      LODWORD(v11) = **(_DWORD **)(v1 + 80);
    }
    v11 = (unsigned int)(v11 - 1);
    if ( v6[2 * v11 + 4] == *(_DWORD *)(a1 + 8) )
    {
      v14 = *(_QWORD *)(v1 + 80);
      v15 = 16LL * (unsigned int)v11;
      v16 = *(_QWORD *)(v14 + v15 + 16);
      v34 = v16;
      v17 = *(_QWORD *)(v14 + v15 + 24) + v16 - 1;
      if ( (_DWORD)v11 == (_DWORD)v5 )
      {
        if ( i )
        {
          v16 = v12;
          v34 = v12;
        }
        else
        {
          v17 = v8;
        }
      }
      for ( j = (__m128i *)(48 * v17 - 0x220000000000LL); ; j -= 3 )
      {
        if ( v17 < v16 || !v16 )
        {
LABEL_38:
          v6 = v28;
          v12 = v8 + 1;
          LODWORD(v4) = v33;
          i = v31;
          v1 = v29;
          break;
        }
        if ( MiScrubInterrupted(a1) )
        {
          *(_QWORD *)(56320LL * *(unsigned int *)(a1 + 8) + v10[1].Alignment + 14160) = v17;
          return;
        }
        v19 = MiPfnsWorthTrying((__int64)v10, j, 1LL, 117440512, &v32);
        if ( v19 )
        {
          if ( v19 >= v17 - v34 + 1 )
          {
            goto LABEL_38;
          }
          v21 = v17 - v19;
          v30 = &j[-3 * v19];
          j = v30 + 3;
          if ( MiScrubLargePageRegions((__int64 *)a1, (__int64)v30[3].m128i_i64, v19) )
          {
            if ( MiScrubInterrupted(a1) )
            {
              *(_QWORD *)(56320LL * *(unsigned int *)(a1 + 8) + v10[1].Alignment + 14160) = v22;
              return;
            }
            v17 = v22 + 1;
            j = &v30[3 * v23 + 3];
          }
          else
          {
            v17 = v21 + 1;
          }
        }
        else
        {
          if ( (v32 & 1) != 0 )
          {
            MiAdjustCachedStacks(v10, 1);
          }
          if ( !MiClaimPhysicalRun((__int64)v10, v17, 1LL, qword_140E2DB60, a1 + 48, 117440512, 0, 0LL, 0LL, &v32) )
          {
            v20 = MiScrubPage(a1, v17, 0, 0LL, 0);
            MiMakePageBad(v17, (v20 >> 31) & 1 | 2);
          }
        }
        v16 = v34;
        --v17;
      }
    }
  }
}
