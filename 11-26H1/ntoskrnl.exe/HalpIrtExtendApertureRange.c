/*
 * XREFs of HalpIrtExtendApertureRange
 * Callers:
 *     HalpIrtAllocateDeviceAperture
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 */

__int64 HalpIrtExtendApertureRange()
{
  unsigned int v0; // edi
  PVOID Pool2; // rsi
  bool v2; // bl
  int v3; // r9d
  unsigned int v4; // r8d
  unsigned int v5; // edi
  unsigned int i; // ecx
  __int64 v7; // rdx
  __int64 *v8; // rax

  v0 = HalpIrtAperturesPerRange;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(32 * HalpIrtAperturesPerRange), 'ilaH');
  v2 = Pool2 != 0LL;
  ExAcquireFastMutex(&HalpIrtLock);
  v3 = HalpIrtAllocatedApertures;
  v4 = HalpIrtAllocatedApertures + v0;
  if ( HalpIrtAllocatedApertures + v0 <= HalpIrtAperturesPerRange || (HalpIrtAllocationFlags & 8) != 0 )
  {
    if ( v4 <= HalpIrtTotalApertures )
    {
      if ( Pool2 )
      {
        for ( i = 0; i < v0; qword_140F8AC68 = v7 )
        {
          v7 = (__int64)Pool2 + 32 * i;
          *(_DWORD *)(v7 + 16) = v3 + i;
          v8 = (__int64 *)qword_140F8AC68;
          if ( *(__int64 **)qword_140F8AC68 != &HalpIrtFreeDeviceAperturesHead )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v7 = &HalpIrtFreeDeviceAperturesHead;
          ++i;
          *(_QWORD *)(v7 + 8) = v8;
          *v8 = v7;
        }
        v5 = 0;
        HalpIrtAllocatedApertures = v4;
        v2 = 0;
      }
      else
      {
        v5 = -1073741670;
      }
    }
    else
    {
      v5 = 0;
    }
  }
  else
  {
    v5 = -1073741637;
  }
  KeReleaseGuardedMutex(&HalpIrtLock);
  if ( v2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v5;
}
