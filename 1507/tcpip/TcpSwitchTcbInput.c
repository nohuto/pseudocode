/*
 * XREFs of TcpSwitchTcbInput @ 0x1C0130B94
 * Callers:
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSwitchTcbInput(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 569) & 0x10) != 0 )
  {
    result = *(_QWORD *)(a1 + 368) + *(_QWORD *)(a1 + 376);
    if ( result )
    {
      *(_QWORD *)(a1 + 408) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 408) = a1 + 384;
      result = *(unsigned int *)(a1 + 116);
      *(_DWORD *)(a1 + 116) = result ^ (result ^ (2 * result)) & 0x20000000;
    }
  }
  return result;
}
