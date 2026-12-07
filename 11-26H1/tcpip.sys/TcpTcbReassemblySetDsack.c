/*
 * XREFs of TcpTcbReassemblySetDsack
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblyRetrieveSegments
 * Callees:
 *     TcpTcbReassemblyAllocateState
 *     TcpTcbSetReassembly
 */

__int64 __fastcall TcpTcbReassemblySetDsack(__int64 a1, int a2, int a3)
{
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rax
  __int64 result; // rax
  int v10; // r9d
  int v11; // ecx
  int v12; // edx

  if ( (*(_BYTE *)(a1 + 793) & 1) == 0 )
  {
    return 3221225659LL;
  }
  if ( *(_QWORD *)(a1 + 936) || (result = TcpTcbReassemblyAllocateState(a1), !(_DWORD)result) )
  {
    v6 = *(_QWORD *)(a1 + 936);
    v7 = *(_DWORD *)(v6 + 48);
    if ( v7 )
    {
      v10 = *(_DWORD *)(v6 + 44);
      v11 = a2 + a3;
      v12 = v10 + v7;
      if ( a2 - v10 >= 0 )
      {
        if ( a2 - v12 <= 0 && v11 - v12 > 0 )
        {
          *(_DWORD *)(v6 + 48) = v11 - v10;
        }
        goto LABEL_6;
      }
      if ( v11 - v10 < 0 )
      {
LABEL_6:
        TcpTcbSetReassembly(a1, 1);
        return 0LL;
      }
      *(_DWORD *)(v6 + 44) = a2;
      v8 = *(_QWORD *)(a1 + 936);
      if ( v11 - v12 <= 0 )
      {
        *(_DWORD *)(v8 + 48) = v12 - a2;
        goto LABEL_6;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 44) = a2;
      v8 = *(_QWORD *)(a1 + 936);
    }
    *(_DWORD *)(v8 + 48) = a3;
    goto LABEL_6;
  }
  return result;
}
