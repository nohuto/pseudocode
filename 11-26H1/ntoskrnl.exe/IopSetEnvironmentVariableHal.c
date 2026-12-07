/*
 * XREFs of IopSetEnvironmentVariableHal
 * Callers:
 *     <none>
 * Callees:
 *     HalSetEnvironmentVariableEx
 */

__int64 __fastcall IopSetEnvironmentVariableHal(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  return HalSetEnvironmentVariableEx(a3, a4, a5, a6, a7);
}
