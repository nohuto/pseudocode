/*
 * XREFs of EtwpAdjustThreadStackRundownPriorityFloorVoteCount
 * Callers:
 *     EtwpThreadRundownApc
 *     EtwpTraceThreadRundownWithStack
 * Callees:
 *     <none>
 */

char __fastcall EtwpAdjustThreadStackRundownPriorityFloorVoteCount(__int64 a1, char a2)
{
  int v2; // r8d
  signed __int8 v3; // al
  unsigned int v4; // edx

  v2 = a2 != 0 ? 1 : -1;
  while ( 1 )
  {
    v3 = _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 1907), 0, 0);
    v4 = v2 + v3;
    if ( v4 > 8 )
    {
      break;
    }
    if ( v3 == _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 1907), v4, v3) )
    {
      return 1;
    }
  }
  return 0;
}
