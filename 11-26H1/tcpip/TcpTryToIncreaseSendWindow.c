/*
 * XREFs of TcpTryToIncreaseSendWindow @ 0x1400DD980
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTryToIncreaseSendWindow(__int64 a1, unsigned int a2, int a3, char a4)
{
  int v5; // r8d
  bool v6; // r8
  unsigned int v7; // eax
  bool v8; // zf
  bool result; // al
  int v10; // eax
  unsigned int *v11; // rcx

  if ( a4 || (v5 = *(_DWORD *)(a1 + 152), a3 - v5 > 0) )
  {
    v6 = 1;
  }
  else
  {
    if ( a3 != v5 )
      return 0;
    if ( a2 == *(_DWORD *)(a1 + 160) )
    {
      v6 = a2 == 0;
    }
    else
    {
      v10 = v5 - 1;
      v6 = a2 > *(_DWORD *)(a1 + 160);
      *(_DWORD *)(a1 + 152) = v10;
    }
    if ( !v6 )
      return v6;
  }
  v7 = *(_DWORD *)(a1 + 164);
  *(_DWORD *)(a1 + 160) = a2;
  if ( a2 > v7 )
    v7 = a2;
  *(_DWORD *)(a1 + 152) = a3;
  v8 = (*(_BYTE *)(a1 + 776) & 0x10) == 0;
  *(_DWORD *)(a1 + 164) = v7;
  if ( v8 )
    return v6;
  v11 = *(unsigned int **)(*(_QWORD *)(a1 + 928) + 32LL);
  result = v6;
  if ( *v11 > a2 )
    *v11 = a2;
  return result;
}
