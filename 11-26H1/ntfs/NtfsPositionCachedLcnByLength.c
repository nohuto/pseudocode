/*
 * XREFs of NtfsPositionCachedLcnByLength @ 0x140143460
 * Callers:
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14013F3A0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGrowLengthInCachedLcn @ 0x140140AE0 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x140142A60 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x140142F50 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsLookupCachedLcnByLength @ 0x140143290 (NtfsLookupCachedLcnByLength.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPositionCachedLcnByLength(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  unsigned __int16 v8; // di
  unsigned __int16 v9; // r9
  unsigned __int16 v10; // r12
  unsigned __int16 v11; // bx
  _QWORD *v12; // r15
  unsigned __int16 v13; // r11
  __int64 v14; // rbp
  unsigned int v15; // r8d
  __int64 v16; // rdx
  _QWORD *v17; // r10
  __int64 v18; // rax
  __int16 v19; // r12
  __int64 v20; // r15
  char v21; // r13
  unsigned __int16 *v22; // r10
  unsigned __int16 v23; // dx
  unsigned int v24; // ecx
  __int16 v25; // r11
  int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // r10
  __int64 v30; // rax
  unsigned __int8 v31; // bp
  __int64 result; // rax
  _WORD *v33; // rcx
  int v34; // eax
  unsigned __int16 v35; // ax
  __int16 v36; // [rsp+50h] [rbp+8h]

LABEL_1:
  v8 = -1;
  v9 = *(_WORD *)(a1 + 60);
  v10 = -1;
  v36 = -1;
  v11 = 0;
  if ( !a4 )
    goto LABEL_2;
  v35 = *a4;
  if ( a5 )
    goto LABEL_56;
  v9 = v35 + 1;
  v35 = *(_WORD *)(a1 + 62);
  if ( v9 > v35 )
  {
    v9 = *(_WORD *)(a1 + 62);
LABEL_56:
    v11 = v35;
  }
LABEL_2:
  v12 = a3;
  while ( 1 )
  {
    v13 = v8;
    if ( v11 == v9 )
      break;
    v14 = *(_QWORD *)(a1 + 16);
    v15 = (v11 + (unsigned int)v9) >> 1;
    v16 = *(unsigned __int16 *)(v14 + 2LL * (unsigned __int16)v15);
    v17 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 24 * v16);
    if ( (_WORD)v16 == 0xFFFF )
    {
      v19 = *(_WORD *)(a1 + 66);
      v20 = *(_QWORD *)(a1 + 40);
      v21 = 0;
      v22 = 0LL;
      if ( v19 )
      {
        v23 = v19 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v24 = (v23 + (unsigned int)(unsigned __int16)v22) >> 1;
            if ( (unsigned __int16)v15 >= *(_WORD *)(v20 + 4LL * (unsigned __int16)v24) )
              break;
            if ( (_WORD)v22 == v23 )
              goto LABEL_25;
            v23 = (v23 + (unsigned int)(unsigned __int16)v22) >> 1;
          }
          if ( (unsigned __int16)v15 <= *(_WORD *)(v20 + 4LL * (unsigned __int16)v24 + 2) )
            break;
          LOWORD(v22) = v24 + 1;
          if ( (unsigned __int16)(v24 + 1) > v23 )
            goto LABEL_25;
        }
        v21 = 1;
        LOWORD(v22) = (v23 + (unsigned int)(unsigned __int16)v22) >> 1;
LABEL_25:
        v25 = (__int16)v22;
        if ( (_WORD)v22 == v19 )
        {
          LOWORD(v22) = v19 - 1;
        }
        else if ( (_WORD)v22 && !v21 )
        {
          v33 = (_WORD *)(v20 + 4LL * (unsigned __int16)v22);
          v34 = (unsigned __int16)*(v33 - 1);
          if ( (unsigned __int16)v15 <= (unsigned __int16)v34 )
          {
            LOWORD(v22) = (_WORD)v22 - 1;
          }
          else
          {
            LOWORD(v22) = (_WORD)v22 - 1;
            if ( (unsigned __int16)(*v33 - v15) <= (unsigned __int16)v15 - v34 )
              LOWORD(v22) = v25;
          }
        }
        v22 = (unsigned __int16 *)(v20 + 4LL * (unsigned __int16)v22);
      }
      v26 = v22[1];
      v27 = *v22;
      if ( v26 + 1 >= (unsigned int)*(unsigned __int16 *)(a1 + 62) )
      {
        v10 = v36;
        v9 = *v22;
        goto LABEL_2;
      }
      if ( !(_WORD)v27 )
      {
        v10 = v36;
        v11 = v26 + 1;
        goto LABEL_2;
      }
      v28 = *(unsigned __int16 *)(v14 + 2 * v27 - 2);
      if ( (_WORD)v28 == 0xFFFF )
      {
        LOWORD(v27) = v27 - 1;
        *v22 = v27;
        if ( (_WORD)v27 )
          goto LABEL_1;
      }
      v29 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 24 * v28);
      v30 = v29[1];
      if ( a2 < v30 )
      {
        v10 = v36;
        v9 = v27;
        goto LABEL_2;
      }
      v12 = a3;
      if ( a2 > v30 )
      {
        v10 = v36;
        v11 = v26 + 1;
      }
      else
      {
        if ( !a3 )
          goto LABEL_62;
        if ( *a3 < *v29 )
        {
          v10 = v36;
          v9 = v27;
        }
        else
        {
          if ( *a3 < *v29 + v30 )
          {
LABEL_62:
            v11 = v27 - 1;
            v31 = 1;
            goto LABEL_39;
          }
          v10 = v27 - 1;
          v36 = v27 - 1;
          v11 = v26 + 1;
        }
      }
    }
    else
    {
      v18 = v17[1];
      if ( a2 < v18 )
      {
        v9 = (v11 + (unsigned int)v9) >> 1;
      }
      else if ( a2 > v18 )
      {
        v11 = v15 + 1;
      }
      else
      {
        if ( !v12 )
          goto LABEL_38;
        if ( *v12 >= *v17 )
        {
          if ( *v12 < v18 + *v17 )
          {
LABEL_38:
            v11 = (v11 + (unsigned int)v9) >> 1;
            v31 = 1;
            goto LABEL_39;
          }
          v11 = v15 + 1;
          v36 = v15;
          v10 = v15;
        }
        else
        {
          v8 = (v11 + (unsigned int)v9) >> 1;
          v9 = v8;
          if ( (_WORD)v15 == v10 )
            v8 = v13;
        }
      }
    }
  }
  if ( v10 == v8 )
  {
    v31 = 0;
  }
  else
  {
    v31 = 1;
    if ( v12 )
    {
      v11 = v10;
      if ( v8 != 0xFFFF )
      {
        v11 = v8;
        if ( v10 != 0xFFFF
          && *v12
           - a2
           - *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v10)) < *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v8)) - *v12 )
        {
          v11 = v10;
        }
      }
    }
  }
LABEL_39:
  result = v31;
  *a6 = v11;
  return result;
}
