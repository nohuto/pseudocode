/*
 * XREFs of SmmCreatePhysicalObject
 * Callers:
 *     ?SysMmCreateSectionPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKPEAU_OBJECT_ATTRIBUTES@@KPEAXW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmCreateVirtualMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKKW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     SmmCreatePhysicalObjectForPhysicalMemory
 * Callees:
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 *     SmmCreatePhysicalObjectInternal
 *     SmmDestroyPhysicalObject
 */

__int64 __fastcall SmmCreatePhysicalObject(
        struct SYSMM_ADAPTER *a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        char a6,
        __int64 a7,
        int a8,
        unsigned int **a9,
        unsigned int **a10)
{
  __int64 *PhysicalObjectInternal; // rax
  unsigned int *v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  unsigned int *v18; // rcx

  if ( a2 != 2 && (a6 & 2) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(CreateFlags & SYSMM_PHYSICAL_OBJECT_CREATE_FLAG_LEGACY_MDL_CREATION) == 0",
      644LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  PhysicalObjectInternal = SmmCreatePhysicalObjectInternal(a2, a3, a4, a5, a6, a7, a8);
  v15 = (unsigned int *)PhysicalObjectInternal;
  if ( PhysicalObjectInternal )
  {
    if ( !a1 )
    {
      v18 = 0LL;
      goto LABEL_6;
    }
    v16 = SmmOpenPhysicalObject((struct SYSMM_PHYSICAL_OBJECT *)PhysicalObjectInternal, a1);
    v17 = v16;
    if ( v16 >= 0 )
    {
      v18 = v15 + 16;
LABEL_6:
      *a10 = v18;
      *a9 = v15;
      return 0LL;
    }
    WdLogSingleEntry3(3LL, (__int64)v15, (__int64)a1, v16);
    WdLogGlobalForLineNumber = 667;
    SmmDestroyPhysicalObject(v15, 0);
    return v17;
  }
  else
  {
    *a9 = 0LL;
    *a10 = 0LL;
    return 3221225495LL;
  }
}
