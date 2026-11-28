/*
 * XREFs of ?get_IsApplicable@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6B30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWin8DPIScalingChangePending@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BF988 (-IsWin8DPIScalingChangePending@CDisplayDataSingleton@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning::get_IsApplicable(
        SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning *this,
        unsigned __int8 *a2)
{
  *a2 = CDisplayDataSingleton::IsWin8DPIScalingChangePending(this);
  return 0LL;
}
