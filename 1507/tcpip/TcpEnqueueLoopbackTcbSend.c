/*
 * XREFs of TcpEnqueueLoopbackTcbSend @ 0x1C011A9B4
 * Callers:
 *     TcpDisconnectLoopbackTcb @ 0x1C011D930 (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     InetInspectOffload @ 0x1C001D3E0 (InetInspectOffload.c)
 *     NlppIsCachedPathInformationValid @ 0x1C001DD2C (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 *     TcpSignalExternalPageableEvent @ 0x1C011B300 (TcpSignalExternalPageableEvent.c)
 */

__int64 __fastcall TcpEnqueueLoopbackTcbSend(unsigned __int16 *SpinLock, __int64 a2)
{
  KIRQL v5; // bp
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rax
  KSPIN_LOCK v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+58h] [rbp-20h]

  if ( KeGetCurrentIrql() < 2u )
    TcpSignalExternalPageableEvent();
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    return 3221225485LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v6 = *((_DWORD *)SpinLock + 27);
  if ( v6 != 4 && v6 != 7 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
      v7 = -1073741299;
    else
      v7 = (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
    goto LABEL_21;
  }
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 163), *((_DWORD **)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock);
  v9 = InetInspectOffload(
         *((_QWORD *)SpinLock + 79),
         *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
         v8,
         SpinLock[56],
         SpinLock[57],
         *((_QWORD *)SpinLock + 3),
         *((_QWORD *)SpinLock + 82),
         0,
         1,
         0,
         0,
         v13,
         0LL);
  if ( !*((_QWORD *)SpinLock + 82) || v9 < 0 )
  {
    v7 = -1073741247;
    TcpAbortTcbDelivery((__int64)SpinLock, 0xC0000241);
    goto LABEL_21;
  }
  v10 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
  v11 = v10;
  if ( !v10 )
  {
    v7 = -1073741801;
LABEL_21:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v5);
    return v7;
  }
  *(_QWORD *)v10 = 0LL;
  *(_QWORD *)(v10 + 8) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(v10 + 16) = *(_DWORD *)(a2 + 32);
  v12 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(v11 + 32) = -1LL;
  *(_QWORD *)(v11 + 24) = v12;
  *(_QWORD *)(v11 + 40) = *(_QWORD *)a2;
  *(_QWORD *)(v11 + 48) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v11 + 56) = 0;
  *(_DWORD *)(v11 + 60) = 1;
  *(_QWORD *)(v11 + 64) = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(v11 + 72) = 0;
  *(_QWORD *)(v11 + 104) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(v11 + 80) = 0LL;
  *(_QWORD *)(v11 + 88) = SpinLock;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  if ( *((_QWORD *)SpinLock + 34) )
  {
    **((_QWORD **)SpinLock + 35) = v11;
    *((_QWORD *)SpinLock + 35) = v11;
    *((_QWORD *)SpinLock + 33) += *(_QWORD *)(v11 + 64);
  }
  else
  {
    *((_QWORD *)SpinLock + 34) = v11;
    *((_QWORD *)SpinLock + 35) = v11;
    *((_QWORD *)SpinLock + 33) = *(_QWORD *)(v11 + 64);
  }
  TcpLoopbackTcbSend((int *)SpinLock, v5);
  return 259LL;
}
