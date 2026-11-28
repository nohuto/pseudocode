/*
 * XREFs of TcpHeaderSizeForSynSend @ 0x14002B140
 * Callers:
 *     TcpSynTcbSend @ 0x14002AD5C (TcpSynTcbSend.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpHeaderSizeForSynSend(char a1, char a2, char a3, char a4, _BYTE *a5)
{
  char v5; // al
  char v6; // dl
  char v7; // cl
  char v8; // dl
  char v9; // cl
  char v10; // al

  v5 = 24;
  if ( !a1 )
    v5 = 20;
  if ( a2 )
  {
    v6 = 28;
    if ( !a1 )
      v6 = 24;
  }
  else
  {
    v6 = v5;
  }
  v7 = v6 | 2;
  if ( a3 == a4 )
    v7 = v6;
  v8 = v7;
  v9 = v7 + 2;
  if ( !a3 )
    v9 = v8;
  v10 = v9 + 10;
  if ( !a4 )
    v10 = v9;
  if ( a5 )
    v10 += *a5 + 2;
  return (v10 & 1 | (v10 + (v10 & 1)) & 2) + v10;
}
