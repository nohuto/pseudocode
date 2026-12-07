/*
 * XREFs of SmRecordDecompressionFailureDumpPayload
 * Callers:
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     memmove
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     SmAllocEx
 *     SmGetPhysicalAddress
 */

__int64 __fastcall SmRecordDecompressionFailureDumpPayload(
        __int64 a1,
        ULONG a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7,
        unsigned __int64 a8,
        int *a9)
{
  PVOID v10; // r15
  int v11; // r12d
  __int64 v12; // rbx
  _QWORD *v13; // r14
  struct _MDL *v14; // rdi
  unsigned int v15; // ebx
  unsigned __int64 v16; // rbx
  struct _MDL *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  KIRQL v20; // al
  __int64 v21; // rbx
  size_t Size; // [rsp+40h] [rbp-58h]

  v10 = 0LL;
  v11 = 0;
  v12 = a2;
  Size = a2;
  v13 = SmAllocEx(a2 + 56LL, 'Pbms', -1);
  if ( !v13 )
  {
    v14 = 0LL;
LABEL_3:
    v15 = -1073741670;
    goto LABEL_13;
  }
  v16 = ((unsigned __int64)(a1 & 0xFFF) + v12 + 4095) >> 12;
  v17 = (struct _MDL *)SmAllocEx(8 * v16 + 48, 'PBms', -1);
  v14 = v17;
  if ( !v17 )
  {
    goto LABEL_3;
  }
  v17->Next = 0LL;
  v17->Size = 8 * v16 + 48;
  v17->MdlFlags = 0;
  v17->StartVa = (PVOID)(a1 & 0xFFFFFFFFFFFFF000uLL);
  v17->ByteOffset = a1 & 0xFFF;
  v17->ByteCount = a2;
  MmProbeAndLockPages(v17, 0, IoReadAccess);
  v11 = 1;
  v10 = (v14->MdlFlags & 5) != 0
      ? v14->MappedSystemVa
      : MmMapLockedPagesSpecifyCache(v14, 0, MmCached, 0LL, 0, 0x40000020u);
  if ( !v10 )
  {
    goto LABEL_3;
  }
  v13[4] = 0LL;
  v13[5] = 0LL;
  v13[6] = 0LL;
  v13[7] = 0LL;
  *(_DWORD *)v13 = 65539;
  *((_DWORD *)v13 + 1) = a3;
  *((_DWORD *)v13 + 2) = a4;
  *((_DWORD *)v13 + 3) = a2;
  *((_DWORD *)v13 + 4) = a5;
  v18 = (unsigned int)(a7 - a1);
  *((_DWORD *)v13 + 5) = v18;
  v13[3] = a6;
  v13[4] = SmGetPhysicalAddress((unsigned __int64)v10 + v18) / 4096;
  if ( ((a7 & 0xFFF) + (unsigned __int64)a3 + 4095) >> 12 == 1 )
  {
    v19 = -1LL;
  }
  else
  {
    v19 = SmGetPhysicalAddress((unsigned __int64)v10 + *((unsigned int *)v13 + 5) + a3 - 1) / 4096;
  }
  v13[5] = v19;
  v13[6] = SmGetPhysicalAddress(a8) / 4096;
  memmove(v13 + 7, v10, Size);
  v20 = ExAcquireSpinLockExclusive(&dword_140E27EDC);
  v21 = qword_140E27F10;
  qword_140E27F10 = (__int64)v13;
  dword_140E27F18 = *a9;
  ExReleaseSpinLockExclusive(&dword_140E27EDC, v20);
  v13 = (_QWORD *)v21;
  v15 = 0;
LABEL_13:
  if ( v10 )
  {
    MmUnmapLockedPages(v10, v14);
  }
  if ( v11 )
  {
    MmUnlockPages(v14);
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return v15;
}
