/*
 * XREFs of ?ShrinkOnTailRangeFree@VIDMM_RECYCLE_BLOCK@@QEAA?AW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEKW4VIDMM_HEAP_ALLOCATE_FLAGS@@@Z
 *     ?DebouncedDecommit@VIDMM_RECYCLE_RANGE@@QEAAXAEAW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@@Z
 * Callees:
 *     ?CleanupFreeBlock@VIDMM_RECYCLE_BLOCK@@QEAA_NPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetSmallAllocationBlockSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?RemoveRangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_BLOCK::ShrinkOnTailRangeFree(__int64 *a1, __int64 a2)
{
  __int64 v3; // rbp
  PLOOKASIDE_LIST_EX *v5; // r12
  VIDMM_RECYCLE_HEAP_MGR *v6; // rcx
  __int64 v7; // r15
  unsigned __int64 SmallAllocationBlockSize; // rax
  unsigned int v9; // r8d
  __int64 v10; // r9
  unsigned __int64 v11; // rcx
  char v12; // di
  __int64 v14; // r11
  char v15; // r10
  __int64 v16; // r14
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // r14
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v23; // eax
  int v24; // edx
  _QWORD *v25; // rdx
  __int64 v26; // r8
  int v27; // edx
  struct VIDMM_RECYCLE_RANGE *v28; // rdi
  struct VIDMM_RECYCLE_RANGE *v29; // r15
  _QWORD *v30; // rcx
  char v31; // bl
  __int64 v32; // r8
  struct VIDMM_RECYCLE_RANGE *v33; // rsi
  __int64 v34; // [rsp+70h] [rbp+8h] BYREF
  __int64 v35; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 136);
  v5 = *(PLOOKASIDE_LIST_EX **)(a1[4] + 8);
  if ( VIDMM_RECYCLE_BLOCK::CleanupFreeBlock((VIDMM_RECYCLE_BLOCK *)a1, (struct VIDMM_RECYCLE_RANGE *)a2) )
  {
    return 2LL;
  }
  v6 = (VIDMM_RECYCLE_HEAP_MGR *)*(unsigned int *)a1[4];
  if ( (_DWORD)v6 != 2 && (_DWORD)v6 != 1 )
  {
    return 0LL;
  }
  v7 = a1[5];
  SmallAllocationBlockSize = VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationBlockSize(v6, 0);
  v11 = v10 - v7;
  if ( v3 && *(_QWORD *)(v3 + 40) == v10 && v11 > SmallAllocationBlockSize )
  {
    v12 = v9;
LABEL_6:
    if ( !v12 )
    {
      return 0LL;
    }
    v14 = *(_QWORD *)(v3 + 64);
    v15 = 0;
    v16 = *(_QWORD *)(v3 + 72);
    v17 = v14;
    v34 = 0LL;
    while ( !v15 )
    {
      if ( *(_DWORD *)(v17 + 64) )
      {
        return 0LL;
      }
      if ( v17 == v16 )
      {
        v15 = 1;
      }
      else
      {
        v18 = *(_QWORD *)(v17 + 120);
        v19 = *(_QWORD *)(v17 + 72);
        v17 = 0LL;
        if ( v18 != v19 + 72 )
        {
          v17 = v18 - 120;
        }
      }
    }
    v20 = *(_QWORD *)(v14 + 32);
    v9 = 1;
    goto LABEL_21;
  }
  v12 = 0;
  if ( v3 || *(_QWORD *)(a2 + 40) != v10 || v11 <= SmallAllocationBlockSize )
  {
    goto LABEL_6;
  }
  v20 = *(_QWORD *)(a2 + 32);
  v34 = 0LL;
LABEL_21:
  v34 = v20;
  v35 = v10 - v20;
  if ( v20 == v7 )
  {
    v21 = v9;
  }
  else
  {
    v21 = 0;
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v23 = (*((__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64))VirtualMemoryInterface + 2))(
            -1LL,
            &v34,
            &v35,
            0x8000LL);
    if ( v23 < 0 )
    {
      WdLogSingleEntry4(3LL, v34, (__int64)a1, v23, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[4] + 8) + 8LL) + 16LL));
      WdLogGlobalForLineNumber = 7994;
      return 0LL;
    }
    v9 = 1;
    a1[6] = v34;
  }
  if ( v12 )
  {
    v27 = *(_DWORD *)(v3 + 88);
    v28 = *(struct VIDMM_RECYCLE_RANGE **)(v3 + 64);
    v29 = *(struct VIDMM_RECYCLE_RANGE **)(v3 + 72);
    if ( v27 != 2 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = v9;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(a1[4], v27, v3);
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(v5, (struct VIDMM_RECYCLE_MULTIRANGE *)v3);
    v30 = (_QWORD *)*((_QWORD *)v28 + 16);
    *v30 = a1 + 9;
    a1[10] = (__int64)v30;
    v31 = 0;
    while ( 1 )
    {
      v32 = *((_QWORD *)v28 + 15);
      v33 = 0LL;
      if ( v32 != *((_QWORD *)v28 + 9) + 72LL )
      {
        v33 = (struct VIDMM_RECYCLE_RANGE *)(v32 - 120);
      }
      if ( v28 == v29 )
      {
        v31 = 1;
      }
      VIDMM_RECYCLE_HEAP_MGR::DestroyRange(v5, v28, v32);
      if ( v31 )
      {
        break;
      }
      v28 = v33;
    }
  }
  else
  {
    v24 = *(_DWORD *)(a2 + 88);
    if ( v24 != 2 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = v9;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
      JUMPOUT(0x1400EE762LL);
    }
    VIDMM_RECYCLE_HEAP::RemoveRangeFromTree(a1[4], v24, a2);
    v25 = *(_QWORD **)(a2 + 128);
    *v25 = a1 + 9;
    a1[10] = (__int64)v25;
    VIDMM_RECYCLE_HEAP_MGR::DestroyRange(v5, (struct VIDMM_RECYCLE_RANGE *)a2, v26);
  }
  return (unsigned int)(v21 != 0) + 1;
}
