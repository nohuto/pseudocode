/*
 * XREFs of SymCryptParallelSha256Init
 * Callers:
 *     KeComputeParallelSha256
 * Callees:
 *     SymCryptSha256Init
 */

void __fastcall SymCryptParallelSha256Init(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rbx

  if ( a2 )
  {
    for ( i = 0LL; i < a2; ++i )
    {
      SymCryptSha256Init(a1 + (i << 7));
    }
  }
}
