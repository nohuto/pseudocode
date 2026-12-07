/*
 * XREFs of RtlpAllocateHeapRaiseException
 * Callers:
 *     RtlAllocateHeapFast
 *     RtlAllocateHeapFull
 *     RtlpAllocateNTHeapInternal
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlRaiseException
 */

void __fastcall RtlpAllocateHeapRaiseException(unsigned __int64 a1)
{
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  ExceptionRecord.ExceptionCode = -1073741801;
  ExceptionRecord.ExceptionAddress = RtlRaiseException;
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.NumberParameters = 1;
  ExceptionRecord.ExceptionFlags = 0;
  ExceptionRecord.ExceptionInformation[0] = a1;
  RtlRaiseException(&ExceptionRecord);
}
