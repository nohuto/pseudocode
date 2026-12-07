/*
 * XREFs of TppQueryMaximumGroupCount
 * Callers:
 *     TpInitializePackage
 * Callees:
 *     NtQuerySystemInformationEx
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 TppQueryMaximumGroupCount()
{
  unsigned __int16 v0; // di
  _WORD *Heap_0; // rbx
  ULONG SystemInformationLength; // eax
  NTSTATUS v3; // eax
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF
  int InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  ReturnLength = 0;
  Heap_0 = 0LL;
  for ( SystemInformationLength = 0; ; SystemInformationLength = ReturnLength )
  {
    InputBuffer = 4;
    v3 = NtQuerySystemInformationEx(
           SystemLogicalProcessorAndGroupInformation,
           &InputBuffer,
           4u,
           Heap_0,
           SystemInformationLength,
           &ReturnLength);
    if ( v3 >= 0 )
    {
      break;
    }
    if ( v3 != STATUS_INFO_LENGTH_MISMATCH )
    {
      goto LABEL_9;
    }
    if ( Heap_0 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, Heap_0);
    }
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 786432) | 8, ReturnLength);
    if ( !Heap_0 )
    {
      return v0;
    }
  }
  v0 = Heap_0[4];
LABEL_9:
  if ( Heap_0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, Heap_0);
  }
  return v0;
}
