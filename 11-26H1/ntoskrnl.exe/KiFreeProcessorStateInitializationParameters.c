/*
 * XREFs of KiFreeProcessorStateInitializationParameters
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     KeUninitThread
 *     KiFreeProcessorNumber
 *     KiFreeProcessorStacks
 *     MmFreeIndependentPages
 *     ObfDereferenceObjectWithTag
 */

unsigned __int64 __fastcall KiFreeProcessorStateInitializationParameters(__int64 a1)
{
  void *v1; // rdi
  unsigned __int64 result; // rax
  __int64 v4; // rcx

  v1 = *(void **)(a1 + 48);
  if ( v1 )
  {
    KeUninitThread((__int64)v1);
    ObfDereferenceObjectWithTag(v1, 'tlfD');
  }
  if ( *(_WORD *)(a1 + 32) || *(_BYTE *)(a1 + 34) )
  {
    KiFreeProcessorNumber((unsigned __int16 *)(a1 + 32));
  }
  result = KiFreeProcessorStacks((_QWORD *)a1);
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
  {
    return MmFreeIndependentPages(v4, *(unsigned int *)(a1 + 16));
  }
  return result;
}
