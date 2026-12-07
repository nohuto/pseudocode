/*
 * XREFs of KeFrozenProcessorCount
 * Callers:
 *     IopBugCheckProgressEfiVariableServicesAvailable
 *     KiBugCheckRecoveryFreezeOtherProcessors
 * Callees:
 *     KeGetPrcb
 */

__int64 KeFrozenProcessorCount()
{
  unsigned int v0; // ebx
  unsigned int i; // edi
  __int64 Prcb; // rax

  v0 = 0;
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    Prcb = KeGetPrcb(i);
    if ( Prcb && (*(_DWORD *)(Prcb + 11784) & 0xF) == 2 )
    {
      ++v0;
    }
  }
  return v0;
}
