/*
 * XREFs of ??$ForEach@V_lambda_9347b54f3f4fbaebc42687ec40c13c3e_@@@?$CTSimpleFixedArray@PEAUIGestureProvider@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureProvider@@@@@@QEBAXV_lambda_9347b54f3f4fbaebc42687ec40c13c3e_@@@Z @ 0x18027DC28
 * Callers:
 *     ?OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18027EAF0 (-OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<IGestureProvider *,CSimpleArrayStandardCompareHelper<IGestureProvider *>>::ForEach<_lambda_9347b54f3f4fbaebc42687ec40c13c3e_>(
        _QWORD *a1)
{
  unsigned __int64 i; // rsi
  __int64 result; // rax

  for ( i = 0LL; i < a1[1]; ++i )
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 8 * i) + 32LL))(*(_QWORD *)(*a1 + 8 * i));
  return result;
}
