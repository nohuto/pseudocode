/*
 * XREFs of WheaFlushETWEventsAddWorkRtn
 * Callers:
 *     WheaProcessWaitingETWEvents
 * Callees:
 *     ExQueueWorkItem
 *     KeEnumerateNextProcessor
 *     KeGetCurrentProcessorNumberEx
 *     KeGetProcessorNumberFromIndex
 *     KeSetTargetProcessorDpcEx
 *     KiInsertQueueDpc
 */

void WheaFlushETWEventsAddWorkRtn()
{
  int Number; // ebx
  unsigned __int16 *v1[2]; // [rsp+30h] [rbp-20h] BYREF
  __int16 v2; // [rsp+40h] [rbp-10h]
  int v3; // [rsp+42h] [rbp-Eh]
  __int16 v4; // [rsp+46h] [rbp-Ah]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+60h] [rbp+10h] BYREF
  ULONG ProcIndex; // [rsp+68h] [rbp+18h] BYREF

  ProcNumber = 0;
  _InterlockedAdd(&dword_140EFDAA0, 1u);
  if ( dword_140EFDAA0 <= 1 )
  {
    if ( KeGetCurrentIrql() <= 2u )
    {
      ExQueueWorkItem(&stru_140EFDA80, DelayedWorkQueue);
    }
    else
    {
      v3 = 0;
      v4 = 0;
      ProcIndex = 0;
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      Number = ProcNumber.Number;
      v2 = 0;
      v1[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
      v1[0] = (unsigned __int16 *)&KeActiveProcessors;
      while ( !(unsigned int)KeEnumerateNextProcessor(&ProcIndex, v1) )
      {
        if ( ProcIndex != Number )
        {
          KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
          break;
        }
      }
      KeSetTargetProcessorDpcEx((PKDPC)&WheaFlushETWEventsDpcWorker, &ProcNumber);
      KiInsertQueueDpc((ULONG_PTR)&WheaFlushETWEventsDpcWorker, 0LL, 0LL, 0LL, 0);
    }
  }
}
