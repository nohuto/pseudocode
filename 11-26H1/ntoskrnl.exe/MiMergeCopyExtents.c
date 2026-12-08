/*
 * XREFs of MiMergeCopyExtents
 * Callers:
 *     MiAllocateFileExtents
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFormCopyExtents
 *     MiInsertExtentList
 *     MiLockFileExtentsExclusive
 *     MiUnlockFileExtentsExclusive
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiMergeCopyExtents(_QWORD *a1, __int64 a2, __int64 a3, unsigned int **a4)
{
  unsigned int **v5; // r12
  unsigned int *v6; // rax
  unsigned int *v7; // rdi
  unsigned int *v9; // rbx
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 i; // r8
  unsigned int v14; // ebp
  __int64 v15; // r12
  __int64 v16; // rsi
  __int64 v17; // r13
  LONG *v18; // rsi
  KIRQL v19; // al
  __int64 j; // rsi

  *a4 = 0LL;
  v5 = a4;
  v6 = MiFormCopyExtents(a2, 1u);
  v7 = v6;
  if ( !v6 )
  {
    return 3221225626LL;
  }
  v9 = (unsigned int *)a1[14];
  if ( v9 )
  {
    v10 = *v6;
    v11 = *v9;
    if ( *(_QWORD *)&v9[12 * v11] + (unsigned __int64)v9[12 * v11 - 4] > *(_QWORD *)&v6[12 * v10]
                                                                       + (unsigned __int64)v6[12 * v10 - 4] )
    {
      ExFreePoolWithTag(v6, 0);
      return 3221225994LL;
    }
    v12 = 0LL;
    for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
    {
      v14 = v9[12 * i + 8];
      if ( (unsigned int)v12 < v10 )
      {
        v15 = *(_QWORD *)&v9[12 * i + 12];
        do
        {
          v16 = v6[12 * v12 + 8];
          if ( v14 >= (unsigned int)v16 )
          {
            v17 = *(_QWORD *)&v6[12 * v12 + 12];
            if ( v14 < (unsigned __int64)(v16 + v17) )
            {
              if ( (unsigned __int64)v14 + v15 <= v16 + v17 )
              {
                break;
              }
              v15 += v14 - v16 - v17;
              v14 = v16 + v17;
            }
          }
          v12 = (unsigned int)(v12 + 1);
        }
        while ( (unsigned int)v12 < v10 );
        v5 = a4;
      }
      v10 = *v6;
      if ( (_DWORD)v12 == *v6 )
      {
        KeBugCheckEx(0x1Au, 0x1485uLL, (ULONG_PTR)v9, (ULONG_PTR)v6, (ULONG_PTR)v9 + ((48 * i) | 8));
      }
      v11 = *v9;
    }
  }
  v18 = (LONG *)(*a1 + 72LL);
  v19 = ExAcquireSpinLockExclusive(v18);
  a1[14] = v7;
  if ( v19 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v18);
  }
  else
  {
    ExReleaseSpinLockExclusive(v18, v19);
  }
  MiLockFileExtentsExclusive();
  if ( v9 )
  {
    for ( j = 0LL; (unsigned int)j < *v9; j = (unsigned int)(j + 1) )
    {
      if ( *(_QWORD *)&v9[12 * j + 10] != 0x8000000000000000uLL )
      {
        RtlAvlRemoveNode((struct _LIST_ENTRY *)&stru_140E2D510.WaitBlockFill11[168], (__int64)v9 + ((48 * j) | 8));
      }
    }
  }
  MiInsertExtentList(v7);
  MiUnlockFileExtentsExclusive();
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  *v5 = v7;
  return 0LL;
}
