/*
 * XREFs of ??$Adapt@V_lambda_8c236da6d2f8d42f2297cc63e0842992_@@@?$CCLambdaAdapter@P6A_NI_J@Z$01@@SA_NI_J@Z @ 0x1802F6240
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 */

char __fastcall CCLambdaAdapter<bool (*)(unsigned int,__int64),2>::Adapt<_lambda_8c236da6d2f8d42f2297cc63e0842992_>(
        int a1,
        __int64 a2)
{
  _DWORD *v2; // rax
  int v3; // eax
  __int64 v4; // r11
  char v5; // cl
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD **)a2;
  v7 = a1;
  if ( a1 == *v2 )
    return 1;
  v3 = CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
         *(_QWORD **)(a2 + 8),
         a2,
         &v7,
         &v8);
  v5 = 0;
  if ( v3 >= 0 )
    return 1;
  **(_BYTE **)(v4 + 16) = 0;
  return v5;
}
