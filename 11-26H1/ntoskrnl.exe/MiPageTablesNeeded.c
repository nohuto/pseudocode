/*
 * XREFs of MiPageTablesNeeded
 * Callers:
 *     MmCreateShadowMapping
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageTablesNeeded(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r9
  int i; // r8d

  v2 = 0LL;
  for ( i = 0; i <= 3; ++i )
  {
    a1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    a2 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( i )
    {
      v2 += ((__int64)(a2 - a1) >> 3) + 1;
    }
  }
  return v2;
}
