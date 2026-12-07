/*
 * XREFs of BiSaveFirmwareVariable
 * Callers:
 *     BiCreateEfiEntry
 *     BiUpdateBcdObject
 * Callees:
 *     __security_check_cookie
 *     BiSetRegistryValue
 */

__int64 __fastcall BiSaveFirmwareVariable(unsigned __int64 a1, __int64 a2, void *a3, ULONG a4)
{
  return BiSetRegistryValue(a1, L"FirmwareVariable", L"Description", 3u, a3, a4);
}
