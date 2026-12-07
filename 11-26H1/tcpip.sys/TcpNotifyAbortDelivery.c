/*
 * XREFs of TcpNotifyAbortDelivery
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall TcpNotifyAbortDelivery(KSPIN_LOCK *SpinLock)
{
  int v1; // eax
  KSPIN_LOCK v3; // rax
  KSPIN_LOCK v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)SpinLock + 30);
  v5 = 0;
  if ( (v1 & 0x80u) == 0 )
  {
    KeReleaseSpinLock(SpinLock, 2u);
    v3 = SpinLock[12];
    v4 = SpinLock[13];
    v5 = 3;
    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v3 + 8))(v4, &v5);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
