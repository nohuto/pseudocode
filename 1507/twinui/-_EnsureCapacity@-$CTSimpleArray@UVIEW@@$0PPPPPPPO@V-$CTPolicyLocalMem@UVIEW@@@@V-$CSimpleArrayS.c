/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UVIEW@@$0PPPPPPPO@V?$CTPolicyLocalMem@UVIEW@@@@V?$CSimpleArrayStandardCompareHelper@UVIEW@@@@V?$CSimpleArrayStandardMergeHelper@UVIEW@@@@@@QEAAJ_K0@Z @ 0x18027B8D8
 * Callers:
 *     ?_InitViews@CViewFramework@@AEAAJXZ @ 0x18027BE0C (-_InitViews@CViewFramework@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18027A188 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<VIEW,4294967294,CTPolicyLocalMem<VIEW>,CSimpleArrayStandardCompareHelper<VIEW>,CSimpleArrayStandardMergeHelper<VIEW>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        void *a3)
{
  unsigned __int64 v3; // rbx
  int v5; // r8d
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v5 = 0;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v7 = v6 + 4096;
      v8 = v7;
      if ( a2 > v7 )
        v8 = a2;
      if ( v8 <= 0xFFFFFFFE )
      {
        v3 = v7;
        if ( a2 > v7 )
          v3 = a2;
      }
      v10 = 0LL;
      if ( is_mul_ok(v3, 0x58uLL) )
      {
        v5 = CTLocalAllocPolicy::Realloc(&v10, (v3 * (unsigned __int128)0x58uLL) >> 64, *(void **)a1, 88 * v3, &v10);
        if ( v5 >= 0 )
        {
          *(_QWORD *)a1 = v10;
          *(_QWORD *)(a1 + 24) = v3;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
