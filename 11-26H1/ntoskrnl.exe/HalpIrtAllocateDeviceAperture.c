/*
 * XREFs of HalpIrtAllocateDeviceAperture
 * Callers:
 *     HalpInitializeInterruptRemappingBspLate
 *     HalpIrtAllocateIndex
 * Callees:
 *     ExAcquireFastMutex
 *     HalpIrtExtendApertureRange
 *     KeReleaseGuardedMutex
 */

__int64 __fastcall HalpIrtAllocateDeviceAperture(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v9; // edi
  __int64 j; // rbx
  int i; // esi
  __int64 v12; // rax
  __int64 v13; // rax

  v9 = 0;
  ExAcquireFastMutex(&HalpIrtLock);
  j = HalpIrtDefaultDeviceAperture;
  if ( HalpIrtDefaultDeviceAperture && (a4 != 3 || HalpIrtTotalApertures == 1) )
  {
LABEL_4:
    *(_DWORD *)(j + 20) += a3;
  }
  else
  {
    for ( i = 0; ; i = 1 )
    {
      for ( j = HalpIrtAllocatedDeviceAperturesHead; (__int64 *)j != &HalpIrtAllocatedDeviceAperturesHead; j = *(_QWORD *)j )
      {
        if ( *(_DWORD *)(j + 24) == a1 && *(_DWORD *)(j + 28) == a2 )
        {
          goto LABEL_4;
        }
      }
      j = HalpIrtFreeDeviceAperturesHead;
      if ( (__int64 *)HalpIrtFreeDeviceAperturesHead != &HalpIrtFreeDeviceAperturesHead )
      {
        break;
      }
      KeReleaseGuardedMutex(&HalpIrtLock);
      if ( i )
      {
        return (unsigned int)-1073741670;
      }
      v9 = HalpIrtExtendApertureRange();
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
      ExAcquireFastMutex(&HalpIrtLock);
    }
    if ( *(__int64 **)(HalpIrtFreeDeviceAperturesHead + 8) != &HalpIrtFreeDeviceAperturesHead
      || (v12 = *(_QWORD *)HalpIrtFreeDeviceAperturesHead,
          *(_QWORD *)(*(_QWORD *)HalpIrtFreeDeviceAperturesHead + 8LL) != HalpIrtFreeDeviceAperturesHead)
      || (HalpIrtFreeDeviceAperturesHead = *(_QWORD *)HalpIrtFreeDeviceAperturesHead,
          *(_QWORD *)(v12 + 8) = &HalpIrtFreeDeviceAperturesHead,
          *(_DWORD *)(j + 24) = a1,
          *(_DWORD *)(j + 28) = a2,
          *(_DWORD *)(j + 20) = a3,
          v13 = HalpIrtAllocatedDeviceAperturesHead,
          *(__int64 **)(HalpIrtAllocatedDeviceAperturesHead + 8) != &HalpIrtAllocatedDeviceAperturesHead) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)j = HalpIrtAllocatedDeviceAperturesHead;
    *(_QWORD *)(j + 8) = &HalpIrtAllocatedDeviceAperturesHead;
    *(_QWORD *)(v13 + 8) = j;
    HalpIrtAllocatedDeviceAperturesHead = j;
  }
  KeReleaseGuardedMutex(&HalpIrtLock);
  *a5 = *(_DWORD *)(j + 16);
  return (unsigned int)v9;
}
