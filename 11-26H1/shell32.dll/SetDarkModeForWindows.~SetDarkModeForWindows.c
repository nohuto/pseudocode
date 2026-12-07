/*
 * XREFs of ??1SetDarkModeForWindows@@QEAA@XZ
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$10
 *     _COperationStatusTileRateChart::COperationStatusTileRateChart_::_1_::dtor$0
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 */

// attributes: thunk
void __fastcall SetDarkModeForWindows::~SetDarkModeForWindows(__int64 this, __int64 a2)
{
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    this,
    a2);
}
