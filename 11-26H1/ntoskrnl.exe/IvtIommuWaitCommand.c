/*
 * XREFs of IvtIommuWaitCommand
 * Callers:
 *     IvtDrainSvmPageRequests
 *     IvtFlushDeviceTbOnly
 *     IvtFlushTbInternal
 *     IvtInvalidateAllContextEntries
 *     IvtInvalidateContextEntry
 *     IvtInvalidateRemappingTableEntries
 *     IvtInvalidateScalableModePasidCache
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IvtIommuSendCommand
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireQueuedSpinLock
 */

__int64 __fastcall IvtIommuWaitCommand(__int64 a1, int a2, int a3)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // esi
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-40h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    CurrentIrql = 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 208);
    KxAcquireQueuedSpinLock((__int64)&LockHandle, (volatile __int64 *)(a1 + 208));
  }
  v7 = *(_QWORD *)(a1 + 192);
  v8 = *(_QWORD *)(a1 + 200);
  v12[0] = v7;
  v12[1] = v8;
  *(_DWORD *)(a1 + 176) = 1;
  if ( a2 )
  {
    v12[0] = v7 | 0x80;
  }
  IvtIommuSendCommand(a1, v12, 1);
  v9 = 0;
  while ( 1 )
  {
    result = *(unsigned int *)(a1 + 176);
    if ( !(_DWORD)result )
    {
      break;
    }
    if ( (++v9 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
    {
      _mm_pause();
    }
    else
    {
      guard_dispatch_icall_no_overrides(v9);
    }
  }
  if ( !a3 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
