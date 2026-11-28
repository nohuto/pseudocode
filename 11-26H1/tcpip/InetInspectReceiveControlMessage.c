/*
 * XREFs of InetInspectReceiveControlMessage @ 0x140027344
 * Callers:
 *     UdpReceiveControlMessages @ 0x1400252E4 (UdpReceiveControlMessages.c)
 *     TcpMatchControlReceive @ 0x1400CA2AC (TcpMatchControlReceive.c)
 * Callees:
 *     WfpInspectReceiveControlShimV4 @ 0x140015200 (WfpInspectReceiveControlShimV4.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1401154A4 (WfpInspectReceiveControlShimV6.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  __int64 v10; // r9
  char v11; // r13
  __int64 v12; // rdx
  __int64 (__usercall *v13)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  unsigned int v14; // esi
  unsigned int v15; // eax
  _QWORD v18[2]; // [rsp+90h] [rbp-58h] BYREF

  v10 = *(_QWORD *)(a7 + 8);
  v11 = *(_BYTE *)(a7 + 17);
  if ( (*(_DWORD *)(v10 + 136) & 0x2000000) != 0 && (v11 & 8) != 0 )
  {
    *(_DWORD *)(v10 + 140) = -1071513340;
    v14 = 0;
    goto LABEL_12;
  }
  NetioRetreatNetBuffer(*(_QWORD *)(v10 + 8), *(unsigned int *)(a7 + 48), 0LL);
  v13 = off_14021DAA8;
  if ( a3 != 2 )
    v13 = off_1402244A8;
  v14 = 1;
  v18[0] = *(_QWORD *)(*(_QWORD *)(a7 + 8) + 8LL);
  LOBYTE(v12) = 1;
  if ( ((int (__fastcall *)(_QWORD, __int64, _QWORD))v13)(v18[0], v12, 0LL) < 0 )
    NetioRetreatNetBuffer(v18[0], 0LL, 0LL);
  NetioRetreatNetBuffer(*(_QWORD *)(*(_QWORD *)(a7 + 8) + 8LL), 0LL, 0LL);
  NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(a7 + 8) + 8LL), 8LL);
  if ( a3 == 2 )
  {
    v15 = WfpInspectReceiveControlShimV4(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(unsigned int **)(a7 + 24),
            *(unsigned int **)(a7 + 168),
            *(int ***)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 160),
            *(_BYTE *)(a7 + 161),
            *(_QWORD *)(a7 + 8),
            0,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  else
  {
    if ( a3 != 23 )
      goto LABEL_9;
    v15 = WfpInspectReceiveControlShimV6(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            *(_QWORD *)(a7 + 168),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 160),
            *(_BYTE *)(a7 + 161),
            *(_QWORD *)(a7 + 8),
            0,
            8,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  v14 = v15;
LABEL_9:
  NetioRetreatNetBuffer(*(_QWORD *)(*(_QWORD *)(a7 + 8) + 8LL), 8LL, 0LL);
  NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(a7 + 8) + 8LL), *(unsigned int *)(a7 + 48));
  if ( (v14 & 0xFFFFFFFD) == 0 )
  {
    *(_BYTE *)(a7 + 17) = v11;
    if ( !v14 )
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
  }
LABEL_12:
  if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
  {
    v18[1] = 0LL;
    v18[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, v18, a1, a2, 7, v14, 0);
  }
  return v14;
}
