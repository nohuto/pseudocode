/*
 * XREFs of ExpUpdateSvmProcessDeviceShareForStop
 * Callers:
 *     ExpStopSharingAddressSpaceWithDevice
 * Callees:
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall ExpUpdateSvmProcessDeviceShareForStop(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  char v4; // di
  unsigned __int8 CurrentIrql; // bl
  __int64 *i; // rcx
  unsigned int v10; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  *a4 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1560), &LockHandle);
  for ( i = *(__int64 **)(a1 + 1568); i != (__int64 *)(a1 + 1568); i = (__int64 *)*i )
  {
    if ( *(_QWORD *)(i[2] + 24) == a2 && *((_BYTE *)i + 24) == 1 )
    {
      v10 = *((_DWORD *)i + 7);
      v4 = 1;
      if ( v10 <= 1 )
      {
        *a4 = 1;
      }
      else
      {
        *((_DWORD *)i + 7) = v10 - 1;
      }
      break;
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v4;
}
