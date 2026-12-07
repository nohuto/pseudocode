/*
 * XREFs of ViPendingDelayCompletion
 * Callers:
 *     VfPendingMoreProcessingRequired
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeCancelTimer
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     KiSetTimerEx
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     ViPendingQueryDeviceObject
 *     ViPendingQueuePassiveLevelCompletion
 */

__int64 __fastcall ViPendingDelayCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char *Pool2; // rax
  _DWORD *v10; // rdi
  unsigned int v11; // esi
  _KTIMER *v12; // r14
  void *DeviceObject; // rax
  void *v14; // rbx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'dprI');
  v10 = Pool2;
  if ( Pool2 )
  {
    v12 = (_KTIMER *)(Pool2 + 104);
    v11 = 1;
    KeInitializeTimerEx((PKTIMER)(Pool2 + 104), SynchronizationTimer);
    *(_DWORD *)(a2 + 56) |= 0x10u;
    *((_QWORD *)v10 + 4) = a5;
    *(_QWORD *)v10 = a2;
    *((_QWORD *)v10 + 1) = a1;
    *((_QWORD *)v10 + 3) = a4;
    *((_QWORD *)v10 + 2) = a3;
    *((_BYTE *)v10 + 172) = *(_BYTE *)(a2 + 185);
    DeviceObject = (void *)ViPendingQueryDeviceObject(a2);
    v14 = DeviceObject;
    if ( DeviceObject )
    {
      PsReferenceSiloContext(DeviceObject);
    }
    if ( KeGetCurrentIrql() >= 2u )
    {
      v10[42] = 2;
      KeInitializeDpc((PRKDPC)(v10 + 10), (PKDEFERRED_ROUTINE)ViPendingCompleteAtDPC, v10);
      KiSetTimerEx((unsigned __int64)v12, -3000LL, 0, 0, (__int64)(v10 + 10));
    }
    else
    {
      v10[42] = 1;
      KiSetTimerEx((unsigned __int64)v12, -3000LL, 0, 0, 0LL);
      v11 = ViPendingQueuePassiveLevelCompletion((signed __int64)v10);
      if ( !v11 )
      {
        KeCancelTimer(v12);
        ExFreePoolWithTag(v10, 0);
        *(_DWORD *)(a2 + 56) &= ~0x10u;
        if ( v14 )
        {
          ObfDereferenceObject(v14);
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v11;
}
