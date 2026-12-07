/*
 * XREFs of MiReloadBootLoadedDrivers
 * Callers:
 *     MiInitializeLoadedModuleList
 * Callees:
 *     KeQueryPerformanceCounter
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAcquireLoadLock
 *     MiApplyFunctionOverrideToBootDriver
 *     MiApplyImportOptimizationToBootDriver
 *     MiApplyRetpolineToBootDriver
 *     MiHandleBootImage
 *     MiMapKernelScp
 *     MiProcessKernelUmaImageLoadConfig
 *     MiProcessLoadConfigForDriver
 *     MmReleaseLoadLock
 */

LARGE_INTEGER __fastcall MiReloadBootLoadedDrivers(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 i; // rdi
  _QWORD *j; // rdi
  PVOID v5; // rsi
  __int64 v6; // rbp
  _QWORD *k; // rdi
  _QWORD *v8; // rdi
  unsigned __int64 v9; // rsi
  _QWORD *m; // rdi
  LARGE_INTEGER result; // rax

  MiAcquireLoadLock(1u);
  v2 = (_QWORD *)(a1 + 16);
  for ( i = *(_QWORD *)(a1 + 16); (_QWORD *)i != v2; i = *(_QWORD *)i )
  {
    if ( *(PVOID *)(i + 48) == PsNtosImageBase )
    {
      if ( (int)MiProcessKernelUmaImageLoadConfig(i) < 0 )
      {
        continue;
      }
    }
    else
    {
      MiProcessLoadConfigForDriver(i, 0LL);
    }
    MiHandleBootImage(a1, i);
  }
  MiFlags |= 0x2000uLL;
  MmReleaseLoadLock(0LL);
  for ( j = (_QWORD *)*v2; j != v2; j = (_QWORD *)*j )
  {
    v5 = (PVOID)j[6];
    if ( v5 != PsNtosImageBase && v5 != PsHalImageBase )
    {
      v6 = *((unsigned int *)j + 16);
      if ( !(unsigned int)MI_IS_PHYSICAL_ADDRESS(j[6]) )
      {
        MiMapKernelScp((ULONG_PTR)v5, (unsigned __int64)(v6 + 4095) >> 12);
      }
    }
  }
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    for ( k = (_QWORD *)*v2; k != v2; k = (_QWORD *)*k )
    {
      MiApplyRetpolineToBootDriver((ULONG_PTR)k);
    }
  }
  if ( (KiFeatureSettings & 0x20000) == 0 )
  {
    v8 = (_QWORD *)*v2;
    v9 = (unsigned __int64)MiIsTargetFullyRetpolined & -(__int64)((KiSpeculationFeatures & 0x20000000000LL) != 0);
    while ( v8 != v2 )
    {
      MiApplyImportOptimizationToBootDriver((__int64)v8, v9);
      v8 = (_QWORD *)*v8;
    }
  }
  for ( m = (_QWORD *)*v2; m != v2; m = (_QWORD *)*m )
  {
    MiApplyFunctionOverrideToBootDriver((ULONG_PTR)m);
  }
  result = KeQueryPerformanceCounter(0LL);
  qword_140FFD9D0 = result.QuadPart;
  return result;
}
