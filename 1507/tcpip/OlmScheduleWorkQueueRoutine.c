/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C009A1C4
 * Callers:
 *     OlmNotifyOffloadEventInterface @ 0x1C009A21C (OlmNotifyOffloadEventInterface.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C009A8F4 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C009AF94 (OlmTryToEnableRscOnInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C0123650 (OlmDisableRscOnInterface.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C009A388 (_OlmReferenceInterface.c)
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 328);
  if ( (result & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 328) = result | 0x100;
    OlmReferenceInterface(a1, 3995LL);
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 240);
  }
  return result;
}
