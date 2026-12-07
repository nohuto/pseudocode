/*
 * XREFs of MiRemovePartitionPages
 * Callers:
 *     MiActOnPartitionNodePages
 * Callees:
 *     MiUpdatePhysicalPages
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlClearBitsEx
 */

char __fastcall MiRemovePartitionPages(__int64 *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v6; // r15
  _QWORD *v7; // rdi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 *v10; // rsi
  _QWORD *v11; // r12
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rbp
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  unsigned __int64 i; // rax
  __int64 *v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // r8
  __int64 *v21; // r8
  signed __int64 v22; // rdx
  _QWORD *v23; // rdx
  bool v24; // r8
  _QWORD *v25; // rax

  v6 = a4;
  MiUpdatePhysicalPages(*a1, -(__int64)a4, 0);
  *(_BYTE *)(*a1 + 12) = 1;
  v7 = *(_QWORD **)(*a1 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    do
    {
      v9 = v7[3] & 0x3FFFFFFFFFFFFFFFLL;
      if ( v8 < v9 )
      {
        v7 = (_QWORD *)*v7;
      }
      else
      {
        if ( v8 < v7[4] + v9 )
        {
          goto LABEL_8;
        }
        v7 = (_QWORD *)v7[1];
      }
    }
    while ( v7 );
  }
  do
  {
LABEL_8:
    v10 = v7 + 4;
    v11 = v7 + 3;
    v12 = v6;
    v13 = v7;
    v14 = a3 - (v7[3] & 0x3FFFFFFFFFFFFFFFLL);
    if ( v7[4] - v14 <= v6 )
    {
      v12 = v7[4] - v14;
    }
    RtlClearBitsEx((__int64)(v7 + 4), v14, v12);
    a3 += v12;
    *v11 &= ~0x8000000000000000uLL;
    v6 -= v12;
    if ( v6 )
    {
      v15 = (_QWORD *)v7[1];
      if ( v15 )
      {
        v7 = (_QWORD *)v7[1];
        if ( *v15 )
        {
          do
          {
            v7 = (_QWORD *)*v7;
          }
          while ( *v7 );
        }
      }
      else
      {
        do
        {
          v16 = v7;
          v7 = (_QWORD *)(v7[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v7 && (_QWORD *)*v7 != v16 );
      }
    }
    i = *v10;
    if ( !*v10 )
    {
      continue;
    }
    if ( i <= 1 )
    {
      if ( i != 1 )
      {
        continue;
      }
      i = v13[5];
      if ( _bittest64((const signed __int64 *)i, 0) )
      {
        continue;
      }
      goto LABEL_31;
    }
    v18 = (__int64 *)v13[5];
    v19 = i - 1;
    v20 = *v18;
    if ( i - 1 < 0x40 )
    {
      i = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)i);
      if ( (i & v20) != 0 )
      {
        continue;
      }
LABEL_31:
      RtlAvlRemoveNode((__int64 *)(*a1 + 24), (__int64)v13);
      v23 = (_QWORD *)a1[4];
      v24 = 0;
      if ( !v23 )
      {
        goto LABEL_38;
      }
      while ( 1 )
      {
        if ( (*v11 & 0x3FFFFFFFFFFFFFFFuLL) < (v23[3] & 0x3FFFFFFFFFFFFFFFuLL) )
        {
          v25 = (_QWORD *)*v23;
          if ( !*v23 )
          {
            v24 = 0;
LABEL_38:
            LOBYTE(i) = RtlAvlInsertNodeEx(a1 + 4, (unsigned __int64)v23, v24, v13);
            goto LABEL_39;
          }
        }
        else
        {
          v25 = (_QWORD *)v23[1];
          if ( !v25 )
          {
            v24 = 1;
            goto LABEL_38;
          }
        }
        v23 = v25;
      }
    }
    if ( v20 )
    {
      continue;
    }
    v21 = &v18[v19 >> 6];
    for ( i = (unsigned __int64)(v18 + 1); ; i += 8LL )
    {
      v22 = *(_QWORD *)i;
      if ( (__int64 *)i == v21 )
      {
        break;
      }
      if ( v22 )
      {
        goto LABEL_39;
      }
    }
    i = 0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v19;
    if ( (i & v22) == 0 )
    {
      goto LABEL_31;
    }
LABEL_39:
    ;
  }
  while ( v6 );
  return i;
}
