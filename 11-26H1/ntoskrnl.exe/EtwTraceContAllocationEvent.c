/*
 * XREFs of EtwTraceContAllocationEvent
 * Callers:
 *     MiAllocateContiguousMemory
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpGetDurationSince
 *     EtwWriteEx
 *     memset_0
 *     MmGetPhysicalAddress
 */

BOOLEAN __fastcall EtwTraceContAllocationEvent(
        PVOID BaseAddress,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        unsigned __int8 a11,
        int a12,
        __int64 a13)
{
  BOOLEAN result; // al
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  _QWORD v19[7]; // [rsp+40h] [rbp-81h] BYREF
  int v20; // [rsp+78h] [rbp-49h]
  int v21; // [rsp+7Ch] [rbp-45h]
  int v22; // [rsp+80h] [rbp-41h]
  int v23; // [rsp+84h] [rbp-3Dh]
  int v24; // [rsp+88h] [rbp-39h]
  int v25; // [rsp+8Ch] [rbp-35h]
  int v26; // [rsp+90h] [rbp-31h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-21h] BYREF

  memset_0(v19, 0, 0x54uLL);
  result = EtwEventEnabled(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_CONT_ALLOCATION);
  if ( result )
  {
    PhysicalAddress.QuadPart = -1LL;
    if ( BaseAddress )
    {
      PhysicalAddress = MmGetPhysicalAddress(BaseAddress);
    }
    v19[0] = EtwpGetDurationSince(a13);
    v19[4] = a5 << 12;
    v20 = a6;
    v21 = a7;
    v22 = a8;
    v23 = a9;
    v24 = a10;
    v25 = a11;
    UserData.Ptr = (ULONGLONG)v19;
    v19[1] = a2;
    v19[2] = a3 << 12;
    v19[3] = (a4 << 12) | 0xFFF;
    v19[5] = PhysicalAddress.QuadPart;
    v19[6] = BaseAddress;
    v26 = 0;
    *(_QWORD *)&UserData.Size = 84LL;
    return EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_CONT_ALLOCATION, 0LL, 1u, 0LL, 0LL, 1u, &UserData);
  }
  return result;
}
