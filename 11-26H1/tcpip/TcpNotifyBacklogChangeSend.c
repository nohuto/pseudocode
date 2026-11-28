/*
 * XREFs of TcpNotifyBacklogChangeSend @ 0x14004F820
 * Callers:
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x14011EDAC (TcpComputeBacklogTcbSend.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpNotifyBacklogChangeSend(KSPIN_LOCK *SpinLock)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)SpinLock + 30) &= ~0x8000u;
  v3 = TcpComputeBacklogTcbSend(SpinLock);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return (*(__int64 (__fastcall **)(KSPIN_LOCK, __int64 *))(SpinLock[12] + 24))(SpinLock[13], &v3);
}
