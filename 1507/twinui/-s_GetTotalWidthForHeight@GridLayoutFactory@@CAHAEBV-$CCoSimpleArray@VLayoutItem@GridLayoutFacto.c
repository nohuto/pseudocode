/*
 * XREFs of ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x18008A838
 * Callers:
 *     ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z @ 0x1800A3124 (-_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV-$CCoSimpleArray@VLayoutItem@GridLayou.c)
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800A3340 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800A34E0 (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800A35C0 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800A3990 (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800A3B04 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::s_GetTotalWidthForHeight(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rsi
  __int64 v8; // rbp
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(CSwitchItemElement *__hidden, int); // r15
  double v12; // xmm1_8
  double v13; // xmm3_8
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int v19; // [rsp+60h] [rbp+18h]

  v19 = a3;
  v4 = 0;
  v5 = *(_QWORD **)a1;
  v8 = *(_QWORD *)a1 + 16LL * *(_QWORD *)(a1 + 8);
  while ( v5 != (_QWORD *)v8 )
  {
    v10 = *v5;
    v11 = *(__int64 (__fastcall **)(CSwitchItemElement *__hidden, int))(*(_QWORD *)*v5 + 72LL);
    if ( v11 == CSwitchItemElement::GetWidthForHeight )
    {
      v12 = (double)*(int *)(v10 + 64) / (double)*(int *)(v10 + 68) * *(double *)(v10 + 48);
      v13 = (double)(a3 - *(_DWORD *)(v10 + 32));
      if ( (double)*(int *)(v10 + 56) / (double)*(int *)(v10 + 60) <= v12 )
        v12 = (double)*(int *)(v10 + 56) / (double)*(int *)(v10 + 60);
      v14 = *(_DWORD *)(v10 + 56);
      v15 = v14;
      v16 = (int)(v12 * v13);
      if ( v16 < v14 )
        v15 = (int)(v12 * v13);
      if ( v15 <= *(_DWORD *)(v10 + 36) )
      {
        v14 = *(_DWORD *)(v10 + 36);
      }
      else if ( v16 < v14 )
      {
        v14 = (int)(v12 * v13);
      }
      v17 = v14 + *(_DWORD *)(v10 + 40);
    }
    else
    {
      v17 = v11((CSwitchItemElement *)*v5, v19);
      a3 = v19;
    }
    if ( a4 > 0 && v17 >= a4 )
      v17 = a4;
    v4 += v17;
    v5 += 2;
  }
  if ( *(_QWORD *)(a1 + 8) > 1uLL )
    v4 += a2 * (*(_DWORD *)(a1 + 8) - 1);
  return v4;
}
