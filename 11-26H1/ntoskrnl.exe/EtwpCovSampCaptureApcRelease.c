/*
 * XREFs of EtwpCovSampCaptureApcRelease
 * Callers:
 *     EtwpCovSampCaptureApc
 *     EtwpCovSampCaptureApcRundown
 *     EtwpCovSampCaptureCancelApcs
 *     EtwpCovSampCaptureQueueApc
 * Callees:
 *     KiInsertQueueDpc
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpCovSampCaptureApcRelease(PSLIST_ENTRY ListEntry)
{
  __int64 v1; // rbp
  _SLIST_ENTRY *Next; // rdi
  _SLIST_ENTRY *v4; // rsi
  __int64 result; // rax

  v1 = qword_140F03D28;
  memset_0(&ListEntry[3].Next + 1, 0, 0x58uLL);
  Next = ListEntry[3].Next;
  LODWORD(ListEntry[9].Next) = 0;
  v4 = Next[2].Next;
  if ( *((_DWORD *)&Next[2].Next + 2) )
  {
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)Next, ListEntry);
    result = *((unsigned int *)&Next[2].Next + 2);
    if ( (_DWORD)result )
    {
      return result;
    }
  }
  else
  {
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)Next[2].Next, ListEntry);
    result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&v4[4].Next + 3);
    if ( (unsigned int)result < *((_DWORD *)&v4[4].Next + 2) )
    {
      return result;
    }
  }
  return KiInsertQueueDpc(v1 + 1192, 0LL, 0LL, 0LL, 0);
}
