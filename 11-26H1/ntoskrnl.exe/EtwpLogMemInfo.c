/*
 * XREFs of EtwpLogMemInfo
 * Callers:
 *     EtwpLogMemInfoRundown
 *     EtwpLogMemInfoTimerCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     EtwTraceKernelEvent
 *     EtwWriteEx
 *     memset_0
 *     MmQueryMemoryListInformation
 */

__int64 __fastcall EtwpLogMemInfo(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char v5; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE Destination[176]; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+110h] [rbp+10h] BYREF
  __int64 v10; // [rsp+120h] [rbp+20h]
  __int64 v11; // [rsp+128h] [rbp+28h]

  LODWORD(v6) = 0;
  memset_0(Destination, 0, sizeof(Destination));
  v5 = 8;
  UserData.Ptr = (ULONGLONG)&v5;
  *(_QWORD *)&UserData.Size = 1LL;
  MmQueryMemoryListInformation(0LL, Destination, 0xB0u, 0, &v6);
  *(_QWORD *)&v9.Size = 176LL;
  v9.Ptr = (ULONGLONG)Destination;
  v10 = a2;
  v11 = 32LL;
  if ( a1 )
  {
    EtwpLogKernelEvent(&v9, *(_SLIST_ENTRY **)(a1 + 1360), *(_DWORD *)a1, 2u, 624, 0x501803u);
  }
  else
  {
    if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4816) & 0x80000) != 0 )
    {
      EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MEMINFO, 0LL, 0, 0LL, 0LL, 3u, &UserData);
    }
    EtwTraceKernelEvent((__int64)&v9, 2u, 0x20080000u, 624, 0x501803u);
  }
  return result;
}
