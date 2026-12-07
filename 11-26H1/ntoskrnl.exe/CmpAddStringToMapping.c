/*
 * XREFs of CmpAddStringToMapping
 * Callers:
 *     CmpVEAddHiveToSIDMappingTable
 * Callees:
 *     CmpHashUnicodeComponent
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memmove
 */

__int64 __fastcall CmpAddStringToMapping(const void **a1, __int64 a2)
{
  unsigned int v4; // ebx
  char *v6; // rdx
  __int64 v7; // r9
  PVOID v8; // r9
  int v9; // eax
  __int64 v10; // r8
  PVOID v11; // rbx
  PVOID Pool2; // rax

  ExAcquireFastMutex(&CmpSIDMappingLock);
  if ( CmpSIDToHiveMappingCount != -1 )
  {
    if ( CmpSIDToHiveMappingCount + 1 >= (unsigned int)CmpSIDToHiveMappingSize )
    {
      v11 = CmpSIDToHiveMapping;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * (unsigned int)(CmpSIDToHiveMappingSize + 4), 'eVMC');
      CmpSIDToHiveMapping = Pool2;
      if ( !Pool2 )
      {
        CmpSIDToHiveMapping = v11;
        goto LABEL_9;
      }
      CmpSIDToHiveMappingSize += 4;
      if ( v11 )
      {
        memmove(Pool2, v11, 32LL * (unsigned int)CmpSIDToHiveMappingCount);
        ExFreePoolWithTag(v11, 'eVMC');
      }
    }
    v6 = (char *)CmpSIDToHiveMapping;
    v7 = 32LL * (unsigned int)CmpSIDToHiveMappingCount;
    *(_QWORD *)((char *)CmpSIDToHiveMapping + v7 + 24) = a2;
    *(_WORD *)&v6[v7] = *(_WORD *)a1;
    *(_WORD *)&v6[v7 + 2] = *(_WORD *)a1;
    v8 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a1, 'eVMC');
    *((_QWORD *)CmpSIDToHiveMapping + 4 * (unsigned int)CmpSIDToHiveMappingCount + 1) = v8;
    if ( v8 )
    {
      v4 = 0;
      memmove(v8, a1[1], *(unsigned __int16 *)a1);
      v9 = CmpHashUnicodeComponent((unsigned __int16 *)a1);
      v10 = 32LL * (unsigned int)CmpSIDToHiveMappingCount++;
      *(_DWORD *)((char *)CmpSIDToHiveMapping + v10 + 16) = v9;
      goto LABEL_3;
    }
LABEL_9:
    v4 = -1073741670;
    goto LABEL_3;
  }
  v4 = -1073741675;
LABEL_3:
  KeReleaseGuardedMutex(&CmpSIDMappingLock);
  return v4;
}
