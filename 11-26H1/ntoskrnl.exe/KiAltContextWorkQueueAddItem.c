/*
 * XREFs of KiAltContextWorkQueueAddItem
 * Callers:
 *     KiMcheckAlternateReturn
 * Callees:
 *     ExInterlockedInsertTailList
 *     ExQueueWorkItem
 *     KeEnumerateNextProcessor
 *     KeGetCurrentProcessorNumberEx
 *     KeGetProcessorNumberFromIndex
 *     KeSetTargetProcessorDpcEx
 *     KiInsertQueueDpc
 */

void __fastcall KiAltContextWorkQueueAddItem(PLIST_ENTRY ListEntry)
{
  int Number; // ebx
  unsigned __int16 *v2[2]; // [rsp+30h] [rbp-20h] BYREF
  __int16 v3; // [rsp+40h] [rbp-10h]
  int v4; // [rsp+42h] [rbp-Eh]
  __int16 v5; // [rsp+46h] [rbp-Ah]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+68h] [rbp+18h] BYREF
  ULONG ProcIndex; // [rsp+70h] [rbp+20h] BYREF

  ProcNumber = 0;
  if ( !ExInterlockedInsertTailList(&KiAltContextWorkQueue, ListEntry, &Lock) )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      ExQueueWorkItem(&stru_140F15A78, CriticalWorkQueue);
    }
    else
    {
      v4 = 0;
      v5 = 0;
      ProcIndex = 0;
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      Number = ProcNumber.Number;
      v3 = 0;
      v2[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
      v2[0] = (unsigned __int16 *)&KeActiveProcessors;
      while ( !(unsigned int)KeEnumerateNextProcessor(&ProcIndex, v2) )
      {
        if ( ProcIndex != Number )
        {
          KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
          break;
        }
      }
      KeSetTargetProcessorDpcEx((PKDPC)&Dpc, &ProcNumber);
      BYTE1(Dpc) = 2;
      KiInsertQueueDpc((ULONG_PTR)&Dpc, 0LL, 0LL, 0LL, 0);
    }
  }
}
