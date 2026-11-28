/*
 * XREFs of Icmpv6pHandleEchoReplyAndError @ 0x1400F8D3C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x1401349D0 (Icmpv6ReceiveControlMessage.c)
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     IppInsertEchoRequest @ 0x14002990C (IppInsertEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1400F9A54 (IppFindEchoRequestForReply.c)
 *     IppNotifyEchoRequestChange @ 0x1400F9AA0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1400F9BC4 (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1400F9BFC (IppDereferenceEchoRequest.c)
 */

void __fastcall Icmpv6pHandleEchoReplyAndError(
        unsigned __int8 a1,
        unsigned __int8 a2,
        ULONG a3,
        __int64 a4,
        ULONG *p_CurrentMdlOffset)
{
  __int64 v5; // rbp
  ULONG *v6; // r15
  int v8; // r13d
  struct _NET_BUFFER *v11; // rdi
  KIRQL v12; // r12
  __int64 v13; // rdx
  __int64 EchoRequestForReply; // rax
  __int64 v15; // rbx
  __int64 v16; // rbp
  PMDL CurrentMdl; // rax
  unsigned int v18; // edx
  _DWORD *v19; // r14
  int v20; // ebp
  LARGE_INTEGER v21; // rax
  __int64 DataLength; // rax
  __int64 v23; // rdx
  KIRQL v24; // r10
  __int64 v25; // [rsp+40h] [rbp-48h] BYREF
  ULONGLONG *p_Region; // [rsp+48h] [rbp-40h]
  char v28; // [rsp+A0h] [rbp+18h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = p_CurrentMdlOffset;
  v8 = a2;
  v11 = *(struct _NET_BUFFER **)(v5 + 8);
  PerformanceFrequency.QuadPart = 0LL;
  v25 = 0LL;
  v28 = 0;
  *(_DWORD *)(v5 + 140) = 0;
  if ( v6 )
    a3 = v6[1];
  v12 = KeAcquireSpinLockRaiseToDpc(&qword_1402291F0);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_140229180, v13, *(_QWORD *)(a4 + 200), a3);
  v15 = EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest(EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
    KeAcquireSpinLockAtDpcLevel(&qword_140229200);
    RtlCleanupTimerWheelEntry(qword_1402291F8, v15 + 32, &v28);
    KeReleaseSpinLockFromDpcLevel(&qword_140229200);
    KeReleaseSpinLockFromDpcLevel(&qword_1402291F0);
    v16 = *(_QWORD *)(a4 + 280);
    p_Region = &v11->Link.Region;
    CurrentMdl = v11->CurrentMdl;
    v18 = v11->CurrentMdlOffset + 8;
    p_CurrentMdlOffset = &v11->CurrentMdlOffset;
    if ( v18 >= CurrentMdl->ByteCount )
    {
      NdisAdvanceNetBufferDataStart(v11, 8u, 0, 0LL);
    }
    else
    {
      v11->DataOffset += 8;
      v11->DataLength -= 8;
      v11->CurrentMdlOffset = v18;
    }
    *(_DWORD *)(a4 + 48) += 8;
    v19 = (_DWORD *)(v15 + 192);
    if ( v6 || *(_DWORD *)(v15 + 172) >= v11->DataLength + *v19 )
    {
      *(_OWORD *)(v15 + 148) = *(_OWORD *)(v16 + 8);
      *(_DWORD *)(v15 + 164) = *(_DWORD *)(a4 + 272);
      v21 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(_BYTE *)(v15 + 140) = *(_BYTE *)(v16 + 7);
      *(_BYTE *)(v15 + 141) = (16 * *(_BYTE *)v16) | (*(_DWORD *)v16 >> 12) & 0xC;
      *(_DWORD *)(v15 + 144) = 1000 * (v21.QuadPart - *(_QWORD *)(v15 + 80)) / PerformanceFrequency.QuadPart;
      if ( v6 )
      {
        *(_DWORD *)(v15 + 136) = 0;
        v20 = -1073741823;
        *(_DWORD *)(v15 + 128) = a1;
        *(_DWORD *)(v15 + 124) = 1;
        *(_DWORD *)(v15 + 132) = v8;
      }
      else
      {
        DataLength = v11->DataLength;
        v20 = 0;
        *(_DWORD *)(v15 + 136) = DataLength;
        if ( v11->DataLength )
          RtlCopyMdlToMdl(*p_Region, *p_CurrentMdlOffset, *(_QWORD *)(v15 + 72), (unsigned int)*v19, DataLength, &v25);
      }
    }
    else
    {
      v20 = -1073741789;
      LogIcmpReceiveDrop((__int64)&Ipv6Global, a1, v8, 0xFu, 35, (__int64 *)a4, 0, -536854075);
    }
    MmUnlockPages(*(PMDL *)(v15 + 72));
    IoFreeMdl(*(PMDL *)(v15 + 72));
    *(_QWORD *)(v15 + 72) = 0LL;
    *(_DWORD *)(v15 + 120) = v20;
    *(_DWORD *)(v15 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v15) )
    {
      _InterlockedIncrement(dword_140229210);
      KeReleaseSpinLock((PKSPIN_LOCK)v15, v12);
      KeAcquireSpinLockRaiseToDpc(&qword_1402291F0);
      IppInsertEchoRequest((__int64)&unk_140229180, v23, v15);
      KeReleaseSpinLock(&qword_1402291F0, v24);
    }
    else
    {
      *(_DWORD *)(v15 + 68) |= 6u;
      KeReleaseSpinLock((PKSPIN_LOCK)v15, v12);
      IppDereferenceEchoRequest((PVOID)v15);
    }
  }
  else
  {
    KeReleaseSpinLock(&qword_1402291F0, v12);
    *(_DWORD *)(v5 + 140) = -1073741250;
    LogIcmpReceiveDrop((__int64)&Ipv6Global, a1, v8, 0xEu, 62, (__int64 *)a4, 8, -536854075);
  }
}
