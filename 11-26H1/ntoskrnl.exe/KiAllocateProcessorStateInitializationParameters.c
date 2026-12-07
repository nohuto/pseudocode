/*
 * XREFs of KiAllocateProcessorStateInitializationParameters
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     KiAllocateIdleThread
 *     KiAllocateProcessorNumber
 *     KiAllocateProcessorStacks
 *     MmAllocateIndependentPages
 */

__int64 __fastcall KiAllocateProcessorStateInitializationParameters(__int64 a1, int a2)
{
  __int64 IndependentPages; // rax
  int ProcessorStacks; // ecx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( *(_QWORD *)(a1 + 8)
    || (IndependentPages = MmAllocateIndependentPages(*(unsigned int *)(a1 + 16), a2),
        (*(_QWORD *)(a1 + 8) = IndependentPages) != 0LL) )
  {
    KiAllocateProcessorNumber(a2, a1 + 32);
    ProcessorStacks = KiAllocateProcessorStacks(a1, a2);
    if ( ProcessorStacks >= 0 )
    {
      ProcessorStacks = KiAllocateIdleThread((_QWORD *)(a1 + 48), a2, v6, v7);
      if ( ProcessorStacks >= 0 )
      {
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)ProcessorStacks;
}
