/*
 * XREFs of MiLockUnlockVmCleanup
 * Callers:
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiUnstackDetachProcess
 *     MiGetNextVad
 *     MiLocateAddress
 *     MiUnlockVad
 *     ObfDereferenceObjectWithTag
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

void __fastcall MiLockUnlockVmCleanup(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r15
  struct _KTHREAD *CurrentThread; // rbp
  struct _LIST_ENTRY *Address; // r8
  __int64 v6; // r8
  __int64 NextVad; // r14
  void *v8; // rcx
  ULONG_PTR v9; // rsi

  if ( (*(_DWORD *)(a1 + 4) & 8) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 96);
    v3 = *(_QWORD *)(a1 + 8);
    CurrentThread = KeGetCurrentThread();
    Address = MiLocateAddress(*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFF000uLL);
    while ( v2 )
    {
      NextVad = MiGetNextVad((unsigned __int64)Address);
      if ( v2 == 1 )
      {
        MiUnlockVad((__int64)CurrentThread, v6);
        break;
      }
      v9 = v6 + 40;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 40));
      }
      KeAbPostRelease(v9);
      Address = (struct _LIST_ENTRY *)NextVad;
      --v2;
    }
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v3);
  }
  if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
  {
    KiUnstackDetachProcess(a1 + 16, 0);
  }
  ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'mVmM');
  v8 = *(void **)(a1 + 136);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
}
