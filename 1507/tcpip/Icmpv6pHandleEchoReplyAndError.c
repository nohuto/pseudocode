/*
 * XREFs of Icmpv6pHandleEchoReplyAndError @ 0x1C0077690
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C017EC30 (Icmpv6ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     IppNotifyEchoRequestChange @ 0x1C00A4BF0 (IppNotifyEchoRequestChange.c)
 *     IppFindEchoRequestForReply @ 0x1C00A4CC0 (IppFindEchoRequestForReply.c)
 *     IppInsertEchoRequest @ 0x1C00A573C (IppInsertEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C00A59BC (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1C00A59EC (IppDereferenceEchoRequest.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

void __fastcall Icmpv6pHandleEchoReplyAndError(int a1, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  int v6; // r15d
  __int64 v7; // rax
  __int64 v11; // rdi
  char v12; // bp
  KIRQL v13; // r14
  __int64 v14; // rdx
  __int64 EchoRequestForReply; // rax
  __int64 v16; // rbx
  __int64 v17; // rsi
  LARGE_INTEGER v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  KIRQL v21; // r10
  _BYTE v22[72]; // [rsp+30h] [rbp-48h] BYREF
  char v24; // [rsp+90h] [rbp+18h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = 0;
  v7 = a5;
  v11 = *(_QWORD *)(v5 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  if ( v7 )
  {
    a3 = *(_DWORD *)(v7 + 4);
    v12 = 0;
  }
  else
  {
    v12 = 1;
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&qword_1C01B8550);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_1C01B84E0, v14, a3);
  v16 = EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest(EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
    KeAcquireSpinLockAtDpcLevel(&qword_1C01B8560);
    RtlCleanupTimerWheelEntry(qword_1C01B8558, v16 + 32, &v24);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01B8560);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01B8550);
    v17 = *(_QWORD *)(a4 + 272);
    NetioAdvanceNetBuffer(v11, 8LL);
    *(_DWORD *)(a4 + 48) += 8;
    if ( v12 && *(_DWORD *)(v16 + 172) < (unsigned int)(*(_DWORD *)(v11 + 24) + *(_DWORD *)(v16 + 192)) )
    {
      v6 = -1073741789;
    }
    else
    {
      *(_OWORD *)(v16 + 148) = *(_OWORD *)(v17 + 8);
      *(_DWORD *)(v16 + 164) = *(_DWORD *)(a4 + 264);
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(_BYTE *)(v16 + 140) = *(_BYTE *)(v17 + 7);
      *(_BYTE *)(v16 + 141) = 16 * *(_BYTE *)v17 + ((*(_DWORD *)v17 >> 12) & 0xC);
      *(_DWORD *)(v16 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v16 + 80)) / PerformanceFrequency.QuadPart;
      if ( v12 )
        *(_DWORD *)(v16 + 136) = *(_DWORD *)(v11 + 24);
      else
        *(_DWORD *)(v16 + 136) = 0;
      if ( v12 )
      {
        if ( *(_DWORD *)(v11 + 24) )
          RtlCopyMdlToMdl(
            *(_QWORD *)(v11 + 8),
            *(unsigned int *)(v11 + 16),
            *(_QWORD *)(v16 + 72),
            *(unsigned int *)(v16 + 192),
            *(unsigned int *)(v16 + 136),
            v22);
      }
      else
      {
        v6 = -1073741823;
        *(_DWORD *)(v16 + 128) = a1;
        *(_DWORD *)(v16 + 124) = 1;
        *(_DWORD *)(v16 + 132) = a2;
      }
    }
    MmUnlockPages(*(PMDL *)(v16 + 72));
    IoFreeMdl(*(PMDL *)(v16 + 72));
    *(_QWORD *)(v16 + 72) = 0LL;
    *(_DWORD *)(v16 + 120) = v6;
    v19 = *(_QWORD *)(v16 + 56);
    *(_DWORD *)(v16 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v16, v19) )
    {
      _InterlockedIncrement(dword_1C01B8570);
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      KeAcquireSpinLockRaiseToDpc(&qword_1C01B8550);
      IppInsertEchoRequest(&unk_1C01B84E0, v20, v16);
      KeReleaseSpinLock(&qword_1C01B8550, v21);
    }
    else
    {
      *(_DWORD *)(v16 + 68) |= 6u;
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      IppDereferenceEchoRequest(v16);
    }
  }
  else
  {
    KeReleaseSpinLock(&qword_1C01B8550, v13);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_02fba691aaad04deb3e17d6396bb1a8c_Traceguids);
    }
    *(_DWORD *)(v5 + 140) = -1073741250;
  }
}
