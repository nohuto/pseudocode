/*
 * XREFs of RtlIdnToAscii
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpNameprepAsciiRealWorker
 */

NTSTATUS RtlIdnToAscii(
        ULONG Flags,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  WCHAR *Heap_0; // rbx
  wchar_t *v10; // rax
  wchar_t *v11; // rdi
  NTSTATUS v12; // esi
  __int64 v14; // [rsp+38h] [rbp-50h]

  Heap_0 = (WCHAR *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x3FEuLL);
  v10 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x406uLL);
  v11 = v10;
  if ( Heap_0 && v10 )
  {
    v12 = RtlpNameprepAsciiRealWorker(
            Flags,
            SourceString,
            SourceStringLength,
            DestinationString,
            DestinationStringLength,
            1,
            Heap_0,
            v14,
            v10);
  }
  else
  {
    v12 = STATUS_NO_MEMORY;
    if ( !Heap_0 )
    {
      goto LABEL_6;
    }
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
LABEL_6:
  if ( v11 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  return v12;
}
