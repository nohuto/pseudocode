/*
 * XREFs of PspDeleteSecureThread
 * Callers:
 *     PspExitThread
 * Callees:
 *     ExFreePoolWithTag
 *     KeUnsecureThread
 *     MmUnlockPages
 */

void PspDeleteSecureThread()
{
  PMDL MemoryDescriptorList; // [rsp+30h] [rbp+8h] BYREF

  MemoryDescriptorList = 0LL;
  if ( (int)KeUnsecureThread(&MemoryDescriptorList) >= 0 )
  {
    MmUnlockPages(MemoryDescriptorList);
    ExFreePoolWithTag(MemoryDescriptorList, 'eSsP');
  }
}
