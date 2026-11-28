/*
 * XREFs of TcpFindUrgentBoundary @ 0x140155F6C
 * Callers:
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1400D0DA4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpFindUrgentBoundary(__int64 a1, unsigned int a2, int a3)
{
  int v3; // r10d

  if ( a3 )
  {
    if ( (int)(*(_DWORD *)(a1 + 536) - a2) > 0 )
    {
      v3 = *(_DWORD *)(a1 + 532);
      if ( (int)(a2 - v3 + a3) > 0 )
      {
        if ( (int)(a2 - v3) < 0 )
        {
          return *(unsigned int *)(a1 + 532);
        }
        else if ( (int)(a3 + a2 - *(_DWORD *)(a1 + 536)) > 0 )
        {
          return *(unsigned int *)(a1 + 536);
        }
      }
    }
  }
  return a2;
}
