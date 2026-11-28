/*
 * XREFs of TcpTcbReassemblySetDsack @ 0x1400D12F0
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400D19A0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1400D2590 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyAllocateState @ 0x1400D29E8 (TcpTcbReassemblyAllocateState.c)
 */

__int64 __fastcall TcpTcbReassemblySetDsack(__int64 a1, __int64 a2, int a3)
{
  int v4; // edi
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rax
  __int64 result; // rax
  int v10; // r9d
  int v11; // ecx

  v4 = a2;
  if ( (*(_BYTE *)(a1 + 793) & 1) == 0 )
    return 3221225659LL;
  if ( *(_QWORD *)(a1 + 936) || (result = TcpTcbReassemblyAllocateState(), !(_DWORD)result) )
  {
    v6 = *(_QWORD *)(a1 + 936);
    v7 = *(_DWORD *)(v6 + 48);
    if ( v7 )
    {
      v10 = *(_DWORD *)(v6 + 44);
      v11 = v4 + a3;
      a2 = (unsigned int)(v10 + v7);
      if ( v4 - v10 >= 0 )
      {
        if ( v4 - (int)a2 <= 0 && v11 - (int)a2 > 0 )
          *(_DWORD *)(v6 + 48) = v11 - v10;
        goto LABEL_6;
      }
      if ( v11 - v10 < 0 )
      {
LABEL_6:
        LOBYTE(a2) = 1;
        TcpTcbSetReassembly(a1, a2);
        return 0LL;
      }
      *(_DWORD *)(v6 + 44) = v4;
      v8 = *(_QWORD *)(a1 + 936);
      if ( v11 - (int)a2 <= 0 )
      {
        a2 = (unsigned int)(a2 - v4);
        *(_DWORD *)(v8 + 48) = a2;
        goto LABEL_6;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 44) = v4;
      v8 = *(_QWORD *)(a1 + 936);
    }
    *(_DWORD *)(v8 + 48) = a3;
    goto LABEL_6;
  }
  return result;
}
