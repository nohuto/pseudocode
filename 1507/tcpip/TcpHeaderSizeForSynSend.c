/*
 * XREFs of TcpHeaderSizeForSynSend @ 0x1C011AC94
 * Callers:
 *     TcpSynTcbSend @ 0x1C011B44C (TcpSynTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpHeaderSizeForSynSend(char a1, char a2, char a3, char a4)
{
  char result; // al

  result = 20;
  if ( a1 )
    result = 24;
  if ( a2 )
    result += 4;
  if ( a3 != a4 )
    result += 2;
  if ( a3 )
    result += 2;
  if ( a4 )
    result += 10;
  return result;
}
