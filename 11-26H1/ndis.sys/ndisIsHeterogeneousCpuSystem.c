/*
 * XREFs of ?ndisIsHeterogeneousCpuSystem@@YAEXZ
 * Callers:
 *     ?ndisCpuInitializeSubsystemPhase2@@YAJXZ
 * Callees:
 *     memset
 */

unsigned __int8 ndisIsHeterogeneousCpuSystem(void)
{
  ULONG i; // ebx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+20h] [rbp-58h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+80h] [rbp+8h] BYREF
  ULONG Length; // [rsp+88h] [rbp+10h] BYREF

  ProcNumber = 0;
  Length = 80;
  memset(&Information, 0, sizeof(Information));
  for ( i = 0; i <= ndisNumberOfActiveProcessorsAtBoot; ++i )
  {
    if ( KeGetProcessorNumberFromIndex(i, &ProcNumber) >= 0
      && KeQueryLogicalProcessorRelationship(&ProcNumber, RelationProcessorCore, &Information, &Length) >= 0
      && Information.Processor.EfficiencyClass )
    {
      return 1;
    }
  }
  return 0;
}
