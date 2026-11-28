/*
 * XREFs of TcpFindUrgentBoundary @ 0x1C012FDF0
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C004646C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012F774 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     SeqRangeOverlapping @ 0x1C012F75C (SeqRangeOverlapping.c)
 */

__int64 __fastcall TcpFindUrgentBoundary(__int64 a1, int a2, int a3)
{
  unsigned int v3; // r10d
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  int v6; // r11d

  v3 = a2;
  if ( a3 )
  {
    v4 = *(_DWORD *)(a1 + 324);
    if ( SeqRangeOverlapping(a2, a3 + a2, *(_DWORD *)(a1 + 320), v4) )
    {
      if ( (int)(v3 - v5) < 0 )
      {
        if ( (int)(v3 - v5 + v6) > 0 )
          return v5;
      }
      else if ( (int)(v6 + v3 - v4) > 0 )
      {
        return v4;
      }
    }
  }
  return v3;
}
