/*
 * XREFs of EtwTraceMdlFreeEvent
 * Callers:
 *     MiFreePagesFromMdl
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

BOOLEAN __fastcall EtwTraceMdlFreeEvent(__int64 a1, __int64 a2, int a3)
{
  BOOLEAN result; // al
  __int128 v7; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+50h] [rbp-28h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-20h] BYREF

  v7 = 0LL;
  v8 = 0;
  result = EtwEventEnabled(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MDL_FREE);
  if ( result )
  {
    *(_QWORD *)&v7 = a1;
    *((_QWORD *)&v7 + 1) = a2;
    UserData.Ptr = (ULONGLONG)&v7;
    v8 = a3;
    *(_QWORD *)&UserData.Size = 20LL;
    return EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MDL_FREE, 0LL, 1u, 0LL, 0LL, 1u, &UserData);
  }
  return result;
}
