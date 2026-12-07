/*
 * XREFs of NpFreeVirtualMemory
 * Callers:
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpHpEnvFreeVA
 *     RtlpHpFreeVA
 *     RtlpHpLargeReAlloc
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrRangeFree
 *     RtlpHpVaMgrRegionAllocate
 * Callees:
 *     <none>
 */

__int64 NpFreeVirtualMemory()
{
  __int64 result; // rax

  result = 30LL;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
