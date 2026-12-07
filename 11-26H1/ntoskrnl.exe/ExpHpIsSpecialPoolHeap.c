/*
 * XREFs of ExpHpIsSpecialPoolHeap
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocatePool2
 *     ExIsSpecialPoolAddress
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpHpIsSpecialPoolHeap(__int64 a1)
{
  unsigned int v1; // r8d
  int i; // edx

  v1 = 0;
  for ( i = 0; i < 4; ++i )
  {
    if ( a1 == qword_140EEF3C0[i] )
    {
      return 1;
    }
  }
  return v1;
}
