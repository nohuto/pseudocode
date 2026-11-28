/*
 * XREFs of Icmpv4pHandleEchoReplyAndError @ 0x1400F95E8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4ReceiveControlMessage @ 0x1400F9100 (Icmpv4ReceiveControlMessage.c)
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     IppInsertEchoRequest @ 0x14002990C (IppInsertEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1400F9A54 (IppFindEchoRequestForReply.c)
 *     IppNotifyEchoRequestChange @ 0x1400F9AA0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1400F9BC4 (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1400F9BFC (IppDereferenceEchoRequest.c)
 */

void __fastcall Icmpv4pHandleEchoReplyAndError(
        unsigned __int8 a1,
        unsigned __int8 a2,
        ULONG a3,
        __int64 a4,
        ULONG *p_CurrentMdlOffset)
{
  __int64 v5; // r14
  ULONG *v6; // rbp
  int v8; // r15d
  int v10; // r12d
  struct _NET_BUFFER *v11; // rdi
  __int64 v12; // rdx
  __int64 EchoRequestForReply; // rax
  __int64 v14; // rbx
  __int64 v15; // r13
  PMDL CurrentMdl; // rax
  unsigned int v17; // ecx
  _DWORD *v18; // r14
  LARGE_INTEGER v19; // r9
  char v20; // dl
  ULONG DataLength; // r8d
  char v22; // cl
  int v23; // edi
  __int64 v24; // rdx
  KIRQL v25; // r10
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-58h] BYREF
  __int64 v27; // [rsp+48h] [rbp-50h] BYREF
  ULONGLONG *p_Region; // [rsp+50h] [rbp-48h]
  KIRQL NewIrql; // [rsp+B0h] [rbp+18h]
  char v30; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = p_CurrentMdlOffset;
  v8 = a2;
  v10 = a1;
  v11 = *(struct _NET_BUFFER **)(v5 + 8);
  PerformanceFrequency.QuadPart = 0LL;
  v27 = 0LL;
  v30 = 0;
  *(_DWORD *)(v5 + 140) = 0;
  if ( v6 )
    a3 = v6[1];
  NewIrql = KeAcquireSpinLockRaiseToDpc(&qword_1402227F0);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_140222780, v12, *(_QWORD *)(a4 + 200), a3);
  v14 = EchoRequestForReply;
  if ( !EchoRequestForReply )
  {
    KeReleaseSpinLock(&qword_1402227F0, NewIrql);
    *(_DWORD *)(v5 + 140) = -1073741250;
    LogIcmpReceiveDrop((__int64)&Ipv4Global, v10, v8, 0xEu, 62, (__int64 *)a4, 8, -536854127);
    return;
  }
  IppRemoveEchoRequest(EchoRequestForReply);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v14);
  KeAcquireSpinLockAtDpcLevel(&qword_140222800);
  RtlCleanupTimerWheelEntry(qword_1402227F8, v14 + 32, &v30);
  KeReleaseSpinLockFromDpcLevel(&qword_140222800);
  KeReleaseSpinLockFromDpcLevel(&qword_1402227F0);
  v15 = *(_QWORD *)(a4 + 280);
  p_Region = &v11->Link.Region;
  CurrentMdl = v11->CurrentMdl;
  v17 = v11->CurrentMdlOffset + 8;
  p_CurrentMdlOffset = &v11->CurrentMdlOffset;
  if ( v17 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v11, 8u, 0, 0LL);
  }
  else
  {
    v11->DataOffset += 8;
    v11->DataLength -= 8;
    v11->CurrentMdlOffset = v17;
  }
  *(_DWORD *)(a4 + 48) += 8;
  v18 = (_DWORD *)(v14 + 184);
  if ( v6
    || *(unsigned int *)(v14 + 164) >= (unsigned __int64)(v11->DataLength
                                                        + *v18
                                                        + (unsigned __int8)(4 * (*(_BYTE *)v15 & 0xF)))
                                     - 20 )
  {
    *(_DWORD *)(v14 + 148) = *(_DWORD *)(v15 + 12);
    v19 = KeQueryPerformanceCounter(&PerformanceFrequency);
    *(_BYTE *)(v14 + 140) = *(_BYTE *)(v15 + 8);
    *(_BYTE *)(v14 + 141) = *(_BYTE *)(v15 + 1) >> 2;
    v20 = *(_BYTE *)(v14 + 152) ^ (*(_BYTE *)(v14 + 152) ^ (4 * (*(_WORD *)(v15 + 6) >> 5))) & 4;
    *(_BYTE *)(v14 + 152) = v20;
    *(_BYTE *)(v14 + 152) = v20 ^ (v20 ^ (2 * (*(_WORD *)(v15 + 6) >> 6))) & 2;
    if ( v6 )
    {
      v22 = 0;
      *(_DWORD *)(v14 + 136) = 0;
      DataLength = 0;
    }
    else
    {
      DataLength = v11->DataLength;
      *(_DWORD *)(v14 + 136) = DataLength;
      v22 = 4 * (*(_BYTE *)v15 & 0xF) - 20;
    }
    *(_BYTE *)(v14 + 153) = v22;
    *(_DWORD *)(v14 + 144) = 1000 * (v19.QuadPart - *(_QWORD *)(v14 + 80)) / PerformanceFrequency.QuadPart;
    if ( v6 )
    {
      *(_DWORD *)(v14 + 128) = v10;
      v23 = -1073741823;
      *(_DWORD *)(v14 + 132) = v8;
      *(_DWORD *)(v14 + 124) = 1;
    }
    else
    {
      v23 = 0;
      *(_DWORD *)(v14 + 124) = 0;
      if ( DataLength )
      {
        RtlCopyMdlToMdl(*p_Region, *p_CurrentMdlOffset, *(_QWORD *)(v14 + 72), (unsigned int)*v18, DataLength, &v27);
        goto LABEL_13;
      }
      if ( v22 )
      {
LABEL_13:
        if ( *(_BYTE *)(v14 + 153) )
          RtlCopyBufferToMdl(
            v15 + 20,
            *(_QWORD *)(v14 + 72),
            (unsigned int)(*(_DWORD *)(v14 + 136) + *v18),
            *(unsigned __int8 *)(v14 + 153),
            &v27);
      }
    }
  }
  else
  {
    v23 = -1073741789;
    LogIcmpReceiveDrop((__int64)&Ipv4Global, v10, v8, 0xFu, 35, (__int64 *)a4, 0, -536854127);
  }
  MmUnlockPages(*(PMDL *)(v14 + 72));
  IoFreeMdl(*(PMDL *)(v14 + 72));
  *(_QWORD *)(v14 + 72) = 0LL;
  *(_DWORD *)(v14 + 120) = v23;
  *(_DWORD *)(v14 + 68) |= 1u;
  if ( (unsigned int)IppNotifyEchoRequestChange(v14) )
  {
    _InterlockedIncrement(dword_140222810);
    KeReleaseSpinLock((PKSPIN_LOCK)v14, NewIrql);
    KeAcquireSpinLockRaiseToDpc(&qword_1402227F0);
    IppInsertEchoRequest((__int64)&unk_140222780, v24, v14);
    KeReleaseSpinLock(&qword_1402227F0, v25);
  }
  else
  {
    *(_DWORD *)(v14 + 68) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v14, NewIrql);
    IppDereferenceEchoRequest((PVOID)v14);
  }
}
