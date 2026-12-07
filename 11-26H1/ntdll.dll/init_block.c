/*
 * XREFs of init_block
 * Callers:
 *     _tr_flush_block
 *     deflateResetKeep
 * Callees:
 *     <none>
 */

void __fastcall init_block(__int64 a1)
{
  __int64 i; // rdx
  __int64 j; // rdx
  __int64 k; // rdx

  for ( i = 0LL; i != 286; ++i )
  {
    *(_WORD *)(a1 + 4 * i + 268) = 0;
  }
  for ( j = 0LL; j != 30; ++j )
  {
    *(_WORD *)(a1 + 4 * j + 2560) = 0;
  }
  for ( k = 0LL; k != 19; ++k )
  {
    *(_WORD *)(a1 + 4 * k + 2804) = 0;
  }
  *(_WORD *)(a1 + 1292) = 1;
  *(_QWORD *)(a1 + 5964) = 0LL;
  *(_DWORD *)(a1 + 5972) = 0;
  *(_DWORD *)(a1 + 5956) = 0;
}
