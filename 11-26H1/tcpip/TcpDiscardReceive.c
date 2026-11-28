/*
 * XREFs of TcpDiscardReceive @ 0x140006760
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x14002B7BC (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

int __fastcall TcpDiscardReceive(__int64 a1, __int64 *a2, __int64 *a3, int a4, char a5, unsigned int a6)
{
  __int64 v6; // rax
  __int64 *v9; // rbx
  unsigned int v11; // r14d
  __int64 v12; // rdi
  __int16 v13; // r10
  int v14; // r8d
  __int16 v15; // ax
  int v16; // edx
  int v17; // eax
  int v18; // r15d
  ULONG v19; // edi
  struct _NET_BUFFER *v20; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v22; // rcx
  __int64 v24; // [rsp+40h] [rbp-78h]
  __int64 v25; // [rsp+48h] [rbp-70h]
  unsigned int v26; // [rsp+60h] [rbp-58h]
  __int128 v27; // [rsp+68h] [rbp-50h] BYREF

  LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
  v26 = v6;
  v9 = a2;
  if ( a2 != a3 )
  {
    v11 = 4;
    if ( a4 != 1073741862 )
      v11 = 7;
    while ( 1 )
    {
      v12 = v9[10];
      *(_DWORD *)(v9[1] + 140) = a4;
      TcpLogPacketDiscard(a1, v9, v11, a6);
      if ( !a5 )
        break;
      v18 = 0;
      v22 = 192LL * v26;
      ++*(_DWORD *)(v22 + *(_QWORD *)(a1 + 128) + 96);
      LODWORD(v6) = *(unsigned __int8 *)(v12 + 13);
      if ( (v6 & 4) == 0 )
      {
        ++*(_DWORD *)(v22 + *(_QWORD *)(a1 + 128) + 100);
LABEL_11:
        LODWORD(v6) = *(unsigned __int8 *)(v12 + 13);
        if ( (v6 & 4) == 0 && v18 == 1 )
          LODWORD(v6) = TcpResetSend(0, v12, a1, v9[4], v9[3], *((_DWORD *)v9 + 5), v9[2] & 1, 0);
      }
      if ( (v9[2] & 8) == 0 )
      {
        v6 = v9[10];
        if ( v6 )
        {
          v19 = 4 * (*(unsigned __int8 *)(v6 + 12) >> 4);
          v20 = *(struct _NET_BUFFER **)(v9[1] + 8);
          CurrentMdlOffset = v20->CurrentMdlOffset;
          if ( CurrentMdlOffset < v19 )
          {
            LODWORD(v6) = NdisRetreatNetBufferDataStart(v20, v19, 0, NetioAllocateMdl);
          }
          else
          {
            v20->DataOffset -= v19;
            LODWORD(v6) = CurrentMdlOffset - v19;
            v20->DataLength += v19;
            v20->CurrentMdlOffset = v6;
          }
          *((_DWORD *)v9 + 12) -= v19;
        }
      }
      v9 = (__int64 *)*v9;
      if ( v9 == a3 )
        return v6;
    }
    v13 = *(_WORD *)v12;
    v14 = 4 * (*(unsigned __int8 *)(v12 + 12) >> 4);
    v15 = *(_WORD *)(a1 + 24);
    v16 = *((_DWORD *)v9 + 12) - v14;
    if ( v15 == 2 )
    {
      v17 = WfpInTransportShimV4Discard(
              v9[4],
              v9[3],
              6,
              v13,
              v9[2] & 1,
              v16,
              v14,
              v9[7],
              *((_DWORD *)v9 + 16),
              v9[1],
              4);
    }
    else
    {
      v18 = 1;
      if ( v15 != 23 )
        goto LABEL_8;
      v17 = WfpInTransportShimV6Discard(
              v9[4],
              v9[3],
              6,
              v13,
              v9[2] & 1,
              v16,
              v14,
              v9[7],
              *((_DWORD *)v9 + 16),
              v9[1],
              4);
    }
    v18 = v17;
LABEL_8:
    if ( dword_14022C424 )
    {
      v27 = 0LL;
      if ( (byte_14023682C & 8) != 0 )
        McTemplateK0ppqqq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          &v27,
          0LL,
          0LL,
          8,
          v18,
          0,
          v24,
          v25);
    }
    goto LABEL_11;
  }
  return v6;
}
