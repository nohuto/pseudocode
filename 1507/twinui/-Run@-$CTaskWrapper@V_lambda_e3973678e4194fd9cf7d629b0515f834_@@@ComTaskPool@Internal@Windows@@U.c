/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_e3973678e4194fd9cf7d629b0515f834_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180397AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e3973678e4194fd9cf7d629b0515f834_>::Run(
        __int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(
           *(_QWORD *)(a1 + 24),
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 40));
}
