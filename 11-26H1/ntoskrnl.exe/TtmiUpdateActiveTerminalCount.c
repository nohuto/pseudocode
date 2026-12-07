/*
 * XREFs of TtmiUpdateActiveTerminalCount
 * Callers:
 *     TtmiCreateTerminal
 *     TtmInitCurrentSession
 *     TtmiSessionTerminalListWorker
 * Callees:
 *     <none>
 */

char __fastcall TtmiUpdateActiveTerminalCount(_DWORD *a1, char a2, int a3)
{
  int v3; // r10d
  char v4; // r9
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = a1[19];
  v4 = 0;
  if ( a2 )
  {
    a1[19] = v3 + 1;
    if ( !v3 )
    {
      v7 = a1[1] & 0xFFFFFFDF;
      a1[3] = a3;
      v6 = v7 | 0x10;
      goto LABEL_6;
    }
  }
  else
  {
    a1[19] = v3 - 1;
    if ( v3 == 1 )
    {
      v5 = a1[1] & 0xFFFFFFEF;
      a1[4] = a3;
      v6 = v5 | 0x20;
LABEL_6:
      v4 = 1;
      a1[1] = v6;
    }
  }
  return v4;
}
