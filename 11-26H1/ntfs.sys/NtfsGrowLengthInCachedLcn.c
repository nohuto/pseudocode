/*
 * XREFs of NtfsGrowLengthInCachedLcn
 * Callers:
 *     NtfsInsertCachedLcn
 * Callees:
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsPositionCachedLcnByLength
 */

__int16 __fastcall NtfsGrowLengthInCachedLcn(__int64 a1, __int64 a2, __int64 *a3, unsigned __int16 a4)
{
  _WORD *v4; // rsi
  __int64 v5; // rax
  int v6; // r10d
  unsigned __int16 v7; // bp
  unsigned __int16 v10; // r15
  unsigned __int16 v11; // r13
  __int64 v12; // r11
  int v13; // edx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  unsigned __int16 v16; // di
  __int64 v17; // rcx
  __int16 v18; // r10
  char v19; // r11
  __int64 v20; // r9
  _WORD *v21; // rax
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // r8
  unsigned int v24; // ecx
  unsigned __int16 v25; // ax
  __int64 v26; // r8
  __int16 v27; // r9
  unsigned __int16 v28; // ax
  __int64 v29; // r10
  char v30; // r11
  unsigned __int16 v31; // r8
  unsigned int v32; // edx
  __int64 v33; // r9
  unsigned __int16 *v34; // rdx
  int v35; // edx
  _WORD *v36; // r8
  int v37; // eax
  _WORD *v38; // r8
  int v39; // ecx
  __int64 v40; // rdi
  __int16 v41; // si
  char v42; // bp
  unsigned __int16 v43; // r9
  unsigned __int16 v44; // r8
  unsigned int v45; // ecx
  _WORD *v46; // r9
  int v47; // eax
  __int64 v49; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v50; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int16 v51; // [rsp+88h] [rbp+20h]

  v51 = a4;
  v49 = a1;
  v4 = 0LL;
  LODWORD(v5) = *((unsigned __int16 *)a3 + 8);
  v6 = *(unsigned __int16 *)(a2 + 62) - 1;
  v50 = 0;
  v7 = a4;
  v10 = -1;
  v11 = -1;
  if ( (int)v5 >= v6 )
  {
    return v5;
  }
  v12 = *(_QWORD *)(a2 + 16);
  LOWORD(v5) = v5 + 1;
  v13 = (unsigned __int16)v5;
  LOWORD(v49) = v5;
  if ( *(_WORD *)(v12 + 2LL * (unsigned __int16)v5) == 0xFFFF )
  {
    v40 = *(_QWORD *)(a2 + 40);
    v5 = 0LL;
    v41 = *(_WORD *)(a2 + 66);
    v42 = 0;
    if ( v41 )
    {
      v43 = v41 - 1;
      v44 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v45 = (v43 + (unsigned int)v44) >> 1;
          if ( (unsigned __int16)v13 >= *(_WORD *)(v40 + 4LL * (unsigned __int16)v45) )
          {
            break;
          }
          if ( v44 == v43 )
          {
            goto LABEL_77;
          }
          v43 = (v43 + (unsigned int)v44) >> 1;
        }
        if ( (unsigned __int16)v13 <= *(_WORD *)(v40 + 4LL * (unsigned __int16)v45 + 2) )
        {
          break;
        }
        v44 = v45 + 1;
        if ( (unsigned __int16)(v45 + 1) > v43 )
        {
          goto LABEL_77;
        }
      }
      v42 = 1;
      v44 = (v43 + (unsigned int)v44) >> 1;
LABEL_77:
      if ( v44 == v41 )
      {
        v44 = v41 - 1;
      }
      else if ( v44 )
      {
        if ( !v42 )
        {
          v46 = (_WORD *)(v40 + 4LL * v44);
          v47 = (unsigned __int16)*(v46 - 1);
          if ( (unsigned __int16)v13 <= (unsigned __int16)v47 || (unsigned __int16)(*v46 - v13) > v13 - v47 )
          {
            --v44;
          }
        }
      }
      v5 = v40 + 4LL * v44;
    }
    v13 = *(unsigned __int16 *)(v5 + 2);
    v7 = v51;
    if ( v13 >= v6 )
    {
      LOWORD(v49) = -1;
      LOWORD(v13) = -1;
    }
    else
    {
      LOWORD(v13) = v13 + 1;
      LOWORD(v49) = v13;
    }
    v4 = 0LL;
  }
  if ( (_WORD)v13 == 0xFFFF )
  {
    return v5;
  }
  v5 = *(_QWORD *)(a2 + 8);
  v14 = (_QWORD *)(v5 + 24LL * *(unsigned __int16 *)(v12 + 2LL * (unsigned __int16)v13));
  v15 = a3[1];
  if ( v14[1] >= v15 )
  {
    if ( v14[1] != v15 )
    {
      return v5;
    }
    v5 = *a3;
    if ( *v14 >= *a3 )
    {
      return v5;
    }
  }
  if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, v15, a3, (unsigned __int16 *)&v49, 1, &v50) )
  {
    v16 = v50;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v50)) <= *a3 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v16 = v50;
  }
  --v16;
