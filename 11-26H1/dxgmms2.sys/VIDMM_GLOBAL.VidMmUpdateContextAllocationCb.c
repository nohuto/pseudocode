/*
 * XREFs of ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     VidMmUpdateContextAllocation
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?UpdateContextAllocation@VIDMM_GLOBAL@@QEAAX_K0PEAXI@Z
 *     CommitAllocationVaRange
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmUpdateContextAllocationCb(
        VIDMM_GLOBAL *this,
        const struct _DXGKARGCB_UPDATECONTEXTALLOCATION *a2,
        char a3)
{
  struct _RTL_AVL_TREE *v5; // r12
  __int64 *v6; // r9
  __int64 v7; // r15
  int v8; // ebx
  struct _KTHREAD **v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r8
  _RTL_BALANCED_NODE *v17; // rdi
  __int64 v18; // rbx
  int v19; // ebx
  _BYTE v20[32]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v21[12]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v22; // [rsp+138h] [rbp+10h] BYREF

  v5 = (struct _RTL_AVL_TREE *)*((_QWORD *)a2->hAllocation + 3);
  v6 = **(__int64 ***)v5;
  v7 = *v6;
  v8 = *(_DWORD *)(*v6 + 60);
  if ( a3 )
  {
    v10 = (struct _KTHREAD **)*((_QWORD *)this + ((unsigned __int8)v8 >> 2) + 5068);
    if ( (*((_DWORD *)v5 + 7) & 3) == 2 )
    {
      v13 = CVirtualAddressAllocator::MapVirtualAddressRange(
              (CVirtualAddressAllocator *)v10,
              v5,
              0LL,
              1,
              *(_QWORD *)(v7 + 16),
              0LL,
              0LL,
              0LL,
              *(_DWORD *)(v7 + 32),
              (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)1LL,
              0LL,
              (unsigned __int8)v8 >> 2,
              0LL,
              0,
              0);
      v14 = v13;
      if ( v13 )
      {
        v17 = *(_RTL_BALANCED_NODE **)(v13 + 104);
        v18 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v7 + 60) >> 2) & 0x3F));
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v20, v10 + 8);
        v19 = CommitAllocationVaRange(v18, (CVirtualAddressAllocator *)v10, (__int64 ***)v5, v14, &v22);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
        if ( v19 >= 0 )
        {
          VIDMM_GLOBAL::UpdateContextAllocation(
            (ADAPTER_RENDER **)this,
            (D3DGPU_VIRTUAL_ADDRESS)v17,
            *(_QWORD *)(v7 + 16),
            (SIZE_T)a2->pPrivateDriverData,
            a2->PrivateDriverDataSize);
        }
        if ( v17 )
        {
          CVirtualAddressAllocator::FreeVirtualAddressRange(v10, v17);
        }
        return (unsigned int)v19;
      }
      else
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 25026;
        DxgkLogInternalTriageEvent(
          v15,
          0x40000LL,
          v16,
          (__int64)L"Failed to allocate virtual address range for context allocation",
          25026LL,
          0LL,
          0LL,
          0LL);
        return 3221225473LL;
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 25001;
      DxgkLogInternalTriageEvent(
        v11,
        0x40000LL,
        v12,
        (__int64)L"Trying to update context allocation, which is not resident",
        25001LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else
  {
    memset(v21, 0, 0x58uLL);
    LODWORD(v21[0]) = 117;
    HIDWORD(v21[0]) = (unsigned __int8)v8 >> 2;
    v21[5] = a2;
    return VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v21, 1);
  }
}
