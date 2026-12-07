/*
 * XREFs of ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetAllocationPriorityClassFromPriority@@YA?AW4VIDMM_ALLOCATION_PRIORITY_CLASS@@K@Z
 *     ?IterateAllPhysicalMemoryRangesEx@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@P6AJPEAU1@0PEBUVIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC@@PEAX@Z3I@Z
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     Feature_631TieAllocationPriorityBugFix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall VIDMM_GLOBAL::UpdateAllocationPriority(VIDMM_GLOBAL *this, struct VIDMM_ALLOC *a2, unsigned int a3)
{
  _DWORD *v5; // r14
  __int64 v6; // rdi
  VIDMM_PHYSICAL_ADAPTER *v7; // rbp
  unsigned int v8; // ecx
  char AllocationPriorityClassFromPriority; // al
  char v10; // dl
  _BYTE v11[40]; // [rsp+30h] [rbp-28h] BYREF
  char v12; // [rsp+60h] [rbp+8h] BYREF
  char v13; // [rsp+61h] [rbp+9h]

  if ( (*((_BYTE *)this + 41081) & 0x20) == 0 )
  {
    v5 = **(_DWORD ***)a2;
    v6 = *(_QWORD *)v5;
    v7 = *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(*(_QWORD *)v5 + 60LL) >> 2) & 0x3F));
    Feature_631TieAllocationPriorityBugFix__private_IsEnabledDeviceUsageNoInline();
    v8 = *(_DWORD *)(v6 + 56);
    *(_DWORD *)(v6 + 56) = a3;
    if ( v5[18] == 2 )
    {
      GetAllocationPriorityClassFromPriority(v8);
      AllocationPriorityClassFromPriority = GetAllocationPriorityClassFromPriority(a3);
      if ( v10 != AllocationPriorityClassFromPriority )
      {
        v12 = v10;
        v13 = AllocationPriorityClassFromPriority;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(v5 + 34), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
        VIDMM_PHYSICAL_ADAPTER::IterateAllPhysicalMemoryRangesEx(
          v7,
          (struct VIDMM_PHYSICAL_ALLOC *)v6,
          UpdateAllocationPriorityCB,
          &v12,
          0);
        DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v11);
        VIDMM_GLOBAL::RequestNewBudget(this, 1);
      }
    }
  }
}
