/*
 * XREFs of MiDeleteAcceleratorDescriptor
 * Callers:
 *     MiAllocateEngineDescriptor
 *     MiFreeHardwareDescriptor
 *     MiZeroNodeExiting
 *     MiZeroPageCalibrate
 * Callees:
 *     ExFreePoolWithTag
 *     MiDereferenceAccelerator
 */

void __fastcall MiDeleteAcceleratorDescriptor(__int64 a1)
{
  MiDereferenceAccelerator(*(_QWORD *)(a1 - 16));
  ExFreePoolWithTag((PVOID)(a1 - 32), 0);
}