LABEL_8:
  v17 = *(_QWORD *)(a2 + 16);
  if ( *(_WORD *)(v17 + 2LL * v16) == 0xFFFF )
  {
    v18 = *(_WORD *)(a2 + 66);
    v19 = 0;
    v20 = *(_QWORD *)(a2 + 40);
    v21 = 0LL;
    if ( v18 )
    {
      v22 = 0;
      v23 = v18 - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v24 = (v23 + (unsigned int)v22) >> 1;
          if ( v16 >= *(_WORD *)(v20 + 4LL * (unsigned __int16)v24) )
          {
            break;
          }
          if ( v22 == v23 )
          {
            goto LABEL_18;
          }
          v23 = (v23 + (unsigned int)v22) >> 1;
        }
        if ( v16 <= *(_WORD *)(v20 + 4LL * (unsigned __int16)v24 + 2) )
        {
          break;
        }
        v22 = v24 + 1;
        if ( (unsigned __int16)(v24 + 1) > v23 )
        {
          goto LABEL_18;
        }
      }
      v19 = 1;
      v22 = (v23 + (unsigned int)v22) >> 1;
LABEL_18:
      if ( v22 == v18 )
      {
        v22 = v18 - 1;
      }
      else if ( v22 )
      {
        if ( !v19 )
        {
          v36 = (_WORD *)(v20 + 4LL * v22);
          v37 = (unsigned __int16)*(v36 - 1);
          if ( v16 <= (unsigned __int16)v37 || (unsigned __int16)(*v36 - v16) > v16 - v37 )
          {
            --v22;
          }
        }
      }
      v17 = *(_QWORD *)(a2 + 16);
      v21 = (_WORD *)(v20 + 4LL * v22);
    }
    v16 = *v21 - 1;
  }
  memmove(
    (void *)(v17 + 2LL * *((unsigned __int16 *)a3 + 8)),
    (const void *)(v17 + 2LL * *((unsigned __int16 *)a3 + 8) + 2),
    2 * (v16 - (unsigned __int64)*((unsigned __int16 *)a3 + 8)));
  v25 = *((_WORD *)a3 + 8);
  if ( v25 >= v16 )
  {
    goto LABEL_28;
  }
  do
  {
    v26 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v25);
    if ( (_WORD)v26 != 0xFFFF )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v26 + 16) = v25;
      goto LABEL_26;
    }
    if ( v4 )
    {
      v4 += 2;
      ++v10;
    }
    else
    {
      v27 = *(_WORD *)(a2 + 66);
      v28 = v25 + 1;
      v29 = *(_QWORD *)(a2 + 40);
      v30 = 0;
      v4 = 0LL;
      if ( v27 )
      {
        v10 = 0;
        v31 = v27 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v32 = (v31 + (unsigned int)v10) >> 1;
            if ( v28 >= *(_WORD *)(v29 + 4LL * (unsigned __int16)v32) )
            {
              break;
            }
            if ( v10 == v31 )
            {
              goto LABEL_45;
            }
            v31 = (v31 + (unsigned int)v10) >> 1;
          }
          if ( v28 <= *(_WORD *)(v29 + 4LL * (unsigned __int16)v32 + 2) )
          {
            break;
          }
          v10 = v32 + 1;
          if ( (unsigned __int16)(v32 + 1) > v31 )
          {
            goto LABEL_45;
          }
        }
        v30 = 1;
        v10 = (v31 + (unsigned int)v10) >> 1;
LABEL_45:
        if ( v10 == v27 )
        {
          v10 = v27 - 1;
          v11 = v27 - 1;
          v4 = (_WORD *)(v29 + 4LL * (unsigned __int16)(v27 - 1));
          goto LABEL_35;
        }
        if ( v10 )
        {
          if ( !v30 )
          {
            v38 = (_WORD *)(v29 + 4LL * v10);
            v39 = (unsigned __int16)*(v38 - 1);
            if ( v28 <= (unsigned __int16)v39 || (unsigned __int16)(*v38 - v28) > v28 - v39 )
            {
              --v10;
            }
          }
        }
        v4 = (_WORD *)(v29 + 4LL * v10);
      }
      v11 = v10;
    }
LABEL_35:
    --*v4;
    v25 = --v4[1];
LABEL_26:
    ++v25;
  }
  while ( v25 < v16 );
  v7 = v51;
  if ( v4 )
  {
    if ( v11 )
    {
      v33 = 4LL * v11;
      v34 = (unsigned __int16 *)(v33 + *(_QWORD *)(a2 + 40));
      if ( *(v34 - 1) == *v34 - 1 )
      {
        *(v34 - 1) = v34[1];
        v35 = *(unsigned __int16 *)(a2 + 66);
        if ( v11 < v35 - 1 )
        {
          memmove(
            (void *)(v33 + *(_QWORD *)(a2 + 40)),
            (const void *)(v33 + *(_QWORD *)(a2 + 40) + 4),
            4LL * (v35 - v11 - 1));
        }
        --*(_WORD *)(a2 + 66);
      }
    }
  }
LABEL_28:
  if ( v16 >= *(_WORD *)(a2 + 60) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
  }
  if ( v7 != 0xFFFF && v7 >= *(_WORD *)(a2 + 60) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LcnIndex >= NTFS_CACHED_RUNS_LOWEST_SPECIAL_INDEX) || (LcnIndex < C"
                                                    "achedRuns->Avail)");
  }
  v5 = *(_QWORD *)(a2 + 16);
  *(_WORD *)(v5 + 2LL * v16) = v7;
  *((_WORD *)a3 + 8) = v16;
  return v5;
}
