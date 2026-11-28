/*
 * XREFs of TcpResetSend @ 0x14000AD04
 * Callers:
 *     TcpDiscardReceive @ 0x140006760 (TcpDiscardReceive.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x14002B7BC (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1400467E0 (TcpTimerUpdateOnDemandQuotas.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x140123138 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, char a7, char a8)
{
  __int64 v8; // r13
  __int64 result; // rax
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rcx
  _BYTE *v15; // rdi
  __int64 v16; // rsi
  char v17; // al
  BOOL v18; // ecx
  unsigned __int32 v19; // edx
  char v20; // al
  unsigned __int32 v21; // edx
  __int64 v22; // rcx
  int v23; // r15d
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rcx
  __int64 (__fastcall *v28)(); // rax
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r9
  char *v33; // rbx
  bool v34; // sf
  unsigned __int64 MicrosecondCount; // rax
  __int64 v36; // rax
  int LockArray_high; // edx
  int v38; // ecx
  char *v39; // r15
  UCHAR v40; // al
  int v41; // r8d
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int16 Priority; // [rsp+28h] [rbp-D8h]
  int v44; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h]
  _QWORD v46[34]; // [rsp+70h] [rbp-90h] BYREF

  v8 = a1;
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  v45 = (unsigned int)a1;
  v44 = 0;
  if ( a7
    || (v33 = (char *)TimerTable + 240 * (unsigned int)a1,
        v34 = *((_DWORD *)v33 + 56) - 1 < 0,
        --*((_DWORD *)v33 + 56),
        !v34)
    || (MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL),
        result = TcpTimerUpdateOnDemandQuotas(v33, MicrosecondCount / 0x3E8),
        v34 = *((_DWORD *)v33 + 56) - 1 < 0,
        --*((_DWORD *)v33 + 56),
        !v34) )
  {
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
    v12 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 10LL) + *(_QWORD *)(v12 + 16) + 16LL) = 0LL;
      v13 = *(_QWORD *)(v12 + 8);
      v14 = *(_QWORD *)(v13 + 8);
      if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
        v15 = *(_BYTE **)(v14 + 24);
      else
        v15 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
      v16 = *(unsigned int *)(v13 + 16);
      *(_WORD *)&v15[v16] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v15[v16 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        *(_DWORD *)&v15[v16 + 4] = *(_DWORD *)(a2 + 8);
        v20 = 4;
        v21 = *(_DWORD *)(a2 + 8);
      }
      else
      {
        *(_DWORD *)&v15[v16 + 4] = 0;
        v17 = *(_BYTE *)(a2 + 13);
        v18 = (v17 & 2) != 0;
        v19 = (v17 & 1) + _byteswap_ulong(*(_DWORD *)(a2 + 4));
        v20 = 20;
        v21 = _byteswap_ulong(v18 + v19);
      }
      *(_DWORD *)&v15[v16 + 8] = v21;
      v15[v16 + 13] = v20;
      *(_DWORD *)&v15[v16 + 14] = 0;
      v15[v16 + 12] = 80;
      *(_WORD *)&v15[v16 + 18] = 0;
      v22 = 192 * v45;
      ++*(_QWORD *)(v22 + *(_QWORD *)(a3 + 128) + 56);
      ++*(_DWORD *)(v22 + *(_QWORD *)(a3 + 128) + 68);
      v44 = *(_DWORD *)&v15[v16];
      if ( byte_140236821 < 0 )
      {
        v36 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0LL, a4, *(unsigned __int16 *)&v15[v16]);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v38 = *(unsigned __int16 *)(a3 + 24);
        Priority = *(_WORD *)&v15[v16 + 2];
        v39 = (char *)InetSockAddrStorage + 128 * (__int64)((2 * LockArray_high) | 1);
        v45 = v36;
        InetSetSockAddr(v38, 0, (_DWORD)InetSockAddrStorage + (((2 * LockArray_high) | 1) << 7), a5, a6, Priority);
        if ( byte_140236821 < 0 )
        {
          v40 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v40,
            v41,
            v8,
            BugCheckOnFailure,
            v41,
            v40,
            v45,
            v40,
            (__int64)v39,
            a8);
        }
      }
      if ( v8 )
        v23 = *(_DWORD *)(v8 + 444);
      else
        v23 = 0;
      memset(v46, 0, 0xD0uLL);
      v46[14] = a4;
      v46[0] = v12;
      v46[10] = 0LL;
      LODWORD(v46[9]) = 0;
      LOWORD(v46[7]) = 6;
      v46[3] = 0LL;
      v46[2] = &v44;
      HIDWORD(v46[7]) = 4 * ((unsigned __int8)v15[v16 + 12] >> 4);
      v24 = *(__int64 **)(a4 + 8);
      v46[1] = 0LL;
      LODWORD(v46[17]) = a6;
      LOWORD(v46[6]) = 16;
      v25 = *v24;
      v46[18] = a5;
      v26 = *(_QWORD *)(a3 + 48);
      v46[19] = v25;
      v27 = *(__int64 **)(a3 + 40);
      LOWORD(v46[8]) = 0;
      HIDWORD(v46[8]) = v23;
      v28 = *(__int64 (__fastcall **)())(v26 + 16);
      if ( v28 == IpNlpSendDatagrams )
      {
        v29 = *v27;
        v30 = *(unsigned __int16 *)(v27[5] + 4);
        *(_DWORD *)(v12 + 136) &= ~0x2000000u;
        v31 = v27[5];
        if ( (*(_BYTE *)(v31 + 14) & 0x10) != 0 )
          v32 = *(_QWORD *)(v29 + 72 * (v30 + 7) + 64);
        else
          LODWORD(v32) = v46[1];
        LOBYTE(v31) = *(_BYTE *)(v31 + 14);
        return IppSendDatagramsCommon(0, v31, *v27, v32, (__int64)v46);
      }
      else
      {
        return ((__int64 (__fastcall *)(__int64 *, _QWORD *))v28)(v27, v46);
      }
    }
  }
  return result;
}
