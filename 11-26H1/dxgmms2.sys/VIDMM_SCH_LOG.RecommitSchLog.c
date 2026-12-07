/*
 * XREFs of ?RecommitSchLog@VIDMM_SCH_LOG@@SAJPEAV1@@Z
 * Callers:
 *     VidSchRecommitSchedulingLogs
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?GetVaAllocator@VIDMM_SCH_LOG@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     DxgkLogInternalTriageEvent
 */

struct CVirtualAddressAllocator *__fastcall VIDMM_SCH_LOG::RecommitSchLog(VIDMM_GLOBAL **a1)
{
  struct CVirtualAddressAllocator *result; // rax
  __int64 v3; // rdi
  VIDMM_GLOBAL *v4; // rcx
  unsigned __int64 LogicalAddress; // rax
  int v6; // r8d
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 v11; // [rsp+60h] [rbp-18h] BYREF
  struct VIDMM_ALLOC *v12; // [rsp+88h] [rbp+10h] BYREF

  result = VIDMM_SCH_LOG::GetVaAllocator(a1);
  v3 = (__int64)result;
  if ( result )
  {
    v4 = a1[10];
    v11 = 0LL;
    LogicalAddress = SysMmGetLogicalAddress(v4);
    VidMmiInitializeAdlForPfnArray(
      (struct _DXGK_ADL *)&v11,
      (const unsigned __int64 *)a1[9] + 6,
      *((_DWORD *)a1[9] + 10) >> 12,
      LogicalAddress);
    v6 = *((_DWORD *)a1 + 6);
    v7 = (__int64)a1[8];
    v12 = 0LL;
    v8 = CVirtualAddressAllocator::CommitVirtualAddressRange(
           v3,
           v7,
           v6,
           0,
           0LL,
           (struct _DXGK_ADL *)&v11,
           0,
           &v12,
           0LL,
           0,
           0,
           0LL);
    if ( v8 < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 409;
      DxgkLogInternalTriageEvent(
        v9,
        0x40000LL,
        v10,
        (__int64)L"Failed to recommit virtual address range for scheduling log",
        409LL,
        0LL,
        0LL,
        0LL);
    }
    return (struct CVirtualAddressAllocator *)(unsigned int)v8;
  }
  return result;
}
