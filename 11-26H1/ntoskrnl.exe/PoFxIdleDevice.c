/*
 * XREFs of PoFxIdleDevice
 * Callers:
 *     PipEnumerateDevice
 *     PipProcessDevNodeTree
 *     PipProcessRestartPhase2
 *     PiProcessQueryDeviceState
 *     PiProcessResourceRequirementsChanged
 *     PnpCancelStopDeviceNode
 *     PnpDeleteLockedDeviceNode
 *     PnpDeleteLockedDeviceNodes
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PoFxAddDeviceRelation
 *     PoFxRemoveDeviceRelation
 *     PopCompleteDirectedPowerTransitionCallback
 *     PopFxClearDeviceConstraints
 *     PopFxIdleDevicesFromSx
 *     PopFxUpdateVetoMaskWork
 *     PopPepPlatformStateRegistered
 *     PopPlIdleDeviceIterator
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     PoFxIdleComponent
 */

void __fastcall PoFxIdleDevice(__int64 a1)
{
  __int64 v1; // rbx
  LONG *v2; // rsi
  KIRQL v3; // al
  int v4; // edx
  KIRQL v5; // bp
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  POHANDLE v10; // rdi
  ULONG i; // ebx

  if ( a1 )
  {
    v1 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
    if ( v1 )
    {
      v2 = (LONG *)(v1 + 88);
      v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 88));
      v4 = *(_DWORD *)(v1 + 120);
      v5 = v3;
      _m_prefetchw((const void *)(v1 + 296));
      v6 = *(_DWORD *)(v1 + 296);
      do
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 296), v6, v6);
      }
      while ( v7 != v6 );
      if ( (v6 & 4) == 0 || (*(_DWORD *)(*(_QWORD *)(v1 + 80) + 864LL) & 1) == 0 )
      {
        *(_DWORD *)(v1 + 120) = v4 - 1;
        _m_prefetchw((const void *)(v1 + 296));
        v8 = *(_DWORD *)(v1 + 296);
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 296), v8, v8);
        }
        while ( v9 != v8 );
        if ( (v8 & 4) != 0 )
        {
          v10 = *(POHANDLE *)(v1 + 80);
          for ( i = 0; i < *((_DWORD *)v10 + 217); ++i )
          {
            PoFxIdleComponent(v10, i, 2u);
          }
        }
      }
      ExReleaseSpinLockExclusive(v2, v5);
    }
  }
}
