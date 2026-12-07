/*
 * XREFs of PspGetScpCfgFunctions
 * Callers:
 *     PspPrepareSystemDllInitBlock
 * Callees:
 *     __security_check_cookie
 *     PsGetScpCfgPageTypeForProcess
 *     ZwQueryVirtualMemory
 */

__int64 *__fastcall PspGetScpCfgFunctions(__int64 a1)
{
  void *v2; // rdx
  __int64 v3; // rdx
  int ScpCfgPageTypeForProcess; // ecx
  __int64 *result; // rax
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v2 = PspSystemDlls[0][4];
  v6 = 0LL;
  v7 = 0LL;
  if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v2, (MEMORY_INFORMATION_CLASS)14, &v6, 0x18uLL, 0LL) == STATUS_NOT_SUPPORTED )
  {
    return 0LL;
  }
  if ( !v7 )
  {
    return 0LL;
  }
  ScpCfgPageTypeForProcess = PsGetScpCfgPageTypeForProcess(a1, v3, 1);
  if ( ScpCfgPageTypeForProcess == 3 )
  {
    return 0LL;
  }
  result = 0LL;
  if ( ScpCfgPageTypeForProcess != 4 )
  {
    return &PspNtdllScpFunctions;
  }
  return result;
}
