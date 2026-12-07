/*
 * XREFs of MiFindEmptyAddressRangeInTree
 * Callers:
 *     MiFindEmptyAddressRange
 * Callees:
 *     MiHonorRangeStraddleRequirement
 */

__int64 __fastcall MiFindEmptyAddressRangeInTree(
        _QWORD **a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        _QWORD *a7)
{
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rsi
  __int64 v10; // rbp
  __int64 v12; // r13
  __int64 v13; // r14
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rdi
  _QWORD *v16; // rax
  unsigned __int64 v17; // rbx
  _QWORD *v18; // rax
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // rcx

  v7 = a3 >> 12;
  v8 = (unsigned __int64)(a2 + 4095) >> 12;
  v10 = a4 >> 12;
  v12 = (a3 >> 12) - 1;
  v13 = ~v12;
  v14 = ~v12 & ((a3 >> 12) + (a5 >> 12) - 1);
  if ( a4 >= 0x1000 )
  {
    v14 = MiHonorRangeStraddleRequirement(v14, (unsigned __int64)(a2 + 4095) >> 12, v10, 0);
  }
  v15 = a6 >> 12;
  if ( v14 > a6 >> 12 || v8 > v15 - v14 + 1 )
  {
    return 3221225495LL;
  }
  v16 = *a1;
  if ( !*a1 )
  {
    goto LABEL_33;
  }
  do
  {
    v17 = (unsigned __int64)v16;
    v16 = (_QWORD *)*v16;
  }
  while ( v16 );
  if ( (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) > v14
    && v8 <= (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) - v14 )
  {
    goto LABEL_33;
  }
  while ( 1 )
  {
    v18 = *(_QWORD **)(v17 + 8);
    v19 = v17;
    if ( v18 )
    {
      v17 = *(_QWORD *)(v17 + 8);
      if ( *v18 )
      {
        do
        {
          v17 = *(_QWORD *)v17;
        }
        while ( *(_QWORD *)v17 );
      }
    }
    else
    {
      do
      {
        v20 = v17;
        v17 = *(_QWORD *)(v17 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v17 && *(_QWORD *)v17 != v20 );
    }
    v21 = *(unsigned int *)(v19 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v19 + 33) << 32);
    if ( !v17 )
    {
      break;
    }
    if ( (v13 & (v12 + v21)) < v14 )
    {
      if ( (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) > v14 )
      {
        v22 = v14;
        goto LABEL_17;
      }
    }
    else
    {
      v22 = v13 & (v7 + (*(unsigned int *)(v19 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v19 + 33) << 32)));
LABEL_17:
      if ( a4 >= 0x1000 )
      {
        v22 = MiHonorRangeStraddleRequirement(v22, v8, v10, 0);
      }
      if ( v22 > v15 )
      {
        return 3221225495LL;
      }
      if ( (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) > v22
        && v8 <= (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) - v22
        && v8 <= v15 - v22 + 1 )
      {
        *a7 = v22 << 12;
        return 0LL;
      }
    }
  }
  v23 = v13 & (v7 + v21);
  if ( v23 >= v14 )
  {
    v14 = v23;
  }
  if ( a4 >= 0x1000 )
  {
    v14 = MiHonorRangeStraddleRequirement(v14, v8, v10, 0);
  }
  if ( v15 < v14 || v8 > v15 - v14 + 1 )
  {
    return 3221225495LL;
  }
LABEL_33:
  *a7 = v14 << 12;
  return 0LL;
}
