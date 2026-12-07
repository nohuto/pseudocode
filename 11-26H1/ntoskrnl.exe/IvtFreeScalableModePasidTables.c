/*
 * XREFs of IvtFreeScalableModePasidTables
 * Callers:
 *     IvtAllocateScalableModePasidTables
 *     IvtAttachDeviceDomainInternal
 *     IvtConfigureAts
 *     IvtDeleteDevice
 *     IvtSetDevicePasidTable
 * Callees:
 *     ExtEnvFreeMemory
 *     ExtEnvFreePhysicalMemory
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall IvtFreeScalableModePasidTables(__int64 a1, unsigned __int64 a2)
{
  unsigned __int8 CurrentIrql; // di
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edi
  unsigned int v11; // esi
  void *v12; // rdx
  void *v13; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  v5 = *(_QWORD *)a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2
    || (v6 = *(_QWORD **)(a2 + 8), *v6 != a2)
    || (*v6 = v5, *(_QWORD *)(v5 + 8) = v6, v7 = *(_QWORD *)(a2 + 16), *(_QWORD *)(v7 + 8) != a2 + 16)
    || (v8 = *(_QWORD **)(a2 + 24), *v8 != a2 + 16) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v10 = 0;
  v11 = (*(_DWORD *)(a2 + 36) >> 6) & 0x3FFF;
  if ( v11 )
  {
    do
    {
      v12 = *(void **)(a2 + 8LL * v10 + 64);
      if ( v12 )
      {
        ExtEnvFreePhysicalMemory(v9, v12, 0x1000u, *(_DWORD *)(a1 + 272));
      }
      ++v10;
    }
    while ( v10 < v11 );
  }
  v13 = *(void **)(a2 + 56);
  if ( v13 )
  {
    ExtEnvFreePhysicalMemory(
      v9,
      v13,
      (8 * ((*(_DWORD *)(a2 + 36) >> 6) & 0x3FFF) + 4095) & 0xFFFFF000,
      *(_DWORD *)(a1 + 272));
  }
  ExtEnvFreeMemory(v9, a2);
}
