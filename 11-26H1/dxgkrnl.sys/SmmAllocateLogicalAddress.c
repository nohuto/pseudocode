/*
 * XREFs of ?SmmAllocateLogicalAddress@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_KPEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 * Callers:
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 *     SmmAcquireBlock
 */

__int64 __fastcall SmmAllocateLogicalAddress(
        struct SYSMM_LOGICAL_ALLOCATOR *a1,
        unsigned __int64 a2,
        __int64 a3,
        struct SYSMM_LOGICAL_BLOCK **a4)
{
  unsigned __int64 *v4; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdi
  __int64 *v14; // rbp
  unsigned int v15; // ebx

  v4 = (unsigned __int64 *)((char *)a1 + 1336);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 + 167, 0);
  v9 = (a2 + 4095) >> 12;
  if ( v9 < 2 )
  {
    v11 = 1LL;
  }
  else
  {
    _BitScanReverse64(&v10, v9 - 1);
    v11 = 1LL << ((unsigned __int8)v10 + 1);
  }
  _BitScanReverse64((unsigned __int64 *)&v12, v11);
  v13 = 4096LL << v12;
  if ( 4096LL << v12 < a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1317;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"BlockSize >= Size", 1317LL, 0LL, 0LL, 0LL, 0LL);
  }
  v14 = SmmAcquireBlock((__int64)a1, v12, 0LL, 0LL);
  if ( v14 )
  {
    Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline();
    v14[2] = a3;
    v14[4] |= 0x10000000000000uLL;
    v14[3] = a2;
    *a4 = (struct SYSMM_LOGICAL_BLOCK *)v14;
    *((_QWORD *)a1 + 163) += v13;
    *((_QWORD *)a1 + 164) -= v13;
    *((_QWORD *)a1 + 166) += v13 - a2;
    *((_QWORD *)a1 + 165) += a2;
    v15 = 0;
  }
  else
  {
    WdLogSingleEntry3(3LL, (__int64)a1, a2, a3);
    WdLogGlobalForLineNumber = 1325;
    v15 = -1073741801;
  }
  ExReleasePushLockExclusiveEx(v4, 0);
  return v15;
}
