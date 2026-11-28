/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_e55d63ea0198a13175804e9c6205fe58_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804FBD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e55d63ea0198a13175804e9c6205fe58_>::Run(
        __int64 a1)
{
  return EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))sub_1804FBB90, *(int *)(a1 + 16));
}
