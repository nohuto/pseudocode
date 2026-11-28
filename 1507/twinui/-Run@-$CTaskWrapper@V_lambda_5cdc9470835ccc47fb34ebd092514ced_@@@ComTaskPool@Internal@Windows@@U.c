/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_5cdc9470835ccc47fb34ebd092514ced_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180397240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5cdc9470835ccc47fb34ebd092514ced_>::Run(
        __int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(
           *(_QWORD *)(a1 + 24),
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(a1 + 32));
}
