/*
 * XREFs of MiInitializeDriverPatchState
 * Callers:
 *     MiLockPatchIatForDV
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MmReapplyBootPatchImports
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     memset_0
 */

_BOOL8 __fastcall MiInitializeDriverPatchState(__int64 a1, __int64 a2)
{
  _BOOL8 result; // rax

  memset_0((void *)(a2 + 8), 0, 0x60uLL);
  *(_QWORD *)a2 = a1;
  result = (*(_DWORD *)(a1 + 64) & 0xFFF) != 0;
  *(_DWORD *)(a2 + 24) = result + (*(_DWORD *)(a1 + 64) >> 12);
  return result;
}
