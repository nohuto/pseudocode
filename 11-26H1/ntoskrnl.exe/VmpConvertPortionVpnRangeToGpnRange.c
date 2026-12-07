/*
 * XREFs of VmpConvertPortionVpnRangeToGpnRange
 * Callers:
 *     VmpFillGpnRanges
 *     VmpFlushTb
 *     VmpFlushTbVaRange
 *     VmpQueryAccessedState
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     VmpFindNextPinnedPageStateHelper
 *     VmpVaMemoryRangeGetNext
 */

unsigned __int64 __fastcall VmpConvertPortionVpnRangeToGpnRange(
        _QWORD *a1,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        _QWORD *a5,
        _DWORD *a6,
        char a7)
{
  _QWORD *v7; // r12
  unsigned __int64 *v8; // rax
  _DWORD *v9; // r15
  _QWORD *v12; // r10
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rcx
  __int64 v16; // r13
  _QWORD *v17; // rdx
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r11
  unsigned __int64 v21; // r8
  int v22; // r10d
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rcx
  __int64 v27; // rdx
  int v28; // edx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rax
  _QWORD *j; // r8
  __int64 v36; // r8
  unsigned __int64 v37; // rcx
  int v38; // r8d
  unsigned __int64 i; // rax
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rax
  unsigned __int64 NextPinnedPageStateHelper; // rcx
  __int64 Next; // rax
  __int64 v47; // r8
  _QWORD *v48; // rax
  _QWORD *v49; // rax
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  __int64 *v54; // r9
  __int64 v55; // rax
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rax
  _QWORD *v58; // [rsp+20h] [rbp-78h]
  unsigned __int64 v59; // [rsp+28h] [rbp-70h]
  unsigned __int64 v60; // [rsp+30h] [rbp-68h]
  _QWORD *v61; // [rsp+38h] [rbp-60h]
  unsigned __int64 v62; // [rsp+38h] [rbp-60h]
  unsigned __int64 v63; // [rsp+40h] [rbp-58h]
  unsigned __int64 v64; // [rsp+48h] [rbp-50h]
  __int64 v65; // [rsp+50h] [rbp-48h]
  int v66; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v67; // [rsp+A8h] [rbp+10h]
  int v68; // [rsp+A8h] [rbp+10h]
  unsigned int v69; // [rsp+A8h] [rbp+10h]
  unsigned __int64 *v71; // [rsp+B8h] [rbp+20h]

  v71 = a4;
  v7 = a5;
  v8 = a1 + 3;
  v9 = a6;
LABEL_2:
  v12 = 0LL;
  v13 = *a4;
  v14 = 0LL;
  v15 = *a2;
  v16 = 0LL;
  v7[1] = 0LL;
  *v9 = 0;
  if ( v13 )
  {
    v17 = (_QWORD *)a4[1];
    v58 = v17;
    if ( v17 )
    {
      v18 = a4[2];
      a4[2] = 0LL;
      a4[1] = 0LL;
      goto LABEL_6;
    }
    v18 = v15;
    if ( v15 >= *(_QWORD *)(v13 + 24) )
    {
      v17 = 0LL;
      v58 = 0LL;
      if ( v15 <= *(_QWORD *)(v13 + 32) )
      {
        goto LABEL_6;
      }
    }
  }
  v13 = a1[6];
  v18 = v15;
  if ( v13 && v15 <= *(_QWORD *)(v13 + 32) && v15 >= *(_QWORD *)(v13 + 24) )
  {
    goto LABEL_46;
  }
  v27 = a1[4];
  v13 = *v8;
  if ( (v27 & 1) != 0 )
  {
    if ( v13 )
    {
      v13 ^= (unsigned __int64)v8;
    }
    else
    {
      v13 = 0LL;
    }
  }
  v28 = v27 & 1;
  v29 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v13 )
      {
        if ( !v29 )
        {
          goto LABEL_22;
        }
        v13 = v29;
        goto LABEL_45;
      }
      if ( v15 <= *(_QWORD *)(v13 + 32) )
      {
        break;
      }
      v30 = *(_QWORD *)(v13 + 8);
      if ( v28 && v30 )
      {
        v13 ^= v30;
      }
      else
      {
LABEL_49:
        v13 = v30;
      }
    }
    v30 = *(_QWORD *)v13;
    if ( v15 >= *(_QWORD *)(v13 + 24) )
    {
      break;
    }
    v29 = v13;
    if ( !v28 || !v30 )
    {
      goto LABEL_49;
    }
    v13 ^= v30;
  }
  if ( v28 )
  {
    if ( !v30 )
    {
      goto LABEL_45;
    }
    v30 ^= v13;
  }
  if ( v30 )
  {
    while ( 1 )
    {
      if ( v15 > *(_QWORD *)(v30 + 32) )
      {
        v31 = *(_QWORD *)(v30 + 8);
        if ( v28 && v31 )
        {
          goto LABEL_117;
        }
      }
      else
      {
        v31 = *(_QWORD *)v30;
        if ( v15 >= *(_QWORD *)(v30 + 24) )
        {
          v12 = (_QWORD *)v30;
        }
        if ( v28 && v31 )
        {
LABEL_117:
          v30 ^= v31;
          goto LABEL_42;
        }
      }
      v30 = v31;
LABEL_42:
      if ( !v30 )
      {
        if ( v12 )
        {
          v13 = (unsigned __int64)v12;
        }
        break;
      }
    }
  }
