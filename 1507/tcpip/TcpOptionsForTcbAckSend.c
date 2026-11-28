/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x1C0043C90
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4)
{
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 v9; // rdx
  _BYTE *v10; // r14
  unsigned __int8 v11; // di
  __int64 i; // rdx
  unsigned int v13; // ecx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = a2 + 20;
  if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 512) + TcpQueryMicrosecondCount(a4, 0LL) / 0x3E8uLL;
    *(_DWORD *)v5 = 168296705;
    if ( (int)(v13 - *(_DWORD *)(a1 + 516)) >= 0 )
      *(_DWORD *)(a1 + 516) = v13;
    else
      v13 = *(_DWORD *)(a1 + 516);
    *(_DWORD *)(v5 + 4) = _byteswap_ulong(v13);
    result = _byteswap_ulong(*(_DWORD *)(a1 + 504));
    *(_DWORD *)(v5 + 8) = result;
    v5 += 12LL;
  }
  if ( (*(_BYTE *)(a1 + 568) & 4) != 0 && (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 680);
    v10 = (_BYTE *)(v5 + 2);
    v11 = 0;
    if ( *(_DWORD *)(v9 + 48) )
    {
      result = a3;
      if ( a3 >= (__int64)&v10[-a2 + 10] )
      {
        v11 = 1;
        *(_DWORD *)(v5 + 4) = _byteswap_ulong(*(_DWORD *)(v9 + 44));
        result = *(_QWORD *)(a1 + 680);
        *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(result + 44) + *(_DWORD *)(result + 48));
        if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
        {
LABEL_10:
          if ( v11 )
          {
            *(_WORD *)v5 = 257;
            *v10 = 5;
            *(_BYTE *)(v5 + 3) = 8 * v11 + 2;
          }
          return result;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 680) + 44LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) = 0;
        result = *(_QWORD *)(a1 + 680);
        if ( !*(_WORD *)(result + 32) )
          result = TcpTcbSetReassembly(a1, 0LL);
      }
    }
    if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    {
      result = *(_QWORD *)(a1 + 680);
      for ( i = *(_QWORD *)(result + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          result = a3;
          if ( (__int64)&v10[8 * v11 + 10 - a2] > a3 )
            goto LABEL_10;
          *(_DWORD *)&v10[8 * v11 + 2] = _byteswap_ulong(*(_DWORD *)(i + 20));
          result = _byteswap_ulong(*(_DWORD *)(i + 24) + *(_DWORD *)(i + 20));
          *(_DWORD *)&v10[8 * v11++ + 6] = result;
        }
      }
    }
    goto LABEL_10;
  }
  return result;
}
