/*
 * XREFs of TcpDiscardReceive
 * Callers:
 *     TcpInspectListenerReceive
 *     TcpSynTcbReceive
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     TcpLogPacketDiscard
 *     TcpResetSend
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

void __fastcall TcpDiscardReceive(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, int a6)
{
  __int64 v8; // rbx
  int v10; // r14d
  __int64 v11; // rdi
  unsigned __int16 v12; // r10
  unsigned __int16 v13; // r9
  unsigned int v14; // r8d
  __int16 v15; // ax
  unsigned int v16; // edx
  int v17; // eax
  int v18; // r15d
  __int64 v19; // rax
  ULONG v20; // edi
  _NET_BUFFER *v21; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-90h]
  __int64 v25; // [rsp+30h] [rbp-88h]
  __int64 v26; // [rsp+38h] [rbp-80h]
  unsigned int LockArray_high; // [rsp+60h] [rbp-58h]
  GUID v28; // [rsp+68h] [rbp-50h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = a2;
  if ( a2 != a3 )
  {
    v10 = 4;
    if ( a4 != 1073741862 )
    {
      v10 = 7;
    }
    while ( 1 )
    {
      v11 = *(_QWORD *)(v8 + 80);
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 140LL) = a4;
      TcpLogPacketDiscard(a1, (__int64 *)v8, v10, a6);
      if ( !a5 )
      {
        break;
      }
      v18 = 0;
      v23 = 192LL * LockArray_high;
      ++*(_DWORD *)(v23 + *(_QWORD *)(a1 + 128) + 96);
      if ( (*(_BYTE *)(v11 + 13) & 4) == 0 )
      {
        ++*(_DWORD *)(v23 + *(_QWORD *)(a1 + 128) + 100);
LABEL_11:
        if ( (*(_BYTE *)(v11 + 13) & 4) == 0 && v18 == 1 )
        {
          LODWORD(v26) = 0;
          TcpResetSend(
            0LL,
            v11,
            a1,
            *(_QWORD *)(v8 + 32),
            *(IN6_ADDR **)(v8 + 24),
            *(_DWORD *)(v8 + 20),
            *(_BYTE *)(v8 + 16) & 1,
            v26);
        }
      }
      if ( (*(_BYTE *)(v8 + 16) & 8) == 0 )
      {
        v19 = *(_QWORD *)(v8 + 80);
        if ( v19 )
        {
          v20 = 4 * (*(unsigned __int8 *)(v19 + 12) >> 4);
          v21 = *(_NET_BUFFER **)(*(_QWORD *)(v8 + 8) + 8LL);
          CurrentMdlOffset = v21->CurrentMdlOffset;
          if ( CurrentMdlOffset < v20 )
          {
            NdisRetreatNetBufferDataStart(v21, v20, 0, NetioAllocateMdl);
          }
          else
          {
            v21->DataOffset -= v20;
            v21->DataLength += v20;
            v21->CurrentMdlOffset = CurrentMdlOffset - v20;
          }
          *(_DWORD *)(v8 + 48) -= v20;
        }
      }
      v8 = *(_QWORD *)v8;
      if ( v8 == a3 )
      {
        return;
      }
    }
    v12 = *(_WORD *)v11;
    v13 = *(_WORD *)(v11 + 2);
    v14 = 4 * (*(unsigned __int8 *)(v11 + 12) >> 4);
    v15 = *(_WORD *)(a1 + 24);
    v16 = *(_DWORD *)(v8 + 48) - v14;
    if ( v15 == 2 )
    {
      v17 = WfpInTransportShimV4Discard(
              *(_QWORD *)(v8 + 32),
              *(unsigned int **)(v8 + 24),
              6,
              v13,
              v12,
              *(_BYTE *)(v8 + 16) & 1,
              v16,
              v14,
              *(int ***)(v8 + 56),
              *(_DWORD *)(v8 + 64),
              *(_QWORD *)(v8 + 8),
              4);
    }
    else
    {
      v18 = 1;
      if ( v15 != 23 )
      {
        goto LABEL_8;
      }
      v17 = WfpInTransportShimV6Discard(
              *(_QWORD *)(v8 + 32),
              *(_DWORD **)(v8 + 24),
              6,
              v13,
              v12,
              *(_BYTE *)(v8 + 16) & 1,
              v16,
              v14,
              *(int ***)(v8 + 56),
              *(_DWORD *)(v8 + 64),
              *(_QWORD *)(v8 + 8),
              4);
    }
    v18 = v17;
LABEL_8:
    if ( dword_14022C424 )
    {
      v28 = 0LL;
      if ( (unk_14023682C & 8) != 0 )
      {
        LODWORD(v26) = 0;
        LODWORD(v25) = v18;
        LODWORD(v24) = 8;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          &v28,
          0LL,
          0LL,
          v24,
          v25,
          v26);
      }
    }
    goto LABEL_11;
  }
}
