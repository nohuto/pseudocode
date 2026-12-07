/*
 * XREFs of HalpMcExportAndChargeNeededData
 * Callers:
 *     HalpLoadMicrocode
 *     HalpMcUpdateInitializeBSP
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MmObtainChargesToLockPagedPool
 */

__int64 __fastcall HalpMcExportAndChargeNeededData(void *Src, size_t Size)
{
  size_t v2; // rbp
  unsigned int v5; // edi
  PVOID Pool2; // rax
  PVOID v7; // rbx

  v2 = (unsigned int)Size;
  if ( !Src )
  {
    McMicrocodePatchRecord = 0LL;
    LODWORD(McMicrocodePatchRecordSize) = 0;
    return 0LL;
  }
  v5 = (Size + 4095) & 0xFFFFF000;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'claH');
  v7 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, v5);
    if ( MmObtainChargesToLockPagedPool((__int16)v7, v5) )
    {
      McMicrocodePatchRecordCharged = 1;
LABEL_8:
      memmove(v7, Src, v2);
      if ( McMicrocodePatchRecord )
      {
        ExFreePoolWithTag(McMicrocodePatchRecord, 'claH');
      }
      McMicrocodePatchRecord = v7;
      LODWORD(McMicrocodePatchRecordSize) = (v2 + 4095) & 0xFFFFF000;
      return 0LL;
    }
    ExFreePoolWithTag(v7, 'claH');
    v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ((_DWORD)v2 + 4095) & 0xFFFFF000, 'claH');
    if ( v7 )
    {
      goto LABEL_8;
    }
  }
  return 3221225495LL;
}
