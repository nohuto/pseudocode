/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_12d1d1a5cd8d84c9e306df3dcaf1f86a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804848D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_12d1d1a5cd8d84c9e306df3dcaf1f86a_>::Run(
        __int64 a1)
{
  DeviceUninstaller::CompleteOperationAndNotify(*(DeviceUninstaller **)(a1 + 24), 0);
}
