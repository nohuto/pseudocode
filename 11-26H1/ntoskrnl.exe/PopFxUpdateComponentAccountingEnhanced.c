/*
 * XREFs of PopFxUpdateComponentAccountingEnhanced
 * Callers:
 *     PopPepDeviceDState
 *     PopPepStartComponentIdleStateChangeActivity
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopFxUpdateAccountingActiveTime
 */

void __fastcall PopFxUpdateComponentAccountingEnhanced(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r9
  unsigned int v9; // ecx

  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8LL * a2);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 200));
  if ( *(_DWORD *)(v6 + 216) == 2 )
  {
    v9 = *(_DWORD *)(v6 + 212);
    if ( v9 != -1 )
    {
      if ( a4 )
      {
        if ( a3 >= v9 )
        {
          PopFxUpdateAccountingActiveTime(v6 + 200, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0LL, v8);
          *(_BYTE *)(v6 + 208) = 0;
        }
      }
      else if ( !a3 && !*(_BYTE *)(v6 + 208) )
      {
        *(_QWORD *)(v6 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_BYTE *)(v6 + 208) = 1;
      }
    }
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(v6 + 200));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(v7);
}
