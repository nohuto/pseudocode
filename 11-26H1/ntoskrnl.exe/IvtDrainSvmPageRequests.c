/*
 * XREFs of IvtDrainSvmPageRequests
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IvtDrainSvmPageRequests(__int64 a1, unsigned __int16 a2, char a3)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9[1] = 0LL;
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
  IvtIommuWaitCommand(a1, 0, 1);
  v9[0] = 18LL;
  IvtIommuSendCommand(a1, v9, 1);
  v10[1] = 0x7FFFFFFFFFFFF801LL;
  v10[0] = (16 * (a3 & 0x1F | ((unsigned __int64)a2 << 12))) | 8;
  IvtIommuSendCommand(a1, v10, 1);
  IvtIommuWaitCommand(a1, 0, 1);
  IvtIommuSendCommand(a1, v9, 1);
  IvtIommuSendCommand(a1, v10, 1);
  IvtIommuWaitCommand(a1, 1, 1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
