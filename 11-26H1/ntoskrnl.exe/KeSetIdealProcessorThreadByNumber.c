/*
 * XREFs of KeSetIdealProcessorThreadByNumber
 * Callers:
 *     NtQueryInformationThread
 *     NtSetInformationThread
 * Callees:
 *     KeGetProcessorIndexFromNumber
 *     KeGetProcessorNumberFromIndex
 *     KeSetIdealProcessorThreadEx
 */

__int64 __fastcall KeSetIdealProcessorThreadByNumber(struct _KTHREAD *a1, _PROCESSOR_NUMBER *a2, _PROCESSOR_NUMBER *a3)
{
  volatile unsigned int ProcessorIndexFromNumber; // eax
  unsigned int v6; // edi
  ULONG IdealProcessor; // ecx
  unsigned int v9; // eax
  ULONG v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(a2);
  if ( ProcessorIndexFromNumber == -1 )
  {
    v6 = -1073741811;
    if ( a1 == KeGetCurrentThread() )
    {
      IdealProcessor = a1->IdealProcessor;
    }
    else
    {
      IdealProcessor = a1->UserIdealProcessor;
    }
  }
  else
  {
    v9 = KeSetIdealProcessorThreadEx(a1, ProcessorIndexFromNumber, &v10);
    IdealProcessor = v10;
    v6 = v9;
  }
  KeGetProcessorNumberFromIndex(IdealProcessor, a3);
  return v6;
}
