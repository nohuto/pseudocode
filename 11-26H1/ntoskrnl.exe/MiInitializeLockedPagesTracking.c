/*
 * XREFs of MiInitializeLockedPagesTracking
 * Callers:
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

_QWORD *__fastcall MiInitializeLockedPagesTracking(__int64 a1)
{
  int CurrentProcessorColor; // eax
  _QWORD *result; // rax

  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = ExAllocatePoolMm(64LL, 32LL, 2018798925LL, CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    *result = 0LL;
    result[1] = 0LL;
    *((_DWORD *)result + 7) = 1;
    *(_QWORD *)(a1 + 920) = result;
  }
  return result;
}
