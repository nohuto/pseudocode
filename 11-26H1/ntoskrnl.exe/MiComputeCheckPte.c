/*
 * XREFs of MiComputeCheckPte
 * Callers:
 *     MiProtectPrivateMemory
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiComputeCheckPte(unsigned __int64 a1, unsigned int a2)
{
  unsigned int i; // eax

  if ( a2 <= 1 )
  {
    for ( i = 2; i > a2; --i )
    {
      a1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
  }
  return a1;
}
