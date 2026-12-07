/*
 * XREFs of MiAllocateHotPatchRecord
 * Callers:
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MmRegisterHotPatches
 * Callees:
 *     ExAllocatePoolMm
 *     memmove
 *     MmGetCurrentProcessorColor
 */

_DWORD *__fastcall MiAllocateHotPatchRecord(__int64 a1, int a2, int a3, const void **a4, int a5)
{
  __int64 v5; // rbx
  int v9; // r14d
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v12; // rbx

  v5 = *(unsigned __int16 *)a4;
  v9 = a1;
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(256LL, v5 + 56, 1883794765LL, CurrentProcessorColor | 0x80000000);
  v12 = PoolMm;
  if ( PoolMm )
  {
    PoolMm[9] = a5;
    PoolMm[6] = v9;
    PoolMm[7] = a2;
    PoolMm[8] = a3;
    *((_WORD *)PoolMm + 20) = *(_WORD *)a4;
    *((_WORD *)PoolMm + 21) = *(_WORD *)a4;
    *((_QWORD *)PoolMm + 6) = PoolMm + 14;
    memmove(PoolMm + 14, a4[1], *(unsigned __int16 *)a4);
  }
  return v12;
}
