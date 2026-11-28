/*
 * XREFs of WfpAcquireSmallWriteLock @ 0x1C008168C
 * Callers:
 *     WfpIpAddressCheckAndDelete @ 0x1C00812BC (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C0081438 (WfpIpAddressCheckAndAdd.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C018E92C (WfpUnregisterIfAddrChangeCallbacks.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 */

__int64 __fastcall WfpAcquireSmallWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  bool v2; // bl
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = KeGetCurrentIrql() == 2;
  result = RtlAcquireWriteLock((__int64)&gWfpNexthopIfMapLock, a2);
  if ( !v2 )
  {
    if ( gWfpPerProContext )
    {
      v4 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      result = MEMORY[0xFFFFF78000000008];
      *(_QWORD *)(v4 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v4 = 4;
    }
  }
  return result;
}
