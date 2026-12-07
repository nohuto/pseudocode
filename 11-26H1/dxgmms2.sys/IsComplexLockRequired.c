/*
 * XREFs of IsComplexLockRequired
 * Callers:
 *     ?IsComplexLockRequired@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEBA_NPEBUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 */

bool __fastcall IsComplexLockRequired(__int64 a1, int *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r10
  bool result; // al

  v2 = *(_QWORD *)a2;
  result = 0;
  if ( a2[17] <= 0 )
  {
    v3 = *(_QWORD *)(**(_QWORD **)a2 + 72LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 6984LL) & 0x20) != 0
      || (*(_DWORD *)(v2 + 28) & 0x100) != 0
      || (**(_DWORD **)(v2 + 392) & 4) != 0 && !*(_BYTE *)(v3 + 490) )
    {
      return 1;
    }
    if ( (*(_DWORD *)(v3 + 64) & 4) == 0
      || !VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v2) && *(_QWORD *)(v4 + 248) )
    {
      return 1;
    }
  }
  return result;
}
