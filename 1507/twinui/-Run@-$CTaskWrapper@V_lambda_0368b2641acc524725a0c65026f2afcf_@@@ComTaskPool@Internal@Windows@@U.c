/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_0368b2641acc524725a0c65026f2afcf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803971F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0368b2641acc524725a0c65026f2afcf_>::Run(
        __int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(
           *(_QWORD *)(a1 + 24),
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 32));
}
