/*
 * XREFs of ?AppendColumnPositions@CTileLayoutGroup@@QEAAXPEAV?$CCoSimpleArray@N$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@N@@@@N@Z @ 0x18059AFEC
 * Callers:
 *     ??$ForEach@V_lambda_561666687eac081a84a8f6955193824d_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAXV_lambda_561666687eac081a84a8f6955193824d_@@@Z @ 0x180592F40 (--$ForEach@V_lambda_561666687eac081a84a8f6955193824d_@@@-$CTileLayoutContainer@VCTileLayoutGroup.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

_UNKNOWN **__fastcall CTileLayoutGroup::AppendColumnPositions(__int64 a1, _QWORD *a2, void *a3)
{
  double v3; // xmm2_8
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rdi
  __int64 v8; // rdx
  double v9; // xmm6_8
  double *v10; // rdx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 48); ++i )
  {
    v8 = a2[1];
    v9 = (double)*(int *)(*(_QWORD *)(a1 + 40) + 4 * i) + v3;
    if ( v8 == a2[3] )
    {
      result = (_UNKNOWN **)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                              (__int64)a2,
                              v8 + 1,
                              a3);
      if ( (int)result < 0 )
        continue;
    }
    ++a2[1];
    result = (_UNKNOWN **)*a2;
    v10 = (double *)(*a2 + 8 * (a2[1] - 1LL));
    if ( v10 )
      *v10 = v9;
  }
  return result;
}
