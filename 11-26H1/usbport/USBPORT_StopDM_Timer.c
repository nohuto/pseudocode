/*
 * XREFs of USBPORT_StopDM_Timer @ 0x1800326E4
 * Callers:
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_StopDM_Timer(__int64 a1)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // rcx
  int *v4; // rbx
  signed __int32 v5; // eax
  unsigned int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rdx
  KIRQL v9; // al
  KIRQL v10; // dl
  KIRQL v11; // al
  __int64 v12; // r8
  KIRQL v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = (int *)(v1 + 1336);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF);
    v6 = *(_DWORD *)(v3 + 32);
    v7 = *(_QWORD *)(v3 + 40);
    v8 = 32LL * ((v5 - 1) & v6);
    *(_DWORD *)(v8 + v7) = 827616363;
    *(_QWORD *)(v8 + v7 + 8) = *v4;
    *(_QWORD *)(v8 + v7 + 16) = 0LL;
    *(_QWORD *)(v8 + v7 + 24) = 0LL;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  if ( *v4 == 2 || *v4 == 5 )
  {
    *v4 = 3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v9);
    KeCancelTimer((PKTIMER)(v1 + 2472));
    KeFlushQueuedDpcs();
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v12 = *(_QWORD *)(a1 + 64);
    v13 = v11;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32);
      v15 = *(_QWORD *)(v12 + 40);
      v14 *= 32LL;
      *(_DWORD *)(v14 + v15) = 844393579;
      *(_QWORD *)(v14 + v15 + 8) = *v4;
      *(_QWORD *)(v14 + v15 + 16) = 0LL;
      *(_QWORD *)(v14 + v15 + 24) = 0LL;
    }
    *v4 = 4;
    USBPORT_Core_DecIoRequestCount(a1, (__int64 *)(v1 + 5784), 1);
    v10 = v13;
  }
  else
  {
    v10 = v9;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v10);
}
