/*
 * XREFs of ?MapParentPositionToSummaryTile@CGroupBasedSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@AEBUtagPOINT@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C7A50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MapTargetItemToSummaryTile@CGroupBasedSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@IPEAPEAVElement@DirectUI@@@Z @ 0x1802C7BF0 (-MapTargetItemToSummaryTile@CGroupBasedSummaryViewProvider@@UEAAJPEAV-$CCoSimpleArray@PEAVElemen.c)
 */

__int64 __fastcall CGroupBasedSummaryViewProvider::MapParentPositionToSummaryTile(
        __int64 a1,
        __int64 a2,
        int *a3,
        _QWORD *a4)
{
  __int64 v6; // rdi
  __int64 result; // rax
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch]

  *a4 = 0LL;
  v6 = *(_QWORD *)(a1 + 16);
  v10 = *a3;
  v11 = a3[1];
  result = (*(__int64 (__fastcall **)(__int64, int *, unsigned int *))(*(_QWORD *)v6 + 88LL))(v6, &v10, &v9);
  if ( (int)result >= 0 )
    return CGroupBasedSummaryViewProvider::MapTargetItemToSummaryTile(a1, a2, v9, a4);
  return result;
}
