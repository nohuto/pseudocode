/*
 * XREFs of TcpComputeRtoTcbSend @ 0x1400335E0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpEnterLossRecovery @ 0x14004DCB8 (TcpEnterLossRecovery.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpRackTimeout @ 0x1400F6564 (TcpRackTimeout.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B09E4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpComputeRtoTcbSend(__int64 a1)
{
  int v1; // r9d
  char v3; // di
  unsigned int v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  __int16 v8; // r10
  int v9; // r11d
  int v11; // edx
  unsigned int v12; // r11d
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned int v15; // edi
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  unsigned int v21; // edx
  int v22; // ecx
  _QWORD v23[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 112);
  v3 = *(_BYTE *)(a1 + 752);
  if ( v1 < 4 )
  {
    v6 = *(unsigned __int16 *)(a1 + 780) << v3;
  }
  else
  {
    v4 = *(unsigned __int16 *)(a1 + 778);
    v5 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
    if ( v4 <= v5 )
      v4 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
    v6 = v4 << v3;
    if ( v5 + 56 > v6 )
      v6 = v5 + 56;
  }
  v7 = *(_DWORD *)(a1 + 772);
  if ( v7 - 1 > 0xFFFFFFFD || (v11 = *(_DWORD *)(a1 + 748), v7 >= v11 + v6) )
  {
    if ( v1 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
    {
      v22 = *(_DWORD *)(a1 + 748);
      if ( v22 + v6 > 0x5208 )
        v6 = 21000 - v22;
    }
  }
  else
  {
    v6 = v7 - v11;
  }
  v8 = *(_WORD *)(a1 + 128);
  if ( v6 > 0xEA60 )
    v6 = 60000;
  if ( (*(_BYTE *)(a1 + 797) & 8) == 0 || (*(_WORD *)(a1 + 128) & 0x80) != 0 )
    goto LABEL_12;
  v9 = *(_DWORD *)(a1 + 140);
  if ( v9 != *(_DWORD *)(a1 + 144) || (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000 || v3 || v1 < 4 )
    goto LABEL_12;
  v12 = v9 - *(_DWORD *)(a1 + 136);
  v13 = 160LL;
  if ( *(_DWORD *)(a1 + 160) >= *(_DWORD *)(a1 + 196) )
    v13 = 196LL;
  if ( *(_DWORD *)(v13 + a1) <= v12 || (v14 = *(_QWORD *)(a1 + 448)) != 0 && v14 <= v12 )
  {
    v15 = *(_DWORD *)(a1 + 176);
    v16 = *(_DWORD *)(a1 + 712) >> 3;
    v17 = v16 / 0x3E8;
    v18 = v16 / 0x7D0;
    v19 = 2 * (v16 / 0x3E8);
    if ( v12 > v15 )
      v20 = v19 + 2;
    else
      v20 = v18 + v17 + 200;
    v21 = v18 + v17;
    if ( v6 >= v20 )
    {
      v6 = v21 + 200;
      if ( v12 > v15 )
        v6 = v19 + 2;
    }
    *(_WORD *)(a1 + 128) = v8 & 0xFF9F | 0x20;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_140236822 < 0 )
    {
      v23[0] = a1;
      v23[1] = 0LL;
      McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, v23, a1, 1);
    }
  }
  else
  {
LABEL_12:
    *(_WORD *)(a1 + 128) = v8 & 0xFF9F;
  }
  return v6;
}
