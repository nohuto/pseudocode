/*
 * XREFs of PopFxUpdateDeviceAccountingEnhanced
 * Callers:
 *     PopPepDeviceDState
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxUpdateAccountingActiveTime
 */

void __fastcall PopFxUpdateDeviceAccountingEnhanced(__int64 a1, unsigned int a2, int a3)
{
  KSPIN_LOCK *v3; // rdi
  __int64 v7; // r9
  unsigned int v8; // ecx

  v3 = (KSPIN_LOCK *)(a1 + 640);
  LOBYTE(v7) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  if ( *(_DWORD *)(a1 + 656) == 2 )
  {
    v8 = *(_DWORD *)(a1 + 652);
    if ( v8 != 5 )
    {
      if ( a3 )
      {
        if ( a2 >= v8 )
        {
          PopFxUpdateAccountingActiveTime(
            (__int64)v3,
            *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
            0LL,
            v7);
          *(_BYTE *)(a1 + 648) = 0;
        }
      }
      else if ( a2 == 1 && !*(_BYTE *)(a1 + 648) )
      {
        *(_QWORD *)(a1 + 664) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_BYTE *)(a1 + 648) = 1;
      }
    }
  }
  KeReleaseSpinLock(v3, v7);
}
