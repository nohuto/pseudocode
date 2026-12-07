/*
 * XREFs of PopFxClearDeviceConstraints
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PoFxIdleDevice
 *     PopFxActivateDevice
 *     PopFxDereferenceDevice
 *     PopFxReferenceDevice
 *     PopFxReinitializeAccountingInstance
 *     PopPepClearDripsDeviceVetoMask
 *     PpmGetDeepSleepPlatformStateIndex
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopFxClearDeviceConstraints(ULONG_PTR BugCheckParameter2)
{
  int v2; // ebp
  __int64 v3; // rax
  __int64 v4; // r15
  KIRQL v5; // bl
  __int64 i; // r12
  __int64 v7; // rdi
  KIRQL v8; // bl

  if ( (unsigned int)PpmGetDeepSleepPlatformStateIndex() == -1 )
  {
    return (unsigned int)-1073741823;
  }
  if ( !BugCheckParameter2 )
  {
    return (unsigned int)-1073741811;
  }
  v3 = *(_QWORD *)(BugCheckParameter2 + 64);
  if ( v3 && (*(_DWORD *)(v3 + 24) & 0x8000000) == 0 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    PopFxReferenceDevice(BugCheckParameter2, 2);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter2 + 864), 0, 0) & 0x10) != 0
      && *(_QWORD *)(BugCheckParameter2 + 56) )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 48) + 32LL);
      PopFxActivateDevice(v4, 0);
      v2 = PopPepClearDripsDeviceVetoMask(*(int **)(BugCheckParameter2 + 56));
      if ( v2 >= 0 )
      {
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 640));
        PopFxReinitializeAccountingInstance(BugCheckParameter2 + 640, 0);
        *(_DWORD *)(BugCheckParameter2 + 652) = 5;
        _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter2 + 864), 0xFFFFF7EF);
        KeReleaseSpinLock((PKSPIN_LOCK)(BugCheckParameter2 + 640), v5);
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(BugCheckParameter2 + 868); i = (unsigned int)(i + 1) )
        {
          v7 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 872) + 8 * i);
          v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 200));
          PopFxReinitializeAccountingInstance(v7 + 200, 0);
          *(_DWORD *)(v7 + 212) = -1;
          _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter2 + 864), 0xFFFFFEFF);
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 200), v8);
        }
      }
      PoFxIdleDevice(v4);
    }
    else
    {
      v2 = -1073741823;
    }
    PopFxDereferenceDevice(BugCheckParameter2, 2);
    if ( !v2 )
    {
      ZwUpdateWnfStateData(&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED, 0LL, 0, 0LL, 0LL, 0, 0);
    }
  }
  return (unsigned int)v2;
}
