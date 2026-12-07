/*
 * XREFs of RtlpTpImpersonate
 * Callers:
 *     RtlpTpTimerCallback
 *     RtlpTpWaitCallback
 *     RtlpTpWorkCallback
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtSetInformationThread
 *     RtlRaiseException
 */

void __fastcall RtlpTpImpersonate(__int64 a1)
{
  int v1; // ebx
  NTSTATUS v2; // edi
  __int64 ThreadInformation; // [rsp+20h] [rbp-C8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-B8h] BYREF

  ThreadInformation = a1;
  v1 = 0;
  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  while ( 1 )
  {
    v2 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    if ( v2 >= 0 )
    {
      break;
    }
    if ( (unsigned int)++v1 >= 2 )
    {
      memset_thunk_772440563353939046(&ExceptionRecord.ExceptionFlags, 0, 0x94uLL);
      ExceptionRecord.ExceptionCode = v2;
      RtlRaiseException(&ExceptionRecord);
      return;
    }
  }
}
