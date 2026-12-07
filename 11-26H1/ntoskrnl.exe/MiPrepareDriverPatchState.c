/*
 * XREFs of MiPrepareDriverPatchState
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiLockAndMapEntireDriver
 *     MiLockPatchIatForDV
 *     MmReapplyBootPatchImports
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     ExAllocatePoolMm
 *     MI_IS_PHYSICAL_ADDRESS
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiPrepareDriverPatchState(__int64 *a1, __int64 a2)
{
  unsigned int v2; // edi
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rcx
  __int64 v8; // rcx

  v2 = *((_DWORD *)a1 + 6);
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(
             64LL,
             8 * (((v2 & 0x3F) != 0) + (v2 >> 6)),
             1296191556LL,
             CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  a1[4] = *((unsigned int *)a1 + 6);
  a1[5] = (__int64)PoolMm;
  v8 = *a1;
  *((_DWORD *)a1 + 24) = 0;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(v8 + 48)) )
  {
    *((_DWORD *)a1 + 24) |= 2u;
  }
  a1[2] = a2;
  return 0LL;
}
