/*
 * XREFs of SeqRangeOverlapping @ 0x1C012F75C
 * Callers:
 *     TcpFindUrgentBoundary @ 0x1C012FDF0 (TcpFindUrgentBoundary.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SeqRangeOverlapping(int a1, int a2, int a3, int a4)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a4 - a1 > 0 )
    return a2 - a3 > 0;
  return result;
}
