/*
 * XREFs of MiMirrorInSingleProcessorMode
 * Callers:
 *     HalpAcpiAccessSecureAddress
 *     MiAssignInitialPageAttribute
 *     MiSystemInSingleProcessorMode
 *     MmGetCacheAttributeEx
 *     MmGetPhysicalAddress
 *     MmGetPhysicalAddressEx
 * Callees:
 *     <none>
 */

_BOOL8 MiMirrorInSingleProcessorMode()
{
  unsigned __int8 CurrentIrql; // al

  if ( dword_140E2F068 != 2 )
  {
    return 0LL;
  }
  if ( (struct _KTHREAD *)qword_140E2F0B0 == KeGetCurrentThread() )
  {
    return 1LL;
  }
  if ( !qword_140E2F0B0 || (MiFlags & 0x40000000000LL) == 0 )
  {
    return 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  return CurrentIrql == 15;
}
