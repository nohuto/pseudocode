/*
 * XREFs of WfpAleComputeTupleHash @ 0x140156108
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x14010FB20 (WfpAleFindTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x14017C828 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleComputeTupleHash(__int64 a1)
{
  __int64 v1; // rax
  __int64 i; // r9
  __int64 v3; // r8

  v1 = 0LL;
  if ( a1 )
  {
    for ( i = 0LL; i != 40; ++i )
    {
      v3 = *(unsigned __int8 *)(a1 + i);
      v1 = v3 + 37 * v1;
    }
  }
  return (v1 << gAleNumHashEntryBits) | 6;
}
