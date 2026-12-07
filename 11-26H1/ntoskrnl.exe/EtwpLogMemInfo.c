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
  char v5; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE Destination[176]; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v9[4]; // [rsp+110h] [rbp+10h] BYREF

  LODWORD(v6) = 0;
  memset_0(Destination, 0, sizeof(Destination));
  v5 = 8;
  UserData.Ptr = (ULONGLONG)&v5;
  *(_QWORD *)&UserData.Size = 1LL;
  MmQueryMemoryListInformation(0LL, Destination, 0xB0u, 0, &v6);
  v9[1] = 176LL;
  v9[0] = Destination;
  v9[2] = a2;
  v9[3] = 32LL;
  if ( a1 )
  {
    return EtwpLogKernelEvent((unsigned int)v9, *(_QWORD *)(a1 + 1360), *(_DWORD *)a1, 2, 624, 5249027);
  }
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4816) & 0x80000) != 0 )
  {
    EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MEMINFO, 0LL, 0, 0LL, 0LL, 3u, &UserData);
  }
  return EtwTraceKernelEvent((unsigned int)v9, 2, 537395200, 624, 5249027);
}
