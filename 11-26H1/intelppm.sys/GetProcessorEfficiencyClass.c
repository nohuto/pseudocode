/*
 * XREFs of GetProcessorEfficiencyClass
 * Callers:
 *     RetrieveEfficiencyClassInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProcessorEfficiencyClass(__int64 a1, UCHAR *a2)
{
  ULONG v2; // ecx
  NTSTATUS ProcessorNumberFromIndex; // ebx
  unsigned __int32 v5; // eax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *Pool2; // rax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v7; // rdi
  ULONG Length; // [rsp+30h] [rbp+8h] BYREF
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+40h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a1 + 56);
  Length = 0;
  ProcessorNumber = 0;
  ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(v2, &ProcessorNumber);
  if ( ProcessorNumberFromIndex >= 0 )
  {
    v5 = 80;
    Length = 80;
    while ( 1 )
    {
      Pool2 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(POOL_FLAG_PAGED, v5, (ULONG)1919119952);
      v7 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      ProcessorNumberFromIndex = KeQueryLogicalProcessorRelationship(
                                   &ProcessorNumber,
                                   RelationProcessorCore,
                                   Pool2,
                                   &Length);
      if ( ProcessorNumberFromIndex >= 0 )
      {
        *a2 = v7->Processor.EfficiencyClass;
      }
      ExFreePoolWithTag(v7, (ULONG)1919119952);
      v5 = 2 * Length;
      Length *= 2;
      if ( ProcessorNumberFromIndex != STATUS_INFO_LENGTH_MISMATCH )
      {
        return (unsigned int)ProcessorNumberFromIndex;
      }
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)ProcessorNumberFromIndex;
}
