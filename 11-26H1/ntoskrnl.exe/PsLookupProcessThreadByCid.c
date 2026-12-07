/*
 * XREFs of PsLookupProcessThreadByCid
 * Callers:
 *     NtSetSystemInformation
 *     PsOpenThread
 * Callees:
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     PsLookupThreadByThreadId
 */

NTSTATUS __fastcall PsLookupProcessThreadByCid(__int64 a1, _KPROCESS **a2, PETHREAD *a3)
{
  NTSTATUS result; // eax
  PETHREAD v7; // rdi
  _KPROCESS *Process; // rbx
  PETHREAD Thread; // [rsp+50h] [rbp+8h] BYREF

  Thread = 0LL;
  result = PsLookupThreadByThreadId(*(HANDLE *)(a1 + 8), &Thread);
  if ( result >= 0 )
  {
    v7 = Thread;
    if ( Thread[1].CycleTime == *(_QWORD *)a1 )
    {
      if ( a2 )
      {
        Process = Thread->Process;
        ObfReferenceObjectWithTag(Process, 'tlfD');
        *a2 = Process;
      }
      *a3 = v7;
      return 0;
    }
    else
    {
      ObfDereferenceObject(Thread);
      return STATUS_INVALID_CID;
    }
  }
  return result;
}
