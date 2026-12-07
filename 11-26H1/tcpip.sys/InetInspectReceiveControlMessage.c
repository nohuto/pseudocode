/*
 * XREFs of InetInspectReceiveControlMessage
 * Callers:
 *     TcpMatchControlReceive
 *     UdpReceiveControlMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7)
{
  __int64 v10; // r9
  char v11; // r13
  __int64 v12; // rdx
  __int64 (__usercall *v13)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  unsigned int v14; // esi
  ULONG v15; // ebp
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v19; // [rsp+28h] [rbp-C0h]
  __int64 v20; // [rsp+30h] [rbp-B8h]
  char *v21; // [rsp+38h] [rbp-B0h]
  char v22; // [rsp+80h] [rbp-68h] BYREF
  ULONG v23; // [rsp+84h] [rbp-64h]
  int v24; // [rsp+88h] [rbp-60h]
  GUID v25; // [rsp+90h] [rbp-58h] BYREF

  v24 = a4;
  v10 = *(_QWORD *)(a7 + 8);
  v11 = *(_BYTE *)(a7 + 17);
  if ( (*(_DWORD *)(v10 + 136) & 0x2000000) != 0 && (v11 & 8) != 0 )
  {
    *(_DWORD *)(v10 + 140) = -1071513340;
    v14 = 0;
    goto LABEL_12;
  }
  NetioRetreatNetBuffer(*(_NET_BUFFER **)(v10 + 8), *(_DWORD *)(a7 + 48), 0);
  v13 = off_14021DAA8;
  if ( a3 != 2 )
  {
    v13 = off_1402244A8;
  }
  v14 = 1;
  *(_QWORD *)&v25.Data1 = *(_QWORD *)(*(_QWORD *)(a7 + 8) + 8LL);
  v21 = &v22;
  LOBYTE(v12) = 1;
  HIDWORD(v20) = 0;
  HIDWORD(v19) = 0;
  v22 = 0;
  v23 = 0;
  if ( ((int (__fastcall *)(_QWORD, __int64, _QWORD))v13)(*(_QWORD *)&v25.Data1, v12, 0LL) < 0 )
  {
    v15 = 0;
    NetioRetreatNetBuffer(*(_NET_BUFFER **)&v25.Data1, v23, 0);
  }
  else
  {
    v15 = v23;
  }
  NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v15, 0);
  v16 = *(_QWORD *)(a7 + 8);
  v23 = v15 + 8;
  NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v16 + 8), v15 + 8);
  if ( a3 == 2 )
  {
    v17 = WfpInspectReceiveControlShimV4(
            v24,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_BYTE **)(a7 + 24),
            *(unsigned int **)(a7 + 168),
            *(int ***)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 160),
            *(_BYTE *)(a7 + 161),
            *(_QWORD *)(a7 + 8),
            v15,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  else
  {
    if ( a3 != 23 )
    {
      goto LABEL_9;
    }
    v17 = WfpInspectReceiveControlShimV6(
            v24,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_BYTE **)(a7 + 24),
            *(_QWORD *)(a7 + 168),
            *(int ***)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 160),
            *(_BYTE *)(a7 + 161),
            *(_QWORD *)(a7 + 8),
            v15,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  v14 = v17;
LABEL_9:
  NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v23, 0);
  NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), *(_DWORD *)(a7 + 48));
  if ( (v14 & 0xFFFFFFFD) == 0 )
  {
    *(_BYTE *)(a7 + 17) = v11;
    if ( !v14 )
    {
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
    }
  }
LABEL_12:
  if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
  {
    LODWORD(v21) = 0;
    LODWORD(v20) = v14;
    LODWORD(v19) = 7;
    *(_QWORD *)v25.Data4 = 0LL;
    *(_QWORD *)&v25.Data1 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v25, a1, a2, v19, v20, v21);
  }
  return v14;
}
