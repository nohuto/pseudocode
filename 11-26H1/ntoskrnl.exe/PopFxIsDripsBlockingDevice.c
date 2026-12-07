/*
 * XREFs of PopFxIsDripsBlockingDevice
 * Callers:
 *     PopFxBuildDripsBlockingDeviceList
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char __fastcall PopFxIsDripsBlockingDevice(__int64 a1, unsigned __int64 a2, unsigned int *a3)
{
  KSPIN_LOCK *v3; // rdi
  char v7; // bp
  KIRQL v8; // dl
  unsigned int i; // edi
  __int64 v10; // rsi
  KIRQL v11; // dl

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  if ( *(_DWORD *)(a1 + 656) == 2
    && !PopFxDeviceAccountingPaused
    && *(_BYTE *)(a1 + 648)
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 664) >= a2 )
  {
    v7 = 1;
    *a3 = -1;
  }
  KeReleaseSpinLock(v3, v8);
  for ( i = 0; i < *(_DWORD *)(a1 + 868); ++i )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8LL * i);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 200));
    if ( *(_DWORD *)(v10 + 216) == 2
      && !PopFxDeviceAccountingPaused
      && *(_BYTE *)(v10 + 208)
      && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v10 + 224) >= a2 )
    {
      v7 = 1;
      *a3 = i;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 200), v11);
  }
  return v7;
}
