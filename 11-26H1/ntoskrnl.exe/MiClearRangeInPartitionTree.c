/*
 * XREFs of MiClearRangeInPartitionTree
 * Callers:
 *     MiAddMdlToPartitionTree
 * Callees:
 *     MiDeletePartitionPageNode
 *     RtlAvlRemoveNode
 *     RtlClearBitsEx
 */

void __fastcall MiClearRangeInPartitionTree(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r14
  __int64 v5; // rbp
  char *v7; // rdi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 *v10; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rax
  __int64 *v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  __int64 *v17; // r8
  __int64 *i; // rax
  __int64 v19; // rdx

  if ( a3 )
  {
    v3 = a2 & 0x3FFFFFFFFFFC0000LL;
    v4 = a3;
    v5 = a2;
    do
    {
      v7 = (char *)*a1;
      if ( *a1 )
      {
        v8 = v3 & 0x3FFFFFFFFFFFFFFFLL;
        do
        {
          v9 = *((_QWORD *)v7 + 3) & 0x3FFFFFFFFFFFFFFFLL;
          if ( v8 < v9 )
          {
            v7 = *(char **)v7;
          }
          else
          {
            if ( v8 < *((_QWORD *)v7 + 4) + v9 )
            {
              break;
            }
            v7 = (char *)*((_QWORD *)v7 + 1);
          }
        }
        while ( v7 );
      }
      v10 = (unsigned __int64 *)(v7 + 32);
      v11 = *((_QWORD *)v7 + 3) & 0x3FFFFFFFFFFFFFFFLL;
      v12 = v4;
      if ( v11 + *((_QWORD *)v7 + 4) - v5 <= v4 )
      {
        v12 = v11 + *((_QWORD *)v7 + 4) - v5;
      }
      RtlClearBitsEx((__int64)(v7 + 32), v5 - v11, v12);
      *((_QWORD *)v7 + 3) &= ~0x8000000000000000uLL;
      v13 = *v10;
      if ( !*v10 )
      {
        goto LABEL_27;
      }
      if ( v13 > 1 )
      {
        v14 = (__int64 *)*((_QWORD *)v7 + 5);
        v15 = v13 - 1;
        v16 = *v14;
        if ( v13 - 1 >= 0x40 )
        {
          if ( v16 )
          {
            goto LABEL_27;
          }
          v17 = &v14[v15 >> 6];
          for ( i = v14 + 1; ; ++i )
          {
            v19 = *i;
            if ( i == v17 )
            {
              break;
            }
            if ( v19 )
            {
              goto LABEL_27;
            }
          }
          if ( ((0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v15) & v19) != 0 )
          {
            goto LABEL_27;
          }
        }
        else if ( ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v13)) & v16) != 0 )
        {
          goto LABEL_27;
        }
      }
      else if ( v13 != 1 || _bittest64(*((const signed __int64 **)v7 + 5), 0) )
      {
        goto LABEL_27;
      }
      RtlAvlRemoveNode(a1, (__int64)v7);
      MiDeletePartitionPageNode((PVOID *)v7);
LABEL_27:
      v5 += v12;
      v3 = v5 ^ (v5 ^ v3) & 0xC000000000000000uLL;
      v4 -= v12;
    }
    while ( v4 );
  }
}
