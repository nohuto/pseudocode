/*
 * XREFs of HsaAttachDeviceDomainInternal
 * Callers:
 *     HsaAttachDeviceDomain
 *     HsaDetachDeviceDomain
 * Callees:
 *     HsaBuildDefaultDomain
 *     HsaFlushTbInternal
 *     HsaUpdateDeviceTableEntry
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 HsaAttachDeviceDomainInternal(unsigned __int64 *a1, __int64 a2, int *a3, ...)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bl
  int v8; // [rsp+38h] [rbp-D0h]
  int v9; // [rsp+40h] [rbp-C8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B8h] BYREF
  int v11[38]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v12; // [rsp+128h] [rbp+20h] BYREF
  va_list va; // [rsp+128h] [rbp+20h]
  va_list va1; // [rsp+130h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  memset_0(v11, 0, 0x70uLL);
  v12 = 0x10000LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a3 )
  {
    result = HsaBuildDefaultDomain((__int64)a1, v11, *(_BYTE *)(a2 + 48));
    if ( (int)result < 0 )
    {
      return result;
    }
    a3 = v11;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 19, &LockHandle);
  HsaUpdateDeviceTableEntry((__int64)a1, *(_DWORD **)(a2 + 56), 0LL, 1, (__int64)a3, 1, 0, v8, v9, (__int64 *)va);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v12 != 0x10000 )
  {
    HsaFlushTbInternal(a1, 0, v12, 1, 0LL, 0LL, 0, 0LL);
  }
  HsaFlushTbInternal(a1, 0, a3[12], 1, 0LL, 0LL, 0, 0LL);
  return 0LL;
}
