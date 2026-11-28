/*
 * XREFs of ?_UpdateFifoArray@CFilterSmoother@@AEAAXNPEAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z @ 0x1800C8560
 * Callers:
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x1800C84B0 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800C7F4C (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

double *__fastcall CFilterSmoother::_UpdateFifoArray(__int64 a1, double a2, double **a3)
{
  double *v3; // rax
  unsigned __int64 v4; // rdi
  double *v7; // r8
  double *v8; // rax
  double *v9; // rcx
  double *result; // rax

  v3 = a3[1];
  v4 = 1LL;
  if ( v3 )
    v4 = (unsigned __int64)v3 + 1;
  if ( v4 <= (unsigned __int64)a3[3]
    || (int)CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
              (__int64)a3,
              v4) >= 0 )
  {
    v7 = a3[1];
    if ( v7 )
      memmove_0(*a3 + 1, *a3, 8LL * (_QWORD)v7);
    v8 = *a3;
    a3[1] = (double *)v4;
    if ( v8 )
      *v8 = a2;
  }
  v9 = a3[1];
  result = (double *)((char *)v9 - 1);
  if ( v9 )
  {
    if ( (unsigned __int64)result >= *(_QWORD *)(a1 + 32) )
      a3[1] = result;
  }
  return result;
}
