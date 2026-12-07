/*
 * XREFs of LdrpInitializeTlsHeap
 * Callers:
 *     LdrpInitializeTls
 * Callees:
 *     __security_check_cookie
 *     RtlpCreateHeap
 *     RtlSetHeapInformation
 */

NTSTATUS LdrpInitializeTlsHeap()
{
  NTSTATUS result; // eax
  PVOID *Heap; // rax
  __int64 HeapInformation; // [rsp+40h] [rbp-18h] BYREF

  HeapInformation = 0x70616548534C54LL;
  if ( !qword_1801C89B8 )
  {
    LdrpTlsHeap = NtCurrentPeb()->ProcessHeap;
    return 0;
  }
  Heap = RtlpCreateHeap(2u, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
  LdrpTlsHeap = Heap;
  if ( !Heap )
  {
    return STATUS_NO_MEMORY;
  }
  result = RtlSetHeapInformation(Heap, HeapTag, &HeapInformation, 8uLL);
  if ( result >= 0 || AvrfAppVerifierMode )
  {
    return 0;
  }
  return result;
}
