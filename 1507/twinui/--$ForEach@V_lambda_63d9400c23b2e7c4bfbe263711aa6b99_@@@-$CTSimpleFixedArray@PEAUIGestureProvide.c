/*
 * XREFs of ??$ForEach@V_lambda_63d9400c23b2e7c4bfbe263711aa6b99_@@@?$CTSimpleFixedArray@PEAUIGestureProvider@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureProvider@@@@@@QEBAXV_lambda_63d9400c23b2e7c4bfbe263711aa6b99_@@@Z @ 0x18027DBB0
 * Callers:
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x18027EC74 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<IGestureProvider *,CSimpleArrayStandardCompareHelper<IGestureProvider *>>::ForEach<_lambda_63d9400c23b2e7c4bfbe263711aa6b99_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 result; // rax
  __int64 v6; // [rsp+48h] [rbp+10h]

  v6 = a2;
  v2 = 0LL;
  if ( a1[1] )
  {
    while ( 1 )
    {
      v4 = a2 ? a2 + 16 : 0LL;
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 8 * v2) + 40LL))(
                 *(_QWORD *)(*a1 + 8 * v2),
                 v4);
      if ( (unsigned __int64)++v2 >= a1[1] )
        break;
      a2 = v6;
    }
  }
  return result;
}
