/*
 * XREFs of HalpIrtExtendRemappingRange
 * Callers:
 *     HalpInitializeInterruptRemappingBspLate
 *     HalpIrtAllocateIndex
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     RtlClearAllBits
 */

__int64 __fastcall HalpIrtExtendRemappingRange(unsigned int a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  unsigned int *Pool2; // rsi
  char v4; // bp
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1;
  *(&BitMapHeader.SizeOfBitMap + 1) = 0;
  if ( a1 >= 0x20 || a1 && (HalpIrtAllocationFlags & 8) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  else
  {
    Pool2 = (unsigned int *)ExAllocatePool2(
                              POOL_FLAG_PAGED,
                              4 * ((unsigned int)(HalpIrtEntriesPerRange + 31) >> 5),
                              'ilaH');
    if ( Pool2 )
    {
      BitMapHeader.SizeOfBitMap = HalpIrtEntriesPerRange;
      v4 = 1;
      BitMapHeader.Buffer = Pool2;
      v2 = 0;
      RtlClearAllBits(&BitMapHeader);
      ExAcquireFastMutex(&HalpIrtLock);
      if ( !*((_QWORD *)&HalpIrtRanges.Buffer + 2 * v1) )
      {
        ++HalpIrtAllocatedRanges;
        v4 = 0;
        *(&HalpIrtRanges + v1) = BitMapHeader;
      }
      KeReleaseGuardedMutex(&HalpIrtLock);
      if ( v4 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
