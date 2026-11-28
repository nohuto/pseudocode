/*
 * XREFs of WfpAcquireSmallWriteLock @ 0x1400936D0
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x140092F94 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x14009354C (WfpIpAddressCheckAndDelete.c)
 *     WfpDestroyNexthopIfMap @ 0x1401C48CC (WfpDestroyNexthopIfMap.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall WfpAcquireSmallWriteLock(__int64 a1, __int64 a2)
{
  KIRQL CurrentIrql; // bl
  __int64 result; // rax
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  result = RtlAcquireWriteLock(&gWfpNexthopIfMapLock, a2);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      result = MEMORY[0xFFFFF78000000008];
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
  return result;
}
