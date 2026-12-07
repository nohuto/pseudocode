/*
 * XREFs of EtwTraceContFreeEvent
 * Callers:
 *     MmFreeContiguousMemory
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

BOOLEAN __fastcall EtwTraceContFreeEvent(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  __int128 v5; // [rsp+40h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-28h] BYREF

  v5 = 0LL;
  result = EtwEventEnabled(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_CONT_FREE);
  if ( result )
  {
    *(_QWORD *)&v5 = a1;
    UserData.Ptr = (ULONGLONG)&v5;
    *((_QWORD *)&v5 + 1) = a2;
    *(_QWORD *)&UserData.Size = 16LL;
    return EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_CONT_FREE, 0LL, 1u, 0LL, 0LL, 1u, &UserData);
  }
  return result;
}
