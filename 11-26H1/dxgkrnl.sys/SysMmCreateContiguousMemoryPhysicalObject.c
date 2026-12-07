/*
 * XREFs of ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 * Callers:
 *     DxgkAllocateContiguousMemoryCB
 *     DxgkCreatePhysicalMemoryObjectCB
 *     SysMmTestCreateContiguousMemoryPhysicalObject
 * Callees:
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 *     SmmCreatePhysicalObjectInternal
 *     SmmDestroyPhysicalObject
 */

__int64 __fastcall SysMmCreateContiguousMemoryPhysicalObject(
        struct SYSMM_ADAPTER *a1,
        SIZE_T a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        MEMORY_CACHING_TYPE CacheType,
        __int64 a7,
        int a8,
        unsigned int **a9,
        unsigned int **a10,
        _QWORD *a11)
{
  __int64 v13; // rbx
  PVOID ContiguousMemorySpecifyCache; // rax
  unsigned int **v15; // r14
  void *v16; // rsi
  unsigned int **v17; // r15
  __int64 *PhysicalObjectInternal; // rax
  unsigned int *v19; // rdi
  int v20; // eax
  unsigned int v21; // ebx
  unsigned int *v22; // rcx
  __int64 result; // rax
  _QWORD *v24; // rcx
  PVOID v25; // [rsp+98h] [rbp+10h] BYREF

  if ( (a2 & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(3LL, a2);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1152;
  }
  else
  {
    v13 = CacheType;
    ContiguousMemorySpecifyCache = MmAllocateContiguousMemorySpecifyCache(
                                     a2,
                                     a3,
                                     a4,
                                     BoundaryAddressMultiple,
                                     CacheType);
    v15 = a10;
    v16 = ContiguousMemorySpecifyCache;
    v17 = a9;
    if ( ContiguousMemorySpecifyCache )
    {
      v25 = ContiguousMemorySpecifyCache;
      PhysicalObjectInternal = SmmCreatePhysicalObjectInternal(5, a2, (__int64 *)&v25, v13, 0, a7, a8);
      v19 = (unsigned int *)PhysicalObjectInternal;
      if ( PhysicalObjectInternal )
      {
        if ( !a1 )
        {
          v22 = 0LL;
          goto LABEL_7;
        }
        v20 = SmmOpenPhysicalObject((struct SYSMM_PHYSICAL_OBJECT *)PhysicalObjectInternal, a1);
        v21 = v20;
        if ( v20 >= 0 )
        {
          v22 = v19 + 16;
LABEL_7:
          *v15 = v22;
          *v17 = v19;
          *a11 = v16;
          return 0LL;
        }
        WdLogSingleEntry3(3LL, (__int64)v19, (__int64)a1, v20);
        WdLogGlobalForLineNumber = 667;
        SmmDestroyPhysicalObject(v19, 0);
      }
      else
      {
        *v17 = 0LL;
        v21 = -1073741801;
        *v15 = 0LL;
      }
      MmFreeContiguousMemory(v16);
    }
    else
    {
      _InterlockedIncrement(&dword_14016B7F8);
      WdLogSingleEntry2(6LL, a2, v13);
      WdLogGlobalForLineNumber = 1170;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate contiguous memory from MmAllocateContiguousMemorySpecifyCache, Size=%I64u, CacheType=%u",
        a2,
        v13,
        0LL,
        0LL,
        0LL);
      v21 = -1073741801;
    }
    v24 = a11;
    result = v21;
    *v17 = 0LL;
    *v15 = 0LL;
    *v24 = 0LL;
  }
  return result;
}
