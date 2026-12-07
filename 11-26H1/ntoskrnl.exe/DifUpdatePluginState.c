/*
 * XREFs of DifUpdatePluginState
 * Callers:
 *     VfNotifyVerifierOfEvent
 * Callees:
 *     memset_0
 *     MmManagePartitionMemoryInformation
 */

__int64 DifUpdatePluginState()
{
  __int64 result; // rax

  result = HIDWORD(VfRuleClasses);
  if ( (VfRuleClasses & 0x8000000000LL) != 0 && DifpSystemPartition )
  {
    memset_0(&DifpSPMemoryInfo, 0, 0xF8uLL);
    dword_140E28664 = -1;
    dword_140E28668 = -1;
    result = MmManagePartitionMemoryInformation((ULONG_PTR **)&DifpSystemPartition, &DifpSPMemoryInfo, 0xF8u, 0);
    if ( (int)result >= 0 )
    {
      DifpLwSPAvailableSystemPages = qword_140E28698;
      result = (unsigned int)DifiPluginControlNumerator
             * (qword_140E28698
              / (unsigned __int64)(unsigned int)DifiPluginControlDenominator);
      DifpLwSPAllowedSPPages = result;
    }
  }
  return result;
}
