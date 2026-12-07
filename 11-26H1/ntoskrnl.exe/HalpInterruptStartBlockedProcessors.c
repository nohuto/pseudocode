/*
 * XREFs of HalpInterruptStartBlockedProcessors
 * Callers:
 *     HalpInterruptReinitialize
 *     HalpProcInitSystem
 *     HalStartNextProcessor
 * Callees:
 *     HalpBlkStartBlockedProcessor
 *     HalpGetProcessorStateByNtIndex
 */

__int64 __fastcall HalpInterruptStartBlockedProcessors(unsigned int a1)
{
  __int64 result; // rax
  unsigned int v2; // esi
  int i; // ebp
  ULONG_PTR v4; // rdi
  unsigned __int64 v5; // rbx

  result = HalpGetProcessorStateByNtIndex(a1);
  v2 = 0;
  for ( i = *(_DWORD *)(result + 8); v2 < (unsigned int)HalpInterruptProcessorCount; ++v2 )
  {
    v4 = HalpInterruptProcessorState;
    v5 = (unsigned __int64)v2 << 6;
    if ( *(_BYTE *)(v5 + HalpInterruptProcessorState + 56) && *(_DWORD *)(v5 + HalpInterruptProcessorState + 60) == i )
    {
      if ( HalpInterruptStartHyperthreadSiblings )
      {
        result = HalpBlkStartBlockedProcessor(v2, *(_DWORD *)(v5 + HalpInterruptProcessorState + 8));
      }
      *(_WORD *)(v5 + v4 + 12) = 257;
    }
  }
  return result;
}