LABEL_45:
  a1[6] = v13;
LABEL_46:
  v17 = 0LL;
  v58 = 0LL;
LABEL_6:
  v19 = *(_QWORD *)(v13 + 24);
  v20 = v15 + a2[1];
  v63 = v20;
  v21 = v20 - 1;
  v64 = v20 - 1;
  if ( v18 < v19 )
  {
    if ( v21 < v19 )
    {
      goto LABEL_22;
    }
    v18 = *(_QWORD *)(v13 + 24);
  }
  *a4 = v13;
  if ( !v17 )
  {
    v17 = *(_QWORD **)(v13 + 40);
    v58 = v17;
  }
  v22 = 1;
  if ( (a7 & 2) != 0 || (v17[8] & 1) == 0 )
  {
    goto LABEL_10;
  }
  v33 = v18 + v17[6] - *(_QWORD *)(v13 + 24);
  v59 = v17[7];
  v34 = *(_QWORD *)(v13 + 32);
  v60 = v33;
  if ( v21 < v34 )
  {
    v59 = v20 + v59 - v34 - 1;
  }
  j = (_QWORD *)a1[9];
  if ( j && v33 >= j[3] && v33 <= j[4] )
  {
    goto LABEL_75;
  }
  v36 = a1[8];
  if ( (v36 & 1) != 0 )
  {
    v37 = a1[7];
    if ( v37 )
    {
      v37 ^= (unsigned __int64)(a1 + 7);
    }
  }
  else
  {
    v37 = a1[7];
  }
  v38 = v36 & 1;
  v66 = v38;
  v61 = 0LL;
  while ( 1 )
  {
    if ( !v37 )
    {
      goto LABEL_72;
    }
    if ( v60 < *(_QWORD *)(v37 + 24) )
    {
      v41 = *(_QWORD *)v37;
      v61 = (_QWORD *)v37;
      goto LABEL_82;
    }
    if ( v60 <= *(_QWORD *)(v37 + 32) )
    {
      break;
    }
    v41 = *(_QWORD *)(v37 + 8);
LABEL_82:
    if ( v38 && v41 )
    {
      v37 ^= v41;
    }
    else
    {
      v37 = v41;
    }
  }
  v42 = *(_QWORD *)v37;
  v61 = (_QWORD *)v37;
  if ( v38 && v42 )
  {
    v42 ^= v37;
  }
  j = 0LL;
  if ( !v42 )
  {
LABEL_72:
    if ( v61 )
    {
      j = v61;
      goto LABEL_74;
    }
    goto LABEL_10;
  }
  while ( 2 )
  {
    if ( v60 < *(_QWORD *)(v42 + 24) )
    {
      v43 = *(_QWORD *)v42;
      if ( v66 && v43 )
      {
        goto LABEL_100;
      }
      goto LABEL_95;
    }
    if ( v60 <= *(_QWORD *)(v42 + 32) )
    {
      v43 = *(_QWORD *)v42;
      j = (_QWORD *)v42;
    }
    else
    {
      v43 = *(_QWORD *)(v42 + 8);
    }
    if ( !v66 || !v43 )
    {
LABEL_95:
      v42 = v43;
      goto LABEL_96;
    }
LABEL_100:
    v42 ^= v43;
LABEL_96:
    if ( v42 )
    {
      continue;
    }
    break;
  }
  v9 = a6;
  if ( !j )
  {
    goto LABEL_72;
  }
LABEL_74:
  v33 = v18 + v17[6] - *(_QWORD *)(v13 + 24);
