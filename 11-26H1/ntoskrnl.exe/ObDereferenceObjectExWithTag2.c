/*
 * XREFs of ObDereferenceObjectExWithTag2
 * Callers:
 *     ExpSetTimerObject
 *     ExpTimerApcRoutine
 *     ExpTimerDpcRoutine
 *     ExTimerRundown
 *     IopCompleteIrpInFileObjectList
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtCancelTimer
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspClearProcessThreadCidRefs
 *     PspThreadFromTicket
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall ObDereferenceObjectExWithTag2(ULONG_PTR BugCheckParameter2, int a2, __int64 a3, char a4)
{
  __int64 v4; // rbp
  volatile signed __int64 *v6; // rdi
  signed __int64 BugCheckParameter4; // rbx

  v4 = a2;
  v6 = (volatile signed __int64 *)(BugCheckParameter2 - 48);
  if ( a4 && ObpTraceFlags )
  {
    ObpPushStackInfo(BugCheckParameter2 - 48, (unsigned __int16)-(__int16)a2, a3);
  }
  BugCheckParameter4 = _InterlockedExchangeAdd64(v6, -(int)v4) - v4;
  if ( BugCheckParameter4 <= 0 )
  {
    if ( *(_QWORD *)(BugCheckParameter2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(BugCheckParameter2 - 24) ^ BYTE1(v6))],
        BugCheckParameter2,
        6uLL,
        *(_QWORD *)(BugCheckParameter2 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 5uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion((signed __int64)v6);
  }
  return BugCheckParameter4;
}
