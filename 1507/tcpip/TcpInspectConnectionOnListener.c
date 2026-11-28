/*
 * XREFs of TcpInspectConnectionOnListener @ 0x1C0122628
 * Callers:
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C003DD70 (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     TcpInitializeTimerSynTcb @ 0x1C0122604 (TcpInitializeTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0127684 (TcpCloseSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0127D14 (TcpInsertStandbySynTcb.c)
 */

__int64 __fastcall TcpInspectConnectionOnListener(PEX_RUNDOWN_REF RunRef, __int64 SpinLock)
{
  unsigned int v4; // edi
  KSPIN_LOCK v6; // rax
  KSPIN_LOCK v7; // [rsp+30h] [rbp-29h] BYREF
  int v8; // [rsp+38h] [rbp-21h]
  _BYTE *v9; // [rsp+40h] [rbp-19h]
  _BYTE *v10; // [rsp+48h] [rbp-11h]
  int v11; // [rsp+50h] [rbp-9h]
  _BYTE v12[32]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v13[32]; // [rsp+78h] [rbp+1Fh] BYREF

  *(_DWORD *)(SpinLock + 64) = _InterlockedIncrement(&TcpInspectEventSerialNumber);
  v4 = 0;
  if ( (int)TcpInsertStandbySynTcb(SpinLock) >= 0 )
  {
    TcpInitializeTimerSynTcb(SpinLock);
    InetSetSockAddr(
      *(_WORD *)(RunRef[5].Count + 24),
      RunRef[5].Count != *(_QWORD *)(SpinLock + 72),
      (__int64)v13,
      **(__int128 ***)(*(_QWORD *)(SpinLock + 80) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 80) + 16LL) + 8LL),
      *(_WORD *)(SpinLock + 124));
    InetSetSockAddr(
      *(_WORD *)(RunRef[5].Count + 24),
      RunRef[5].Count != *(_QWORD *)(SpinLock + 72),
      (__int64)v12,
      (__int128 *)(SpinLock + 104),
      *(_DWORD *)(SpinLock + 120),
      *(_WORD *)(SpinLock + 126));
    v6 = *(_QWORD *)(SpinLock + 32);
    *(_BYTE *)(SpinLock + 130) |= 4u;
    v7 = v6;
    v8 = *(_DWORD *)(SpinLock + 64);
    v9 = v13;
    v10 = v12;
    v11 = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( ExAcquireRundownProtection(RunRef) == 1 )
    {
      (*(void (__fastcall **)(ULONG_PTR, KSPIN_LOCK *))(RunRef[24].Count + 16))(RunRef[25].Count, &v7);
      ExReleaseRundownProtection(RunRef);
    }
    else
    {
      v11 = 2;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *(_BYTE *)(SpinLock + 128) == 1 )
    {
      v4 = v11;
      if ( v11 == 2 )
        *(_BYTE *)(SpinLock + 130) &= ~4u;
    }
    return v4;
  }
  else
  {
    TcpCloseSynTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    return 0LL;
  }
}
