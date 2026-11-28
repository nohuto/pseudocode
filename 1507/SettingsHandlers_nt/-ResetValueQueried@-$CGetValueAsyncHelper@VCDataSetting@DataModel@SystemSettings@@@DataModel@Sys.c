/*
 * XREFs of ?ResetValueQueried@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXXZ @ 0x1800132A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::ResetValueQueried(
        __int64 a1)
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 184), 0);
}
