/*
 * XREFs of MmCreateMdl
 * Callers:
 *     DifMmCreateMdlWrapper
 *     MiLockKernelScpSection
 *     MiPfAllocateMdls
 * Callees:
 *     ExAllocatePoolMm
 */

PMDL __stdcall MmCreateMdl(PMDL MemoryDescriptorList, PVOID Base, SIZE_T Length)
{
  struct _MDL *PoolMm; // r9
  __int16 v6; // bx
  PMDL result; // rax

  PoolMm = MemoryDescriptorList;
  if ( Length > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v6 = (__int16)Base;
  if ( !MemoryDescriptorList )
  {
    PoolMm = (struct _MDL *)ExAllocatePoolMm(
                              64LL,
                              8 * ((Length + ((unsigned __int16)Base & 0xFFF) + 4095LL) >> 12) + 48,
                              1818520909LL,
                              KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      return 0LL;
    }
  }
  PoolMm->Next = 0LL;
  PoolMm->MdlFlags = 0;
  PoolMm->ByteCount = Length;
  PoolMm->StartVa = (PVOID)((unsigned __int64)Base & 0xFFFFFFFFFFFFF000uLL);
  result = PoolMm;
  PoolMm->Size = 8 * (((Length + (v6 & 0xFFF) + 4095LL) >> 12) + 6);
  PoolMm->ByteOffset = v6 & 0xFFF;
  return result;
}
