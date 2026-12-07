/*
 * XREFs of EtwTraceWorkingSetInSwapStoreFail
 * Callers:
 *     MiInSwapStoreWorker
 * Callees:
 *     __security_check_cookie
 *     EtwProviderEnabled
 *     EtwWrite
 *     PsGetProcessId
 */

BOOLEAN __fastcall EtwTraceWorkingSetInSwapStoreFail(PEPROCESS Process, int a2)
{
  BOOLEAN result; // al
  unsigned int ProcessId; // [rsp+30h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-28h] BYREF
  int *v6; // [rsp+48h] [rbp-18h]
  __int64 v7; // [rsp+50h] [rbp-10h]
  int v8; // [rsp+78h] [rbp+18h] BYREF

  v8 = a2;
  ProcessId = 0;
  result = EtwProviderEnabled(EtwpMemoryProvRegHandle, 0, 0x80uLL);
  if ( result )
  {
    ProcessId = (unsigned int)PsGetProcessId(Process);
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&ProcessId;
    v7 = 4LL;
    v6 = &v8;
    return EtwWrite(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_WS_INSWAP_STORE_FAIL, 0LL, 2u, &UserData);
  }
  return result;
}
