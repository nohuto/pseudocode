/*
 * XREFs of TcpTcbReassemblySetDsack @ 0x1C00B0308
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C00495BC (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C0072C8C (TcpTcbReassemblyAllocateState.c)
 */

__int64 __fastcall TcpTcbReassemblySetDsack(__int64 a1, int a2, int a3)
{
  __int64 v6; // r8
  int v7; // ecx
  int v8; // eax
  int v9; // r9d
  int v10; // edx
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 568) & 4) == 0 )
    return 3221225659LL;
  if ( *(_QWORD *)(a1 + 680) || (result = TcpTcbReassemblyAllocateState(a1), !(_DWORD)result) )
  {
    v6 = *(_QWORD *)(a1 + 680);
    v7 = a2 + a3;
    v8 = *(_DWORD *)(v6 + 48);
    v9 = *(_DWORD *)(v6 + 44);
    v10 = v8 + v9;
    if ( v8 )
    {
      if ( a2 - v9 >= 0 )
      {
        if ( a2 - v10 <= 0 && v7 - v10 > 0 )
          *(_DWORD *)(v6 + 48) = v7 - v9;
        goto LABEL_5;
      }
      if ( v7 - v9 < 0 )
      {
LABEL_5:
        TcpTcbSetReassembly(a1, 1, v6);
        return 0LL;
      }
      if ( v7 - v10 <= 0 )
      {
        *(_DWORD *)(v6 + 44) = a2;
        *(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) = v10 - a2;
        goto LABEL_5;
      }
    }
    *(_DWORD *)(v6 + 44) = a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) = a3;
    goto LABEL_5;
  }
  return result;
}
