/*
 * XREFs of RaspCreateSegmentList
 * Callers:
 *     RaspScanConvert
 * Callees:
 *     memset_0
 *     RaspAllocateMemory
 *     RaspDestroySegmentList
 *     RaspInterpolatePoint
 */

__int64 __fastcall RaspCreateSegmentList(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int *a5,
        __int64 *a6)
{
  __int64 result; // rax
  unsigned __int16 *v9; // r12
  unsigned int v10; // ebp
  int v11; // r9d
  unsigned int v12; // r14d
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // r10d
  void *Memory; // rax
  __int64 v17; // r13
  __int64 v18; // rbx
  int v19; // esi
  unsigned int i; // edi
  unsigned int v21; // r10d
  unsigned int v22; // r15d
  unsigned int v23; // edx
  unsigned int v24; // r8d
  int v25; // r9d
  __int64 v26; // rbp
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r15
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // r9
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rdx
  bool v36; // zf
  char v37; // al
  __int64 v38; // rax
  unsigned int v39; // [rsp+24h] [rbp-44h]

  if ( a3 < 2 )
  {
    return 3221225485LL;
  }
  v9 = *(unsigned __int16 **)(a1 + 26);
  v10 = a3 - 2;
  v39 = a3 - 2;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( a3 == 2 )
  {
    goto LABEL_28;
  }
  do
  {
    if ( v13 == v9[v11] )
    {
      if ( v11 )
      {
        v14 = v9[v11 - 1] + 1;
      }
      else
      {
        v14 = 0;
      }
      ++v11;
    }
    else
    {
      v14 = v13 + 1;
    }
    v15 = v13 + 1;
    if ( (*(_BYTE *)(a2 + 17LL * v13 + 16) & 1) != 0 || (*(_BYTE *)(a2 + 17LL * v14 + 16) & 1) == 0 )
    {
      ++v12;
    }
    ++v13;
  }
  while ( v15 < v10 );
  if ( !v12 )
  {
LABEL_28:
    *a4 = 0LL;
    *a5 = 0;
    return 0LL;
  }
  Memory = (void *)RaspAllocateMemory(25LL * v12, a6);
  v17 = (__int64)Memory;
  if ( !Memory )
  {
    *a5 = 0;
    return 3221225626LL;
  }
  memset_0(Memory, 0, 25LL * v12);
  v18 = v17;
  v19 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= v10 )
    {
      result = 0LL;
      goto LABEL_27;
    }
    v21 = i + 1;
    v22 = i + 1;
    v23 = i + 2;
    if ( i )
    {
      v24 = i - 1;
      if ( v19 && i == v9[v19 - 1] + 1 )
      {
        v24 = v9[v19];
      }
    }
    else
    {
      v24 = *v9;
    }
    v25 = v9[v19];
    if ( i == v25 - 1 )
    {
      if ( v19 )
      {
        v23 = v9[v19 - 1] + 1;
      }
      else
      {
        v23 = 0;
      }
    }
    if ( i == v25 )
    {
      if ( v19 )
      {
        v34 = v9[v19 - 1];
        v22 = v34 + 1;
        v23 = v34 + 2;
      }
      else
      {
        v22 = 0;
        v23 = 1;
      }
      ++v19;
    }
    v26 = a2 + 17LL * i;
    if ( (*(_BYTE *)(v26 + 16) & 1) != 0 )
    {
      v32 = a2 + 17LL * v22;
      if ( (*(_BYTE *)(v32 + 16) & 1) != 0 )
      {
        *(_QWORD *)v18 = v26;
        *(_QWORD *)(v18 + 8) = v32;
        *(_QWORD *)(v18 + 16) = v32;
        *(_BYTE *)(v18 + 24) = 1;
      }
      else
      {
        v35 = a2 + 17LL * v23;
        v36 = (*(_BYTE *)(v35 + 16) & 1) == 0;
        *(_QWORD *)v18 = v26;
        *(_QWORD *)(v18 + 8) = v32;
        if ( v36 )
        {
          v38 = RaspInterpolatePoint(a2 + 17LL * v22, v35, a6);
          *(_QWORD *)(v18 + 16) = v38;
          if ( !v38 )
          {
            goto LABEL_50;
          }
          v21 = i + 1;
          v37 = 4;
        }
        else
        {
          *(_QWORD *)(v18 + 16) = v35;
          v37 = 2;
        }
        *(_BYTE *)(v18 + 24) = v37;
        if ( v22 > i )
        {
          i = v21;
          if ( v21 == v9[v19] )
          {
            ++v19;
          }
        }
      }
      goto LABEL_24;
    }
    if ( (i || (*(_BYTE *)(a2 + 17LL * v24 + 16) & 1) == 0)
      && (!v19 || i != v9[v19 - 1] + 1 || (*(_BYTE *)(a2 + 17LL * v24 + 16) & 1) == 0) )
    {
      break;
    }
LABEL_25:
    v10 = v39;
  }
  v27 = a2 + 17LL * i;
  v28 = a2 + 17LL * v24;
  v29 = a2 + 17LL * v22;
  if ( (*(_BYTE *)(v29 + 16) & 1) != 0 )
  {
    v33 = RaspInterpolatePoint(v28, v27, a6);
    *(_QWORD *)v18 = v33;
    if ( !v33 )
    {
      goto LABEL_50;
    }
    *(_QWORD *)(v18 + 8) = v26;
    *(_QWORD *)(v18 + 16) = v29;
    *(_BYTE *)(v18 + 24) = 3;
    goto LABEL_24;
  }
  v30 = RaspInterpolatePoint(v28, v27, a6);
  *(_QWORD *)v18 = v30;
  if ( v30 )
  {
    *(_QWORD *)(v18 + 8) = v26;
    v31 = RaspInterpolatePoint(v26, v29, a6);
    *(_QWORD *)(v18 + 16) = v31;
    if ( v31 )
    {
      *(_BYTE *)(v18 + 24) = 5;
LABEL_24:
      v18 += 25LL;
      goto LABEL_25;
    }
  }
LABEL_50:
  RaspDestroySegmentList(v17, v12, a6);
  v17 = 0LL;
  result = 3221225626LL;
  v12 = 0;
LABEL_27:
  *a5 = v12;
  *a4 = v17;
  return result;
}
