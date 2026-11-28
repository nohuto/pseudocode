/*
 * XREFs of TcpTcbEcnProcessCeAndCwr @ 0x140102BC0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbEcnProcessCeAndCwr(__int64 a1, char a2, char a3, int a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 808);
  if ( (v4 & 0x400) != 0 )
  {
    if ( a2 < 0 )
    {
      v4 &= ~0x800u;
      *(_DWORD *)(a1 + 808) = v4;
    }
    if ( a3 )
    {
      *(_DWORD *)(a1 + 808) = v4 | 0x800;
      LOBYTE(v4) = *(_BYTE *)(a1 + 792) & 7;
      if ( (_BYTE)v4 == 3 )
        *(_DWORD *)(a1 + 228) += a4;
    }
  }
  return v4;
}
