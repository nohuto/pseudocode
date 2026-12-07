/*
 * XREFs of PoFxSetDeviceIdleTimeout
 * Callers:
 *     DifPoFxSetDeviceIdleTimeoutWrapper
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxUpdateDeviceIdleTimer
 */

void PoFxSetDeviceIdleTimeout(POHANDLE Handle, ULONGLONG IdleTimeout)
{
  KSPIN_LOCK *v2; // rbp
  KIRQL v5; // al
  ULONGLONG v6; // r8
  KIRQL v7; // bl

  v2 = (KSPIN_LOCK *)(Handle + 100);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Handle + 50);
  v6 = 0x3FFFFFFFFFFFFFFFLL;
  v7 = v5;
  if ( IdleTimeout <= 0x3FFFFFFFFFFFFFFFLL )
  {
    v6 = IdleTimeout;
  }
  *((_QWORD *)Handle + 67) = v6;
  PopFxUpdateDeviceIdleTimer((__int64)Handle);
  KeReleaseSpinLock(v2, v7);
}
