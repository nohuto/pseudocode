/*
 * XREFs of EtwTraceMdlAllocationEvent
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpGetDurationSince
 *     EtwWriteEx
 *     memset_0
 */

BOOLEAN __fastcall EtwTraceMdlAllocationEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  BOOLEAN result; // al
  _QWORD v14[6]; // [rsp+40h] [rbp-51h] BYREF
  int v15; // [rsp+70h] [rbp-21h]
  int v16; // [rsp+74h] [rbp-1Dh]
  __int64 v17; // [rsp+78h] [rbp-19h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-11h] BYREF

  memset_0(v14, 0, 0x40uLL);
  result = EtwEventEnabled(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MDL_ALLOCATION);
  if ( result )
  {
    v14[0] = EtwpGetDurationSince(a9);
    v15 = a6;
    v16 = a7;
    v14[1] = a5;
    v17 = a8;
    UserData.Ptr = (ULONGLONG)v14;
    v14[5] = a1;
    v14[2] = a2;
    v14[3] = a3;
    v14[4] = a4;
    *(_QWORD *)&UserData.Size = 64LL;
    return EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MDL_ALLOCATION, 0LL, 1u, 0LL, 0LL, 1u, &UserData);
  }
  return result;
}
