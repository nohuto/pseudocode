/*
 * XREFs of GetModuleHandleExW @ 0x180024200
 * Callers:
 *     sub_18002D0B8 @ 0x18002D0B8 (sub_18002D0B8.c)
 * Callees:
 *     BasepGetModuleHandleExParameterValidation @ 0x180024260 (BasepGetModuleHandleExParameterValidation.c)
 *     BasepGetModuleHandleExW @ 0x180024320 (BasepGetModuleHandleExW.c)
 */

BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  BOOL v6; // ebx
  int v7; // eax

  v6 = 0;
  v7 = BasepGetModuleHandleExParameterValidation() - 2;
  if ( !v7 )
    return 1;
  if ( v7 == 1 )
    return BasepGetModuleHandleExW(dwFlags, lpModuleName, phModule);
  return v6;
}
