/*
 * XREFs of KiTraceCpuPartitionRundown
 * Callers:
 *     KeEtwRundown
 * Callees:
 *     ExSaAllocate
 *     ExSaFree
 *     ExWaitForRundownProtectionRelease
 *     KeQueryMaximumGroupCount
 *     KiInitializeCpuPartitionLogPerProcessorBuffer
 *     KiSizeOfCpuPartitionLogPerProcessorBuffer
 */

unsigned __int64 __fastcall KiTraceCpuPartitionRundown(char a1)
{
  USHORT MaximumGroupCount; // si
  __int64 v3; // rax
  size_t v4; // rdi
  unsigned __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rax

  MaximumGroupCount = KeQueryMaximumGroupCount();
  v3 = KiSizeOfCpuPartitionLogPerProcessorBuffer(MaximumGroupCount);
  v4 = v3;
  if ( a1 )
  {
    result = ExSaAllocate(v3, 0, 1967352139LL);
    v6 = result;
    if ( result == -1LL )
    {
      return result;
    }
    KiInitializeCpuPartitionLogPerProcessorBuffer(result, v4, MaximumGroupCount);
    v7 = 0LL;
    KiCpuPartitionLogPerProcessorBuffer = v6;
  }
  else
  {
    ExWaitForRundownProtectionRelease(&KiCpuPartitionLogPerProcessorBufferRundown);
    if ( KiCpuPartitionLogPerProcessorBuffer != -1 )
    {
      ExSaFree(KiCpuPartitionLogPerProcessorBuffer, v4);
      KiCpuPartitionLogPerProcessorBuffer = -1LL;
    }
    v7 = 1LL;
  }
  return _InterlockedExchange64((volatile __int64 *)&KiCpuPartitionLogPerProcessorBufferRundown, v7);
}
