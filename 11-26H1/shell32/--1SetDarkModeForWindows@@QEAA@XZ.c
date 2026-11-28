/*
 * XREFs of ??1SetDarkModeForWindows@@QEAA@XZ @ 0x1800A268C
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$10 @ 0x1805D629F (_COperationStatusService--COperationStatusService_--_1_--dtor$10.c)
 *     _COperationStatusTileRateChart::COperationStatusTileRateChart_::_1_::dtor$0 @ 0x1805D62D1 (_COperationStatusTileRateChart--COperationStatusTileRateChart_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SetDarkModeForWindows::~SetDarkModeForWindows(SetDarkModeForWindows *this)
{
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(this);
}
