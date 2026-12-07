/*
 * XREFs of TcpResetSend
 * Callers:
 *     TcpDiscardReceive
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpSynTcbReceive
 *     TcpTcbCarefulDatagram
 *     TcpTcbReceive
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetSetSockAddr
 *     IppSendDatagramsCommon
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 *     TcpQueryMicrosecondCount
 *     TcpTimerUpdateOnDemandQuotas
 */

void __fastcall TcpResetSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, IN6_ADDR *a5, int a6, char a7)
{
  unsigned int LockArray_high; // ecx
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rcx
  _BYTE *v14; // rdi
  __int64 v15; // rsi
  char v16; // al
  BOOL v17; // ecx
  unsigned __int32 v18; // edx
  char v19; // al
  unsigned __int32 v20; // edx
  __int64 v21; // rcx
  int v22; // r15d
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 *v26; // rcx
  __int64 (__fastcall *v27)(); // rax
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // rdx
  _DWORD *v31; // rbx
  bool v32; // sf
  unsigned __int64 MicrosecondCount; // rax
  IN_ADDR *v34; // rax
  __int16 v35; // cx
  char *v36; // r15
  UCHAR v37; // al
  __int64 v38; // r8
  __int16 Priority; // [rsp+28h] [rbp-D8h]
  int v40; // [rsp+60h] [rbp-A0h] BYREF
  IN_ADDR *v41; // [rsp+68h] [rbp-98h]
  _QWORD v42[34]; // [rsp+70h] [rbp-90h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v41 = (IN_ADDR *)LockArray_high;
  v40 = 0;
  if ( a7
    || (v31 = (char *)TimerTable + 240 * LockArray_high, v32 = v31[56] - 1 < 0, --v31[56], !v32)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        TcpTimerUpdateOnDemandQuotas(v31, MicrosecondCount / 0x3E8),
        v32 = v31[56] - 1 < 0,
        --v31[56],
        !v32) )
  {
    v11 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpSendNetBufferListPool,
            260LL,
            20LL,
            8LL,
            (__int64)TcpSendDatagramsComplete,
            0LL);
    if ( v11 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
      {
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 10LL) + *(_QWORD *)(v11 + 16) + 16LL) = 0LL;
      }
      v12 = *(_QWORD *)(v11 + 8);
      v13 = *(_QWORD *)(v12 + 8);
      if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
      {
        v14 = *(_BYTE **)(v13 + 24);
      }
      else
      {
        v14 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v15 = *(unsigned int *)(v12 + 16);
      *(_WORD *)&v14[v15] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v14[v15 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        *(_DWORD *)&v14[v15 + 4] = *(_DWORD *)(a2 + 8);
        v19 = 4;
        v20 = *(_DWORD *)(a2 + 8);
      }
      else
      {
        *(_DWORD *)&v14[v15 + 4] = 0;
        v16 = *(_BYTE *)(a2 + 13);
        v17 = (v16 & 2) != 0;
        v18 = (v16 & 1) + _byteswap_ulong(*(_DWORD *)(a2 + 4));
        v19 = 20;
        v20 = _byteswap_ulong(v17 + v18);
      }
      *(_DWORD *)&v14[v15 + 8] = v20;
      v14[v15 + 13] = v19;
      *(_DWORD *)&v14[v15 + 14] = 0;
      v14[v15 + 12] = 80;
      *(_WORD *)&v14[v15 + 18] = 0;
      v21 = 192LL * (_QWORD)v41;
      ++*(_QWORD *)(v21 + *(_QWORD *)(a3 + 128) + 56);
      ++*(_DWORD *)(v21 + *(_QWORD *)(a3 + 128) + 68);
      v40 = *(_DWORD *)&v14[v15];
      if ( unk_140236821 < 0 )
      {
        v34 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0, a4, *(_WORD *)&v14[v15]);
        v35 = *(_WORD *)(a3 + 24);
        Priority = *(_WORD *)&v14[v15 + 2];
        v36 = (char *)InetSockAddrStorage + 128 * (__int64)((2 * HIDWORD(KeGetPcr()[1].LockArray)) | 1);
        v41 = v34;
        InetSetSockAddr(v35, 0, (__int64)v36, a5, a6, Priority);
        if ( unk_140236821 < 0 )
        {
          v37 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v37, v38, a1);
        }
      }
      if ( a1 )
      {
        v22 = *(_DWORD *)(a1 + 444);
      }
      else
      {
        v22 = 0;
      }
      memset(v42, 0, 0xD0uLL);
      v42[14] = a4;
      v42[0] = v11;
      v42[10] = 0LL;
      LODWORD(v42[9]) = 0;
      LOWORD(v42[7]) = 6;
      v42[3] = 0LL;
      v42[2] = &v40;
      HIDWORD(v42[7]) = 4 * ((unsigned __int8)v14[v15 + 12] >> 4);
      v23 = *(__int64 **)(a4 + 8);
      v42[1] = 0LL;
      LODWORD(v42[17]) = a6;
      LOWORD(v42[6]) = 16;
      v24 = *v23;
      v42[18] = a5;
      v25 = *(_QWORD *)(a3 + 48);
      v42[19] = v24;
      v26 = *(__int64 **)(a3 + 40);
      LOWORD(v42[8]) = 0;
      HIDWORD(v42[8]) = v22;
      v27 = *(__int64 (__fastcall **)())(v25 + 16);
      if ( v27 == IpNlpSendDatagrams )
      {
        v28 = *v26;
        v29 = *(unsigned __int16 *)(v26[5] + 4);
        *(_DWORD *)(v11 + 136) &= ~0x2000000u;
        v30 = v26[5];
        if ( (*(_BYTE *)(v30 + 14) & 0x10) != 0 )
        {
          IppSendDatagramsCommon(0, *(_BYTE *)(v30 + 14), *v26, *(_QWORD *)(v28 + 72 * (v29 + 7) + 64), v42);
        }
        else
        {
          IppSendDatagramsCommon(0, *(_BYTE *)(v30 + 14), *v26, v42[1], v42);
        }
      }
      else
      {
        ((void (__fastcall *)(__int64 *, _QWORD *))v27)(v26, v42);
      }
    }
  }
}
