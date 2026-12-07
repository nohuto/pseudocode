/*
 * XREFs of EtwpCCSwapDeleteProcessor
 * Callers:
 *     EtwDeleteProcessor
 *     EtwInitializeProcessor
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall EtwpCCSwapDeleteProcessor(__int64 a1)
{
  unsigned __int64 i; // rbx
  void *v3; // rcx

  for ( i = 0LL; i < 5; ++i )
  {
    v3 = *(void **)(a1 + 8 * i + 408);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
}
