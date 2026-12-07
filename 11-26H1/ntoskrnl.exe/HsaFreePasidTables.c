/*
 * XREFs of HsaFreePasidTables
 * Callers:
 *     HsaAllocatePasidTables
 *     HsaDeleteDevice
 * Callees:
 *     ExtEnvFreeMemory
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall HsaFreePasidTables(__int64 a1, KSPIN_LOCK *a2)
{
  __int64 v3; // r11
  unsigned __int8 CurrentIrql; // di
  unsigned int v5; // esi
  KSPIN_LOCK v6; // rcx
  KSPIN_LOCK **v7; // rax
  KIRQL v8; // al
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  KIRQL v11; // r14
  __int64 v12; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  v5 = 0;
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 152), &LockHandle);
  v6 = *a2;
  if ( *(KSPIN_LOCK **)(*a2 + 8) != a2 || (v7 = (KSPIN_LOCK **)a2[1], *v7 != a2) )
  {
    __fastfail(3u);
  }
  *v7 = (KSPIN_LOCK *)v6;
  *(_QWORD *)(v6 + 8) = v7;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v8 = KeAcquireSpinLockRaiseToDpc(a2 + 2);
  v10 = a2[6];
  v11 = v8;
  if ( v10 )
  {
    do
    {
      if ( (*(_BYTE *)(v10 + 8LL * v5) & 1) == 0 )
      {
        break;
      }
      ExtEnvFreeMemory(v9, *(_QWORD *)(v10 + 8LL * v5++ + 4096));
    }
    while ( v5 < 0x200 );
    ExtEnvFreeMemory(v9, v10);
  }
  KeReleaseSpinLock(a2 + 2, v11);
  ExtEnvFreeMemory(v12, (unsigned __int64)a2);
}
