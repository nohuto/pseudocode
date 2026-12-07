/*
 * XREFs of ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callers:
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 *     SmmFreeBlock
 *     SmmGetLogicalPool
 *     SmmRemoveBlockFromPool
 */

void __fastcall SmmDestroyLogicalAllocator(struct SYSMM_LOGICAL_ALLOCATOR *a1)
{
  struct SYSMM_LOGICAL_BLOCK *v2; // rdx
  struct SYSMM_LOGICAL_BLOCK *v3; // rdx
  struct SYSMM_LOGICAL_BLOCK *v4; // rdx
  struct SYSMM_LOGICAL_ALLOCATOR *v5; // rsi
  struct SYSMM_LOGICAL_ALLOCATOR *v6; // r15
  __int64 LogicalPool; // rax
  struct SYSMM_LOGICAL_ALLOCATOR *v8; // rcx
  __int64 v9; // rbp
  struct SYSMM_LOGICAL_ALLOCATOR **v10; // rax
  struct SYSMM_LOGICAL_ALLOCATOR *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx

  if ( (unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = (struct SYSMM_LOGICAL_BLOCK *)*((_QWORD *)a1 + 160);
    if ( v2 )
    {
      SmmFreeLogicalAddress(a1, v2);
    }
    v3 = (struct SYSMM_LOGICAL_BLOCK *)*((_QWORD *)a1 + 161);
    if ( v3 )
    {
      SmmFreeLogicalAddress(a1, v3);
    }
    v4 = (struct SYSMM_LOGICAL_BLOCK *)*((_QWORD *)a1 + 162);
  }
  else
  {
    v4 = (struct SYSMM_LOGICAL_BLOCK *)*((_QWORD *)a1 + 159);
  }
  if ( v4 )
  {
    SmmFreeLogicalAddress(a1, v4);
  }
  v5 = (struct SYSMM_LOGICAL_ALLOCATOR *)*((_QWORD *)a1 + 157);
  if ( v5 != (struct SYSMM_LOGICAL_ALLOCATOR *)((char *)a1 + 1256) )
  {
    do
    {
      v6 = *(struct SYSMM_LOGICAL_ALLOCATOR **)v5;
      if ( (*((_QWORD *)v5 + 4) & 0x10000000000000LL) != 0 )
      {
        WdLogSingleEntry5(0LL, 484LL, 9LL, (__int64)a1, (__int64)v5, 0LL);
        WdLogGlobalForLineNumber = 1616;
      }
      LogicalPool = SmmGetLogicalPool((__int64)a1, (*((_QWORD *)v5 + 4) >> 53) & 0x3F);
      v8 = *(struct SYSMM_LOGICAL_ALLOCATOR **)v5;
      v9 = LogicalPool;
      if ( *(struct SYSMM_LOGICAL_ALLOCATOR **)(*(_QWORD *)v5 + 8LL) != v5
        || (v10 = (struct SYSMM_LOGICAL_ALLOCATOR **)*((_QWORD *)v5 + 1), *v10 != v5) )
      {
        __fastfail(3u);
      }
      *v10 = v8;
      v11 = v5;
      *((_QWORD *)v8 + 1) = v10;
      v12 = (__int64)v5;
      v5 = v6;
      SmmRemoveBlockFromPool(v9, v12);
      SmmFreeBlock(v13, v11);
      if ( *(_DWORD *)(v9 + 16) || *(_QWORD *)v9 != v9 )
      {
        WdLogSingleEntry5(0LL, 484LL, 8LL, (__int64)a1, v9, 0LL);
        WdLogGlobalForLineNumber = 1635;
      }
    }
    while ( v6 != (struct SYSMM_LOGICAL_ALLOCATOR *)((char *)a1 + 1256) );
  }
  if ( *((_QWORD *)a1 + 163) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1642;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAllocator->Statistics.BytesAllocated == 0",
      1642LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)a1 + 164) != *((_QWORD *)a1 + 156) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1643;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAllocator->Statistics.BytesFree == pAllocator->Size",
      1643LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)a1 + 166) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1644;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAllocator->Statistics.BytesWasted == 0",
      1644LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)a1 + 165) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1645;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAllocator->Statistics.RealBytesAllocated == 0",
      1645LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}
