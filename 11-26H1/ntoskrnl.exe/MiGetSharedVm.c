/*
 * XREFs of MiGetSharedVm
 * Callers:
 *     MiCleanEmbryonicProcess
 *     MiRemoveVadCharges
 *     MmCleanProcessAddressSpace
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmInitializeHandBuiltProcess
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     <none>
 */

__int64 *__fastcall MiGetSharedVm(__int64 a1)
{
  __int64 *result; // rax

  result = (__int64 *)(a1 + 192);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    return &qword_140E37BC0;
  }
  return result;
}
