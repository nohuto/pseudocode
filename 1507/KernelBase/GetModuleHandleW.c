/*
 * XREFs of GetModuleHandleW @ 0x1800242E0
 * Callers:
 *     GetModuleHandleA @ 0x1800241A0 (GetModuleHandleA.c)
 * Callees:
 *     BasepGetModuleHandleExW @ 0x180024320 (BasepGetModuleHandleExW.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  int ModuleHandle; // eax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  ModuleHandle = BasepGetModuleHandleExW(2LL, lpModuleName, &v3);
  return (HMODULE)(v3 & -(__int64)(ModuleHandle != 0));
}
