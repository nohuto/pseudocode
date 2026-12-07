/*
 * XREFs of MiInitializeAcceleratorDescriptor
 * Callers:
 *     MiCreateAcceleratorDescriptor
 *     MiSoloZeroHugeRange
 *     MiThreadWorker
 *     MiZeroLargePage
 * Callees:
 *     AccelInitializeDescriptor
 *     memset_0
 */

_QWORD *__fastcall MiInitializeAcceleratorDescriptor(__int64 a1, _QWORD *a2)
{
  memset_0(a2, 0, *(_QWORD *)(a1 + 32) + 32LL);
  if ( (int)AccelInitializeDescriptor(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 32), (__int64)(a2 + 4)) < 0 )
  {
    return 0LL;
  }
  a2[2] = a1;
  return a2 + 4;
}
