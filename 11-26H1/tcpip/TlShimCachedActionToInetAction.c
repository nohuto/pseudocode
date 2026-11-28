/*
 * XREFs of TlShimCachedActionToInetAction @ 0x1400FD540
 * Callers:
 *     AleInspectTcpDatagram @ 0x1400125C4 (AleInspectTcpDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TlShimCachedActionToInetAction(char a1)
{
  __int64 result; // rax

  if ( a1 == 1 )
    return 1LL;
  result = 3LL;
  if ( a1 == 2 )
    return 0LL;
  return result;
}
