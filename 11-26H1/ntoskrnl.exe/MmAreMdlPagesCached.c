/*
 * XREFs of MmAreMdlPagesCached
 * Callers:
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     <none>
 */

LOGICAL MmAreMdlPagesCached(PMDL MemoryDescriptorList)
{
  PMDL v1; // rax

  v1 = MemoryDescriptorList + 1;
  do
  {
    if ( v1->Next > (struct _MDL *)qword_140E2DB60
      || (*(_QWORD *)(48 * (__int64)v1->Next - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0
      || (*(_DWORD *)(48 * (__int64)v1->Next - 0x21FFFFFFFFE0LL) & 0xC00000) != 0x400000 )
    {
      return 0;
    }
    v1 = (PMDL)((char *)v1 + 8);
  }
  while ( v1 < (struct _MDL *)((char *)&MemoryDescriptorList[1]
                             + 8
                             * ((((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
                               + (unsigned __int64)MemoryDescriptorList->ByteCount
                               + 4095) >> 12)) );
  return 1;
}
