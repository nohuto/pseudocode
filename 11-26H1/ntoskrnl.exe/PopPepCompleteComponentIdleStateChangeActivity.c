/*
 * XREFs of PopPepCompleteComponentIdleStateChangeActivity
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopFxUpdateAccountingActiveTime
 *     PopFxUpdateComponentPerfStateNominalChange
 *     PopPepGetComponentPreferedIdleState
 *     PopPepTriggerActivity
 *     PopPepUpdateIdleStateRefCount
 */

void __fastcall PopPepCompleteComponentIdleStateChangeActivity(__int64 a1, __int64 a2)
{
  unsigned int ComponentPreferedIdleState; // eax
  unsigned int i; // edx
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned int v11; // edx

  if ( a2 )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 64) + 12LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a2 + 64) + 16LL) = 0;
    if ( *(_BYTE *)(a2 + 184) )
    {
      if ( *(_BYTE *)(a1 + 124) )
      {
        v10 = *(_QWORD *)(a2 + 24);
        if ( (v10 & 4) != 0 || *(_DWORD *)(a2 + 180) && !*(_DWORD *)(a2 + 176) && (v10 & 2) != 0 )
        {
          PopFxUpdateComponentPerfStateNominalChange(
            *(_QWORD *)(a1 + 32),
            *(_DWORD *)(a2 + 8),
            0,
            *(_DWORD *)(a2 + 176));
        }
      }
    }
    if ( !*(_DWORD *)(a2 + 176) )
    {
      KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
    }
    ComponentPreferedIdleState = PopPepGetComponentPreferedIdleState((_DWORD *)a2);
    if ( ComponentPreferedIdleState != *(_DWORD *)(a2 + 176) )
    {
      PopPepTriggerActivity(a1, a2, 1, ComponentPreferedIdleState);
    }
    for ( i = 1; i <= 3; ++i )
    {
      if ( **(_DWORD **)(a2 + 8LL * i + 56) )
      {
        goto LABEL_13;
      }
    }
    if ( *(_DWORD *)(a2 + 176) == *(_DWORD *)(a2 + 188) - 1 )
    {
      *(_DWORD *)(a2 + 4) &= ~2u;
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 140));
    }
LABEL_13:
    v6 = *(unsigned int *)(a2 + 176);
    PopPepUpdateIdleStateRefCount(
      *(_DWORD *)(*(_QWORD *)(a2 + 200) + 24LL * *(unsigned int *)(a2 + 180) + 16),
      *(_DWORD *)(*(_QWORD *)(a2 + 200) + 24 * v6 + 16),
      0,
      a1,
      *(_DWORD *)(a2 + 8));
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 872LL) + 8LL * *(unsigned int *)(a2 + 8));
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 200));
    if ( *(_DWORD *)(v7 + 216) == 2 )
    {
      v11 = *(_DWORD *)(v7 + 212);
      if ( v11 != -1 && (unsigned int)v6 >= v11 )
      {
        PopFxUpdateAccountingActiveTime(v7 + 200, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0LL, v9);
        *(_BYTE *)(v7 + 208) = 0;
      }
    }
    KxReleaseSpinLock((PKSPIN_LOCK)(v7 + 200));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(v8);
  }
}
