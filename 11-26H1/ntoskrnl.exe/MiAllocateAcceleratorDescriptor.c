/*
 * XREFs of MiAllocateAcceleratorDescriptor
 * Callers:
 *     MiAllocateEngineDescriptor
 *     MiLaunchZeroCalibrationProcessor
 * Callees:
 *     MiCreateAcceleratorDescriptor
 *     MiDereferenceAccelerator
 *     MiReferenceAccelerator
 */

_QWORD *__fastcall MiAllocateAcceleratorDescriptor(unsigned int a1)
{
  _QWORD *result; // rax
  __int64 v2; // rbx
  void *AcceleratorDescriptor; // rdi

  result = MiReferenceAccelerator(a1);
  v2 = (__int64)result;
  if ( result )
  {
    AcceleratorDescriptor = MiCreateAcceleratorDescriptor((__int64)result);
    if ( !AcceleratorDescriptor )
    {
      MiDereferenceAccelerator(v2);
    }
    return AcceleratorDescriptor;
  }
  return result;
}
