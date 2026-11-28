/*
 * XREFs of TcpTcbEcnProcessEce @ 0x1C0046420
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x1C0076324 (TcpTcbEcnProcessCwndReduction.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqqqqqqq @ 0x1C01316BC (Template_pqqqqqqq.c)
 */

void __fastcall TcpTcbEcnProcessEce(__int64 a1, int a2, char a3)
{
  char v4; // r8
  __int64 v5; // r10
  char v6; // al
  unsigned int v7; // edx
  int v8; // r11d
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned __int64 v11; // rcx
  unsigned int v12; // r9d
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // [rsp+20h] [rbp-68h]
  _QWORD v18[2]; // [rsp+60h] [rbp-28h] BYREF

  v4 = a2;
  v5 = a1;
  if ( (*(_DWORD *)(a1 + 580) & 0x8000) != 0 && (a3 & 0x40) != 0 && a2 - *(_DWORD *)(a1 + 648) > 0 )
  {
    v6 = *(_BYTE *)(a1 + 567) & 7;
    if ( v6 == 2 )
    {
      TcpCcmNotifyEvent(a1, 6, a2 - *(_DWORD *)(a1 + 124), *(_DWORD *)(a1 + 124), v17, 0);
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 192);
      v8 = *(_DWORD *)(a1 + 168);
      if ( v7 != v8 )
      {
        if ( v6 == 3 )
        {
          v9 = *(_DWORD *)(a1 + 152);
          v10 = (unsigned __int16)(*(_DWORD *)(a1 + 208) >> 4);
          if ( v7 < v9 )
            v9 = v7;
          v11 = ((unsigned __int64)v9 * (int)(0xFFFF - (v10 >> 1))) >> 16;
          if ( v8 * (unsigned int)*(unsigned __int16 *)(v5 + 558) > (unsigned int)v11 )
            LODWORD(v11) = v8 * *(unsigned __int16 *)(v5 + 558);
        }
        else
        {
          v12 = *(_DWORD *)(a1 + 152);
          v13 = *(unsigned __int16 *)(a1 + 558);
          v14 = v12;
          if ( v7 < v12 )
            v14 = v7;
          LODWORD(v11) = v8 * v13;
          if ( (unsigned int)v11 <= v14 >> 1 )
          {
            v15 = v12;
            if ( v7 < v12 )
              v15 = v7;
            LODWORD(v11) = v15 >> 1;
          }
        }
        *(_DWORD *)(v5 + 196) = v11;
        v16 = *(_DWORD *)(v5 + 132);
        *(_DWORD *)(v5 + 192) = v11;
        if ( *(_DWORD *)(v5 + 124) != v16 )
          --v16;
        *(_DWORD *)(v5 + 648) = v16;
        TcpTcbEcnProcessCwndReduction(v5);
      }
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 4096, (*(_WORD *)(v5 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v18[0] = v5;
            v18[1] = 0LL;
            Template_pqqqqqqq(
              a1,
              (unsigned int)&TCP_DATA_TRANSFER_ECN,
              (unsigned int)v18,
              v5,
              *(_DWORD *)(v5 + 192),
              *(_DWORD *)(v5 + 196),
              *(_DWORD *)(v5 + 124),
              *(_DWORD *)(v5 + 168),
              v4,
              0,
              0);
          }
        }
      }
    }
  }
}
