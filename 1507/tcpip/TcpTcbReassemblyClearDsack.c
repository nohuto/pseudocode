/*
 * XREFs of TcpTcbReassemblyClearDsack @ 0x1C012BF8C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 */

__int16 __fastcall TcpTcbReassemblyClearDsack(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 680) + 44LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) = 0;
    v3 = *(_QWORD *)(a1 + 680);
    if ( !*(_WORD *)(v3 + 32) )
      LOWORD(v3) = TcpTcbSetReassembly(a1, 0, a3);
  }
  return v3;
}
