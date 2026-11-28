/*
 * XREFs of OnSsThresh @ 0x14004D5BC
 * Callers:
 *     CubicEnterLossRecovery @ 0x14004D444 (CubicEnterLossRecovery.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OnSsThresh(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  unsigned int v6; // eax
  unsigned int v7; // r11d
  unsigned int v8; // r8d
  int i; // ebx
  int v10; // ecx
  __int64 result; // rax

  *(_DWORD *)(a1 + 20) = a2;
  *(_DWORD *)(a1 + 16) = a2;
  if ( a4 )
  {
    *(_DWORD *)(a1 + 24) = a2;
    result = 0LL;
  }
  else
  {
    if ( a2 < *(_DWORD *)(a1 + 24) )
    {
      v6 = 17 * a2 / 0x14;
      *(_DWORD *)(a1 + 20) = v6;
    }
    else
    {
      v6 = a2;
    }
    *(_DWORD *)(a1 + 24) = a2;
    v7 = 0;
    v8 = 0;
    for ( i = 30; i >= 0; i -= 3 )
    {
      v10 = 2 * v8;
      v8 = (2 * v8) | 1;
      v7 = (8 * v7) | ((1536 * (v6 / a3)) >> 2 >> i) & 7;
      if ( v8 * v8 * v8 > v7 )
        v8 = v10;
    }
    *(_QWORD *)(a1 + 8) = 1000LL * v8;
    result = (125LL * v8) & 0x1FFFFFFFFFFFFFFFLL;
  }
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
