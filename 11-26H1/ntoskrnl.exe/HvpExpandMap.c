/*
 * XREFs of HvpExpandMap
 * Callers:
 *     HvpAddBin
 *     HvpPerformLogFileRecovery
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvpAllocateMap
 *     HvpFreeMap
 *     memset_0
 */

__int64 __fastcall HvpExpandMap(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rbx
  unsigned int v7; // r8d
  unsigned int v8; // ebp
  unsigned int v9; // esi
  __int64 v10; // r15
  unsigned int v11; // ebx
  void *v13; // rax
  void *v14; // rbp
  _QWORD *v15; // rax
  __int64 v16; // rbx
  _QWORD *v17; // r12
  _QWORD *v18; // rax
  _QWORD *v19; // r14

  v4 = a2;
  if ( a3 )
  {
    v7 = (a3 >> 12) - 1;
  }
  else
  {
    v13 = (void *)guard_dispatch_icall_no_overrides(12288LL, 0LL, 925977923LL);
    v14 = v13;
    if ( !v13 )
    {
      return (unsigned int)-1073741801;
    }
    memset_0(v13, 0, 0x3000uLL);
    v15 = (_QWORD *)(632 * v4 + a1 + 296);
    v7 = 0;
    *(_QWORD *)(632 * v4 + a1 + 288) = v15;
    *v15 = v14;
  }
  v8 = v7 >> 9;
  v9 = ((a4 >> 12) - 1) >> 9;
  v10 = v4;
  if ( v9 <= v7 >> 9 )
  {
    return 0;
  }
  if ( v7 < 0x200 )
  {
    v16 = 632 * v4;
    v17 = (_QWORD *)(632 * v10 + a1 + 296);
    if ( *(_QWORD **)(632 * v10 + a1 + 288) == v17 )
    {
      v18 = (_QWORD *)guard_dispatch_icall_no_overrides(0x2000LL, 0LL, 942755139LL);
      v19 = v18;
      if ( v18 )
      {
        memset_0(v18, 0, 0x2000uLL);
        *v19 = *v17;
        *(_QWORD *)(v16 + a1 + 288) = v19;
        goto LABEL_12;
      }
      return (unsigned int)-1073741801;
    }
  }
LABEL_12:
  if ( !HvpAllocateMap(a1, *(_QWORD *)(632 * v10 + a1 + 288), v8 + 1, v9) )
  {
    v11 = -1073741801;
    HvpFreeMap(a1, *(_QWORD *)(632 * v10 + a1 + 288), v8 + 1, v9);
    return v11;
  }
  return 0;
}
