/*
 * XREFs of TcpOptionsForTcbAckSend
 * Callers:
 *     TcpTcbHeaderSend
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTcbReassemblyClearDsack
 */

void __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v8; // rdx
  unsigned __int8 v9; // bl
  __int64 i; // rax
  __int64 v11; // r8
  char *v12; // rbx
  unsigned __int64 v13; // r9
  unsigned int v14; // edx
  unsigned int v15; // ecx

  v4 = a2 + 20;
  v5 = a3;
  if ( (*(_BYTE *)(a1 + 793) & 4) != 0 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v12 = (char *)TimerTable + 240 * a4;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v12 + 3) )
      {
        *((_QWORD *)v12 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * a4);
        *((_QWORD *)v12 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v13 = *((_QWORD *)v12 + 2);
    }
    else
    {
      v13 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v14 = *(_DWORD *)(a1 + 736) + v13 / 0x3E8;
    *(_BYTE *)v4 = 1;
    *(_WORD *)(a2 + 21) = 2049;
    *(_BYTE *)(a2 + 23) = 10;
    v15 = *(_DWORD *)(a1 + 740);
    if ( (int)(v14 - v15) >= 0 )
    {
      v15 = v14;
      *(_DWORD *)(a1 + 740) = v14;
    }
    *(_DWORD *)(a2 + 24) = _byteswap_ulong(v15);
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
          {
            break;
          }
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
