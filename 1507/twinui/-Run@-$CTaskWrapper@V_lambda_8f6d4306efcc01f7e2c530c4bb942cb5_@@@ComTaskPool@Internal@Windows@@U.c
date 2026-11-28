/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056C560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_>::Run(
        __int64 a1)
{
  return SetEvent(*(HANDLE *)(a1 + 16));
}
