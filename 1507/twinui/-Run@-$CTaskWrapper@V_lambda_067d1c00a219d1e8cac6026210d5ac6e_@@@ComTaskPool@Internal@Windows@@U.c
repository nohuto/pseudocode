/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804848B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_067d1c00a219d1e8cac6026210d5ac6e_>::Run(
        __int64 a1)
{
  DeviceUninstaller::CompleteOperationAndNotify(*(DeviceUninstaller **)(a1 + 24), 0x80004005);
}
