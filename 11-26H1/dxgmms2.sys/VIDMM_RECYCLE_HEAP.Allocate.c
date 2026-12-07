/*
 * XREFs of ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEKW4VIDMM_HEAP_ALLOCATE_FLAGS@@@Z
 * Callers:
 *     ?AllocateGlobal@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 * Callees:
 *     ?Commit@VIDMM_RECYCLE_MULTIRANGE@@QEAAJEPEAEK@Z
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?GetVirtualAddress@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAXXZ
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?LookupSufficientRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?RemoveOverlappingMultirangesFromSearch@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?ShrinkOnTailRangeFree@VIDMM_RECYCLE_BLOCK@@QEAA?AW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?SplitAt@VIDMM_RECYCLE_MULTIRANGE@@QEAAX_K@Z
 *     ?Zeroed@VIDMM_RECYCLE_MULTIRANGE@@QEAAEXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_RECYCLE_HEAP::Allocate(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v8; // rbx
  __int64 v12; // r12
  void *BlockAndRange; // rbx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // r14d
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  void *VirtualAddress; // rcx
  int v29; // [rsp+30h] [rbp-20h] BYREF
  __int64 v30; // [rsp+38h] [rbp-18h]
  char v31; // [rsp+40h] [rbp-10h]

  v8 = (unsigned int)a3;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v31 = 1;
    v29 = 8004;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 8004);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 8004LL);
  v12 = v8;
  WdLogSingleEntry3(4LL, a1, a2, v8);
  WdLogGlobalForLineNumber = 9939;
  BlockAndRange = VIDMM_RECYCLE_HEAP::LookupSufficientRange((VIDMM_RECYCLE_HEAP *)a1, a2, v8, (a8 & 4) != 0);
  if ( BlockAndRange
    || (WdLogSingleEntry3(4LL, a1, a2, v12),
        WdLogGlobalForLineNumber = 9945,
        (BlockAndRange = VIDMM_RECYCLE_HEAP::CreateBlockAndRange((VIDMM_RECYCLE_HEAP_MGR **)a1, a2, v14, a8, a7)) != 0LL) )
  {
    v18 = *((_QWORD *)BlockAndRange + 6);
    if ( *((_QWORD *)BlockAndRange + 5) - v18 > a2 )
    {
      VIDMM_RECYCLE_MULTIRANGE::SplitAt(
        (VIDMM_RECYCLE_MULTIRANGE *)BlockAndRange,
        a2 + v18 - *((_QWORD *)BlockAndRange + 4));
    }
    VIDMM_RECYCLE_HEAP::RemoveOverlappingMultirangesFromSearch(
      (VIDMM_RECYCLE_HEAP *)a1,
      (struct VIDMM_RECYCLE_MULTIRANGE *)BlockAndRange);
    VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(a1, *((_DWORD *)BlockAndRange + 22), (__int64)BlockAndRange);
    v20 = VIDMM_RECYCLE_MULTIRANGE::Commit((VIDMM_RECYCLE_MULTIRANGE *)BlockAndRange, v19, a6, a7);
    v21 = v20;
    if ( v20 >= 0 )
    {
      v25 = *((_QWORD *)BlockAndRange + 9);
      v26 = 0LL;
      v27 = *(_QWORD *)(v25 + 120);
      if ( v27 != *(_QWORD *)(v25 + 72) + 72LL )
      {
        v26 = v27 - 120;
      }
      if ( v26 && !*(_DWORD *)(v26 + 64) )
      {
        VIDMM_RECYCLE_BLOCK::ShrinkOnTailRangeFree(*((__int64 **)BlockAndRange + 10), v26);
      }
      *a4 = BlockAndRange;
      *a6 = VIDMM_RECYCLE_MULTIRANGE::Zeroed((VIDMM_RECYCLE_MULTIRANGE *)BlockAndRange);
      if ( *(_BYTE *)(a1 + 18) )
      {
        VirtualAddress = VIDMM_RECYCLE_MULTIRANGE::GetVirtualAddress((VIDMM_RECYCLE_MULTIRANGE *)BlockAndRange);
      }
      else
      {
        VirtualAddress = 0LL;
      }
      *a5 = VirtualAddress;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 176LL) += *((_QWORD *)BlockAndRange + 5)
                                                                   - *((_QWORD *)BlockAndRange + 4);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      v24 = v31 == 0;
    }
    else
    {
      WdLogSingleEntry5(
        3LL,
        (__int64)BlockAndRange,
        a2,
        v12,
        v20,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 16LL));
      WdLogGlobalForLineNumber = 9987;
      VIDMM_RECYCLE_HEAP::IntegrateMultirangeIntoTrees(
        (VIDMM_RECYCLE_HEAP *)a1,
        (struct VIDMM_RECYCLE_MULTIRANGE *)BlockAndRange);
      VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(
        *(PLOOKASIDE_LIST_EX **)(a1 + 8),
        (struct VIDMM_RECYCLE_MULTIRANGE *)BlockAndRange);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      v24 = v31 == 0;
    }
    if ( !v24 && (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v29);
    }
    return v21;
  }
  else
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      if ( (byte_14008C2C2 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v29);
      }
    }
    return 3221225495LL;
  }
}
