/*
 * XREFs of Icmpv4pHandleEchoReplyAndError @ 0x1C00AE6B8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00ADE40 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C0178FD0 (Icmpv4ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     IppNotifyEchoRequestChange @ 0x1C00A4BF0 (IppNotifyEchoRequestChange.c)
 *     IppFindEchoRequestForReply @ 0x1C00A4CC0 (IppFindEchoRequestForReply.c)
 *     IppInsertEchoRequest @ 0x1C00A573C (IppInsertEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C00A59BC (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1C00A59EC (IppDereferenceEchoRequest.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

void __fastcall Icmpv4pHandleEchoReplyAndError(int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  int v6; // r12d
  __int64 v7; // rax
  struct _NET_BUFFER *v11; // rsi
  char v12; // bp
  KIRQL v13; // r14
  __int64 v14; // rdx
  __int64 *EchoRequestForReply; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  LARGE_INTEGER v18; // rax
  __int64 v19; // rax
  unsigned __int8 v20; // al
  __int64 v21; // rdx
  __int64 v22; // rdx
  KIRQL v23; // r10
  _BYTE v24[72]; // [rsp+30h] [rbp-48h] BYREF
  char v26; // [rsp+90h] [rbp+18h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = 0;
  v7 = a5;
  *(_DWORD *)(v5 + 140) = 0;
  v11 = *(struct _NET_BUFFER **)(v5 + 8);
  if ( v7 )
  {
    a3 = *(_DWORD *)(v7 + 4);
    v12 = 0;
  }
  else
  {
    v12 = 1;
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&qword_1C01BD890);
  EchoRequestForReply = IppFindEchoRequestForReply((__int64 **)&unk_1C01BD820, v14, a3);
  v16 = (__int64)EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest((__int64)EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
    KeAcquireSpinLockAtDpcLevel(&qword_1C01BD8A0);
    RtlCleanupTimerWheelEntry(qword_1C01BD898, v16 + 32, &v26);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01BD8A0);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01BD890);
    v17 = *(_QWORD *)(a4 + 272);
    NetioAdvanceNetBuffer(v11, 8u);
    *(_DWORD *)(a4 + 48) += 8;
    if ( v12
      && *(unsigned int *)(v16 + 164) < (unsigned __int64)(v11->DataLength
                                                         + *(_DWORD *)(v16 + 184)
                                                         + (unsigned __int8)(4 * (*(_BYTE *)v17 & 0xF)))
                                      - 20 )
    {
      v6 = -1073741789;
    }
    else
    {
      *(_DWORD *)(v16 + 148) = *(_DWORD *)(v17 + 12);
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(_BYTE *)(v16 + 140) = *(_BYTE *)(v17 + 8);
      *(_BYTE *)(v16 + 141) = *(_BYTE *)(v17 + 1) >> 2;
      *(_BYTE *)(v16 + 152) ^= (*(_BYTE *)(v16 + 152) ^ (4 * (*(_WORD *)(v17 + 6) >> 5))) & 4;
      *(_BYTE *)(v16 + 152) ^= (*(_BYTE *)(v16 + 152) ^ (2 * (*(_WORD *)(v17 + 6) >> 6))) & 2;
      if ( v12 )
      {
        *(_DWORD *)(v16 + 136) = v11->DataLength;
        *(_BYTE *)(v16 + 153) = 4 * (*(_BYTE *)v17 & 0xF) - 20;
      }
      else
      {
        *(_DWORD *)(v16 + 136) = 0;
        *(_BYTE *)(v16 + 153) = 0;
      }
      *(_DWORD *)(v16 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v16 + 80)) / PerformanceFrequency.QuadPart;
      if ( v12 )
      {
        v19 = *(unsigned int *)(v16 + 136);
        *(_DWORD *)(v16 + 124) = 0;
        if ( (_DWORD)v19 )
        {
          RtlCopyMdlToMdl(
            v11->Link.Region,
            v11->CurrentMdlOffset,
            *(_QWORD *)(v16 + 72),
            *(unsigned int *)(v16 + 184),
            v19,
            v24);
          goto LABEL_11;
        }
        if ( *(_BYTE *)(v16 + 153) )
        {
LABEL_11:
          v20 = *(_BYTE *)(v16 + 153);
          if ( v20 )
            RtlCopyBufferToMdl(
              v17 + 20,
              *(_QWORD *)(v16 + 72),
              (unsigned int)(*(_DWORD *)(v16 + 136) + *(_DWORD *)(v16 + 184)),
              v20,
              v24);
        }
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
    v21 = *(_QWORD *)(v16 + 56);
    *(_DWORD *)(v16 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v16, v21) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 56) + 17776LL));
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      KeAcquireSpinLockRaiseToDpc(&qword_1C01BD890);
      IppInsertEchoRequest((__int64)&unk_1C01BD820, v22, v16);
      KeReleaseSpinLock(&qword_1C01BD890, v23);
    }
    else
    {
      *(_DWORD *)(v16 + 68) |= 6u;
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      IppDereferenceEchoRequest(v16);
    }
    return;
  }
  KeReleaseSpinLock(&qword_1C01BD890, v13);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 39LL, &WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids);
  }
  *(_DWORD *)(v5 + 140) = -1073741250;
}
