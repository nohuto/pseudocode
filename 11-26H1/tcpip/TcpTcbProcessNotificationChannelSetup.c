/*
 * XREFs of TcpTcbProcessNotificationChannelSetup @ 0x140124630
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1401245E0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 * Callees:
 *     InetDereferenceNlInterfaceAf @ 0x1400039A4 (InetDereferenceNlInterfaceAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1401247F8 (TcpTcbProcessNotificationChannelTeardown.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall TcpTcbProcessNotificationChannelSetup(PKSPIN_LOCK SpinLock, char *P)
{
  KIRQL v4; // al
  struct _KEVENT *v5; // r14
  unsigned int ProcessId; // eax
  KSPIN_LOCK v7; // rax
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // esi
  char v12; // bp
  KIRQL v13; // al
  _QWORD v14[15]; // [rsp+20h] [rbp-78h] BYREF

  memset(v14, 0, 0x40uLL);
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = (struct _KEVENT *)*((_QWORD *)P + 5);
  *((_QWORD *)P + 5) = 0LL;
  KeReleaseSpinLock(SpinLock, v4);
  if ( SpinLock[5] )
  {
    v11 = -1073741269;
  }
  else
  {
    ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
    v14[1] = SpinLock;
    LODWORD(v14[3]) = ProcessId;
    v14[4] = &TcpNcmCallbacks;
    v14[2] = P + 16;
    v7 = SpinLock[4];
    v14[6] = P;
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 24LL);
    if ( (-(__int64)(v8 != 0) & (v8 + 88)) != 0 )
    {
      v9 = v8 + 90;
      if ( !v8 )
        v9 = 2LL;
      LOWORD(v14[7]) = *(_WORD *)v9;
      v10 = v8 + 100;
      if ( !v8 )
        v10 = 12LL;
      HIDWORD(v14[7]) = *(_DWORD *)v10;
    }
    BYTE2(v14[7]) = 1;
    v11 = NetioNcmTlObjectRequest(v14, 0LL);
    if ( v11 >= 0 )
    {
      v12 = 0;
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      SpinLock[5] = v14[0];
      if ( (*((_DWORD *)SpinLock + 31) & 2) != 0 )
      {
        v12 = 1;
        P[32] |= 1u;
      }
      KeReleaseSpinLock(SpinLock, v13);
      if ( v12 )
        TcpTcbProcessNotificationChannelTeardown(SpinLock, P);
    }
  }
  if ( v5 )
    KeSetEvent(v5, 0, 0);
  if ( v11 < 0 )
  {
    if ( (P[32] & 4) != 0 )
    {
      InetDereferenceNlInterfaceAf(*((_QWORD *)P + 12), *((void **)P + 13));
      InetDereferenceAf(*((_QWORD **)P + 12));
    }
    ExFreePoolWithTag(P, 0);
  }
}
