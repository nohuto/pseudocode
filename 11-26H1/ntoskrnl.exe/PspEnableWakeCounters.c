/*
 * XREFs of PspEnableWakeCounters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PspEnableWakeCounters(__int64 a1)
{
  __int64 v1; // rdx
  __int64 i; // r8

  v1 = *(_QWORD *)(a1 + 1304);
  if ( v1 )
  {
    if ( _bittest((const signed __int32 *)(v1 + 1552), 0xCu) )
    {
      return 0LL;
    }
    for ( i = 0LL; i != 7; ++i )
    {
      *(_QWORD *)(v1 + 8 * i + 1120) += *(_QWORD *)(a1 + 8 * i + 1120);
    }
    *(_QWORD *)(v1 + 1176) += *(_QWORD *)(a1 + 1176);
  }
  if ( !_bittest((const signed __int32 *)(a1 + 1552), 0xCu) )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 1552), 0xCu);
  }
  return 0LL;
}
