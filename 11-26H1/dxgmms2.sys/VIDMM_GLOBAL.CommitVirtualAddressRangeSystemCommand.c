/*
 * XREFs of ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?CleanupVadReference@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?ResetAddressSpaceForFailure@CVirtualAddressAllocator@@QEAAXI@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@EE@Z
 *     CommitAllocationVaRange
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
        VIDMM_GLOBAL *this,
        struct VIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE *a2,
        struct VIDMM_ALLOC **a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 *v8; // rsi
  struct VIDMM_MAPPED_VA_RANGE *v9; // rdx
  int v10; // eax
  struct _DXGK_ADL *v11; // rax
  int v12; // r9d
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // r8d
  VIDMM_GLOBAL *v16; // rcx
  _BYTE v18[32]; // [rsp+60h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = 0;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v18,
    (struct _KTHREAD **)(*(_QWORD *)a2 + 64LL));
  v7 = *((_QWORD *)a2 + 4);
  if ( v7 )
  {
    if ( !**(_QWORD **)(v7 + 16) || (v8 = (__int64 *)((char *)a2 + 8), !**((_QWORD **)a2 + 1)) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 22431;
      goto LABEL_26;
    }
  }
  else
  {
    v8 = (__int64 *)((char *)a2 + 8);
  }
  v9 = (struct VIDMM_MAPPED_VA_RANGE *)*v8;
  switch ( *(_DWORD *)(*v8 + 72) & 0xF )
  {
    case 1:
      v13 = *((_QWORD *)v9 + 8);
      if ( (*(_BYTE *)(v13 + 28) & 3) == 2 )
      {
        v14 = CommitAllocationVaRange(
                *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(***(_QWORD ***)v13 + 60LL) >> 2) & 0x3F)),
                *(CVirtualAddressAllocator **)a2,
                (__int64 ***)v13,
                *v8,
                a3);
      }
      else
      {
        v14 = CVirtualAddressAllocator::UncommitVirtualAddressRange(*(CVirtualAddressAllocator **)a2, v9, a3, 1u, 0);
      }
      v6 = v14;
      if ( v14 >= 0 )
      {
        Feature_3358814523__private_IsEnabledDeviceUsageNoInline();
        v8 = (__int64 *)((char *)a2 + 8);
      }
      break;
    case 2:
      goto LABEL_14;
    case 6:
      v11 = (struct _DXGK_ADL *)&xmmword_140062AB8;
      v12 = -2;
LABEL_15:
      v10 = CVirtualAddressAllocator::CommitVirtualAddressRange(
              *(_QWORD *)a2,
              (__int64)v9,
              0,
              v12,
              0LL,
              v11,
              1,
              a3,
              0LL,
              0,
              0,
              0LL);
      goto LABEL_16;
    case 7:
    case 8:
LABEL_14:
      v11 = (struct VIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE *)((char *)a2 + 16);
      v12 = 0;
      goto LABEL_15;
    case 9:
      v10 = CVirtualAddressAllocator::CommitVirtualAddressRange(
              *(_QWORD *)a2,
              (__int64)v9,
              0,
              *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v9 + 8) + 24LL) + 72LL),
              0LL,
              (struct _DXGK_ADL *)(*((_QWORD *)v9 + 8) + 8LL),
              1,
              a3,
              0LL,
              0,
              0,
              0LL);
LABEL_16:
      v6 = v10;
      break;
  }
  if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v6 >= 0 )
    {
      v15 = *(_DWORD *)(*v8 + 72);
      if ( (v15 & 0x8000) != 0 )
      {
        v6 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
               *(struct _KTHREAD ***)a2,
               *(struct VIDMM_VAD **)*v8,
               (v15 >> 4) & 0x3F,
               (struct VIDMM_MAPPED_VA_RANGE *)*v8);
      }
    }
  }
LABEL_26:
  if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v6 == -1073741267 )
    {
      if ( *((_BYTE *)a2 + 40) )
      {
        goto LABEL_38;
      }
      v6 = -1073741823;
    }
    else if ( v6 >= 0 )
    {
LABEL_37:
      VIDMM_GLOBAL::CleanupVadReference(v16, a2);
      goto LABEL_38;
    }
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(*((VIDMM_MAPPED_VA_RANGE **)a2 + 1));
    CVirtualAddressAllocator::ResetAddressSpaceForFailure(*(CVirtualAddressAllocator **)a2);
    goto LABEL_37;
  }
  if ( *((_BYTE *)a2 + 40) && v6 == -1073741267 || (VIDMM_GLOBAL::CleanupVadReference(v16, a2), v6 == -1073741267) )
  {
    if ( !*((_BYTE *)a2 + 40) )
    {
      v6 = -1073741823;
    }
  }
LABEL_38:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
  return (unsigned int)v6;
}
