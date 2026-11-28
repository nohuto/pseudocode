/*
 * XREFs of TcpCompleteAcceptSynTcb @ 0x1400EF79C
 * Callers:
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpResumeConnectionOnListener @ 0x1400EF634 (TcpResumeConnectionOnListener.c)
 * Callees:
 *     TcpSynTcbSend @ 0x14002AD5C (TcpSynTcbSend.c)
 *     TcpGetIsn @ 0x14003C2E4 (TcpGetIsn.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     TcpInsertSynTcb @ 0x1400EF93C (TcpInsertSynTcb.c)
 *     TcpInvokeCcb @ 0x1400EFCE0 (TcpInvokeCcb.c)
 *     TcpInitializeTimerSynTcb @ 0x1400F01D0 (TcpInitializeTimerSynTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1400F06A8 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 */

void __fastcall TcpCompleteAcceptSynTcb(__int64 SpinLock, __int64 a2)
{
  KIRQL v2; // si
  bool v3; // zf
  __int64 v5; // rdx
  KSPIN_LOCK v6; // rax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v9; // r8
  char v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2;
  v3 = *(_BYTE *)(SpinLock + 136) == 1;
  v10 = 0;
  if ( v3 )
  {
    LOBYTE(a2) = 1;
  }
  else
  {
    TcpInitializeTimerSynTcb();
    LOBYTE(a2) = 0;
  }
  if ( (int)TcpInsertSynTcb(SpinLock, a2, &v10) < 0 )
  {
    *(_BYTE *)(SpinLock + 136) = 0;
    TcpCleanupTimerSynTcb(SpinLock, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
    TcpDereferenceSynTcb(SpinLock);
  }
  else
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 72) + 24LL),
      1,
      4,
      *(_QWORD *)(SpinLock + 80),
      SpinLock + 112,
      *(_WORD *)(SpinLock + 132),
      *(_WORD *)(SpinLock + 134),
      *(_DWORD *)(SpinLock + 128));
    v6 = *(_QWORD *)(SpinLock + 88);
    if ( (*(_DWORD *)(v6 + 32) & 2) != 0 )
    {
      if ( !v10 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        *(_DWORD *)(SpinLock + 140) = TcpGetIsn(
                                        *(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 80LL),
                                        **(const void ***)(*(_QWORD *)(SpinLock + 80) + 16LL),
                                        (const void *)(SpinLock + 112),
                                        *(_WORD *)(SpinLock + 132),
                                        *(_WORD *)(SpinLock + 134),
                                        *(_QWORD *)(SpinLock + 32),
                                        LockArray_high,
                                        MicrosecondCount / 0x3E8);
      }
      LOBYTE(v5) = 18;
      TcpSynTcbSend((unsigned __int16 *)SpinLock, v5, v2);
    }
    else
    {
      LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
      v9 = 192 * v6;
      --*(_DWORD *)(v9 + *(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 128LL) + 76);
      ++*(_DWORD *)(v9 + *(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 128LL) + 8);
      TcpCloseSynTcb((PKSPIN_LOCK)SpinLock);
    }
  }
}
