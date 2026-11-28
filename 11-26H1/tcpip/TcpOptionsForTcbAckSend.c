/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x140056230
 * Callers:
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbReassemblyClearDsack @ 0x1400D12B0 (TcpTcbReassemblyClearDsack.c)
 */

void __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v8; // rdx
  unsigned __int8 v9; // bl
  __int64 i; // rax
  __int64 v11; // r8
  __int64 v12; // r15
  char *v13; // rbx
  unsigned __int64 v14; // r9
  unsigned int v15; // edx
  unsigned int v16; // ecx

  v4 = a2 + 20;
  v5 = a3;
  if ( (*(_BYTE *)(a1 + 793) & 4) != 0 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v12 = MEMORY[0xFFFFF78000000008];
      v13 = (char *)TimerTable + 240 * a4;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v13 + 3) )
      {
        *((_QWORD *)v13 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * a4);
        *((_QWORD *)v13 + 3) = v12;
      }
      v14 = *((_QWORD *)v13 + 2);
    }
    else
    {
      v14 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v15 = *(_DWORD *)(a1 + 736) + v14 / 0x3E8;
    *(_BYTE *)v4 = 1;
    *(_WORD *)(a2 + 21) = 2049;
    *(_BYTE *)(a2 + 23) = 10;
    v16 = *(_DWORD *)(a1 + 740);
    if ( (int)(v15 - v16) >= 0 )
    {
      v16 = v15;
      *(_DWORD *)(a1 + 740) = v15;
    }
    *(_DWORD *)(a2 + 24) = _byteswap_ulong(v16);
    v4 = a2 + 32;
    *(_DWORD *)(a2 + 28) = _byteswap_ulong(*(_DWORD *)(a1 + 728));
  }
  if ( (*(_BYTE *)(a1 + 793) & 1) != 0 && (*(_DWORD *)(a1 + 124) & 0x10) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 936);
    v9 = 0;
    if ( *(_DWORD *)(v8 + 48) && v5 >= v4 - a2 + 12 )
    {
      v9 = 1;
      *(_DWORD *)(v4 + 4) = _byteswap_ulong(*(_DWORD *)(v8 + 44));
      *(_DWORD *)(v4 + 8) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 936) + 44LL) + *(_DWORD *)(*(_QWORD *)(a1 + 936)
                                                                                                  + 48LL));
      TcpTcbReassemblyClearDsack(a1);
    }
    if ( (*(_DWORD *)(a1 + 124) & 0x10) != 0 )
    {
      for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          v11 = 8LL * v9;
          if ( v4 + v11 - a2 + 12 > v5 )
            break;
          *(_DWORD *)(v4 + v11 + 4) = _byteswap_ulong(*(_DWORD *)(i + 20));
          *(_DWORD *)(v4 + v11 + 8) = _byteswap_ulong(*(_DWORD *)(i + 20) + *(_DWORD *)(i + 24));
          ++v9;
        }
      }
    }
    if ( v9 )
    {
      *(_WORD *)v4 = 257;
      *(_BYTE *)(v4 + 2) = 5;
      *(_BYTE *)(v4 + 3) = (8 * v9) | 2;
    }
  }
}
