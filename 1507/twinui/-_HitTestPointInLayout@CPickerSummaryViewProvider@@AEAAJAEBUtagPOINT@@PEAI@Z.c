/*
 * XREFs of ?_HitTestPointInLayout@CPickerSummaryViewProvider@@AEAAJAEBUtagPOINT@@PEAI@Z @ 0x1802CAA14
 * Callers:
 *     ?MapParentPositionToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@AEBUtagPOINT@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C9900 (-MapParentPositionToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV-$CCoSimpleArray@PEAVElemen.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::_HitTestPointInLayout(
        CPickerSummaryViewProvider *this,
        const struct tagPOINT *a2,
        unsigned int *a3)
{
  __int64 v3; // rdi
  struct tagPOINT v5; // [rsp+30h] [rbp+8h] BYREF

  *a3 = -1;
  v3 = *((_QWORD *)this + 2);
  if ( !v3 )
    return 2147500037LL;
  v5 = *a2;
  return (*(__int64 (__fastcall **)(__int64, struct tagPOINT *, unsigned int *))(*(_QWORD *)v3 + 88LL))(v3, &v5, a3);
}
