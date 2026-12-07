/*
 * XREFs of RtlRegisterAvailableCpusChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlQueryProcessAvailableCpusCount
 *     ZwQueryWnfStateData
 */

__int64 __fastcall RtlRegisterAvailableCpusChangeNotification(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *Heap_0; // rdi
  int v9; // ebx
  ULONG ChangeStamp; // [rsp+50h] [rbp-58h] BYREF
  ULONG BufferLength; // [rsp+54h] [rbp-54h] BYREF
  unsigned __int64 SequenceNumber; // [rsp+58h] [rbp-50h] BYREF
  ULONG AvailableCpusCount[18]; // [rsp+60h] [rbp-48h] BYREF

  ChangeStamp = 0;
  BufferLength = 0;
  SequenceNumber = 0LL;
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x18uLL);
  if ( Heap_0 )
  {
    v9 = ZwQueryWnfStateData(&WNF_PS_PROCESS_AVAILABLE_CPUS_CHANGE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
    if ( v9 < 0 )
    {
      goto LABEL_10;
    }
    v9 = RtlQueryProcessAvailableCpusCount((HANDLE)0xFFFFFFFFFFFFFFFFLL, AvailableCpusCount, &SequenceNumber);
    if ( v9 < 0 )
    {
      goto LABEL_10;
    }
    if ( a3 && *a3 != SequenceNumber )
    {
      ChangeStamp = 0;
    }
    Heap_0[1] = a1;
    Heap_0[2] = a2;
    v9 = RtlpSubscribeWnfStateChangeNotificationInternal(
           Heap_0,
           0x41C61D3DA3BC10B5LL,
           ChangeStamp,
           (__int64)RtlpProcessAvailableCpusNotificationCallback,
           (__int64)Heap_0,
           0LL,
           0,
           4,
           17);
    if ( v9 < 0 )
    {
LABEL_10:
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
    else
    {
      *a4 = Heap_0;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