LABEL_75:
  for ( i = v33; j; i = v62 + 1 )
  {
    v40 = j[3];
    if ( v40 > i && v40 > v59 )
    {
      break;
    }
    if ( v60 <= v40 )
    {
      v55 = 0LL;
    }
    else
    {
      v55 = (unsigned int)(v60 - v40);
    }
    a4 = v71;
    v62 = j[4];
    v7 = a5;
    if ( v59 >= v62 )
    {
      v68 = v62;
      v9 = a6;
    }
    else
    {
      v68 = v59;
      v17 = v58;
    }
    v69 = v68 - v40;
    if ( (unsigned int)v55 <= v69 )
    {
      while ( 1 )
      {
        v65 = (unsigned int)v55;
        v9 = a6;
        if ( *((_BYTE *)j + v55 + 40) )
        {
          break;
        }
        v55 = (unsigned int)(v55 + 1);
        if ( (unsigned int)v55 > v69 )
        {
          goto LABEL_146;
        }
      }
      v44 = v40 + (unsigned int)v55;
      a1[9] = j;
      if ( v40 + v65 == -1LL )
      {
        break;
      }
      if ( v44 != v60 )
      {
        v52 = v44 - v60;
        v23 = a3;
        if ( v52 < a3 )
        {
          v23 = v52;
        }
        goto LABEL_11;
      }
      NextPinnedPageStateHelper = VmpFindNextPinnedPageStateHelper((__int64)a1, v44, v59, 0);
      v67 = NextPinnedPageStateHelper;
      if ( NextPinnedPageStateHelper != -1LL )
      {
        v18 = NextPinnedPageStateHelper + *(_QWORD *)(v13 + 24) - v58[6];
        v56 = VmpFindNextPinnedPageStateHelper((__int64)a1, NextPinnedPageStateHelper, v59, 1);
        v23 = a3;
        v22 = 1;
        a4 = v71;
        v17 = v58;
        v20 = v63;
        if ( v56 != -1LL )
        {
          v57 = v56 - v67;
          if ( v57 < a3 )
          {
            v23 = v57;
          }
        }
        goto LABEL_11;
      }
      if ( *v58 == v13 + 40 )
      {
        v18 = *(_QWORD *)(v13 + 32) + 1LL;
        if ( v18 > v64 )
        {
          goto LABEL_22;
        }
        Next = VmpVaMemoryRangeGetNext((__int64)a1, v13);
        a4 = v71;
        *a2 = v18;
        a2[1] = v47 - v18 + 1;
        *v71 = Next;
        v8 = a1 + 3;
      }
      else
      {
        v50 = *(_QWORD *)(v13 + 24);
        a4 = v71;
        v71[1] = *v58;
        v51 = *a2;
        if ( *a2 <= v50 )
        {
          v51 = v50;
        }
        v8 = a1 + 3;
        v71[2] = v51;
      }
      goto LABEL_2;
    }
LABEL_146:
    if ( v59 <= v62 )
    {
      break;
    }
    v48 = (_QWORD *)j[1];
    if ( v48 )
    {
      j = (_QWORD *)j[1];
      if ( *v48 )
      {
        do
        {
          j = (_QWORD *)*j;
        }
        while ( *j );
      }
    }
    else
    {
      v49 = j;
      for ( j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL); j; j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*j == v49 )
        {
          break;
        }
        v49 = j;
      }
    }
  }
LABEL_10:
  v23 = a3;
LABEL_11:
  v24 = *(_QWORD *)(v13 + 24);
  *v7 = v18 + v17[6] - v24;
  if ( v64 - v18 + 1 > v23 )
  {
    v14 = v18 + v23;
  }
  else
  {
    v14 = v20;
  }
  v25 = *(_QWORD *)(v13 + 32);
  if ( v14 - 1 >= v25 )
  {
    v14 = v25 + 1;
    v7[1] = v25 - v18 + 1;
  }
  else
  {
    v7[1] = v14 - v18;
    if ( v14 != v20 )
    {
      v22 = 0;
      a4[1] = (unsigned __int64)v17;
      a4[2] = v14;
    }
  }
  if ( (*(_DWORD *)(v13 + 72) & 2) != 0 )
  {
    *v9 |= 2u;
  }
  if ( v22 )
  {
    if ( *v17 == v13 + 40 )
    {
      v16 = v64 - v14 + 1;
      if ( v64 - v14 != -1LL )
      {
        v53 = VmpVaMemoryRangeGetNext((__int64)a1, v13);
        *v54 = v53;
      }
LABEL_22:
      *a2 = v14;
      a2[1] = v16;
    }
    else
    {
      a4[1] = *v17;
      v32 = *a2;
      if ( *a2 <= v24 )
      {
        v32 = v24;
      }
      a4[2] = v32;
    }
  }
  return v18;
}
