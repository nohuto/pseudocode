/*
 * XREFs of HvAllocateOffsetArraysForHiveSnapshot
 * Callers:
 *     CmDumpKeyToFile
 *     CmpFlushBackupHive
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall HvAllocateOffsetArraysForHiveSnapshot(__int64 a1, unsigned int *a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // r12d
  unsigned int v6; // r14d
  _QWORD *Pool2; // rdi
  int v8; // ebp
  unsigned int v9; // r15d
  __int64 i; // rbx
  unsigned int v11; // esi
  PVOID v12; // rax
  unsigned int j; // ebx
  __int64 v14; // rsi
  void *v15; // rcx

  v4 = *(_DWORD *)(a1 + 280) + 4096;
  v6 = (v4 >> 20) + 1;
  if ( (v4 & 0xFFFFF) == 0 )
  {
    v6 = v4 >> 20;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 24 * v6, '  MC');
  if ( Pool2 )
  {
    v8 = 0;
    v9 = v4;
    for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
    {
      v11 = 0x100000;
      if ( v9 < 0x100000 )
      {
        v11 = v9;
      }
      v12 = ExAllocatePool2(POOL_FLAG_PAGED, v11, '  MC');
      Pool2[3 * i + 1] = v12;
      if ( !v12 )
      {
        v14 = 0LL;
        for ( j = -1073741801; (unsigned int)v14 < v6; v14 = (unsigned int)(v14 + 1) )
        {
          v15 = (void *)Pool2[3 * v14 + 1];
          if ( v15 )
          {
            ExFreePoolWithTag(v15, 0);
            Pool2[3 * v14 + 1] = 0LL;
          }
        }
        ExFreePoolWithTag(Pool2, 0);
        return j;
      }
      LODWORD(Pool2[3 * i]) = v8;
      v9 -= v11;
      v8 += v11;
      LODWORD(Pool2[3 * i + 2]) = v11;
    }
    if ( a4 )
    {
      *a4 = v4;
    }
    j = 0;
    *a2 = v6;
    *a3 = Pool2;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return j;
}
