/*
 * XREFs of LdrpThreadTokenUnsetMainThreadToken
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpLogInternal
 *     NtClose
 */

__int64 LdrpThreadTokenUnsetMainThreadToken()
{
  unsigned __int32 v0; // ebx

  v0 = NtClose(LdrpMainThreadToken);
  LdrpMainThreadToken = 0LL;
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrapi.c",
    4421LL,
    "LdrpThreadTokenUnsetMainThreadToken",
    2,
    "Status: 0x%x\n",
    v0);
  return v0;
}
