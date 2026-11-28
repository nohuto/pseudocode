/*
 * XREFs of ?GetInitializationResult@CDelayLockList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D66B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDelayLockList::GetInitializationResult(
        SystemSettings::DataModel::CDelayLockList *this)
{
  return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
}
