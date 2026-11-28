/*
 * XREFs of ?MapParentPositionToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@AEBUtagPOINT@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C9900
 * Callers:
 *     <none>
 * Callees:
 *     ?MapTargetItemToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@IPEAPEAVElement@DirectUI@@@Z @ 0x1802C9CC0 (-MapTargetItemToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV-$CCoSimpleArray@PEAVElement@Di.c)
 *     ?_HitTestPointInLayout@CPickerSummaryViewProvider@@AEAAJAEBUtagPOINT@@PEAI@Z @ 0x1802CAA14 (-_HitTestPointInLayout@CPickerSummaryViewProvider@@AEAAJAEBUtagPOINT@@PEAI@Z.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::MapParentPositionToSummaryTile(
        CPickerSummaryViewProvider *a1,
        __int64 a2,
        const struct tagPOINT *a3,
        _QWORD *a4)
{
  __int64 result; // rax
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( !*((_QWORD *)a1 + 2) )
    return 2147500037LL;
  result = CPickerSummaryViewProvider::_HitTestPointInLayout(a1, a3, &v8);
  if ( (int)result >= 0 )
    return CPickerSummaryViewProvider::MapTargetItemToSummaryTile(a1, a2, v8, a4);
  return result;
}
