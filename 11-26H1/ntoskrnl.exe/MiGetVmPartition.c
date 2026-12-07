/*
 * XREFs of MiGetVmPartition
 * Callers:
 *     MiBuildNewCloneDescriptor
 *     MiCopyPagesIntoEnclave
 *     MiCreateHardwareEnclave
 *     MiLockUnlockVmPrepare
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetVmPartition(__int64 a1)
{
  return *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
}
