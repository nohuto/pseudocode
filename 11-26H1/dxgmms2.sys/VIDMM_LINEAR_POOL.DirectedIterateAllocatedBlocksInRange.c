/*
 * XREFs of ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 * Callers:
 *     ?AttemptToGrowVPRForAllocation@VIDMM_SEGMENT@@QEAAJ_KPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EE@Z
 *     ?Defragment@VIDMM_MEMORY_SEGMENT@@UEAAX_K0@Z
 *     ?DefragmentResourcesOverRange@VIDMM_SEGMENT@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_K@Z
 *     ?MoveDisplayingResource@VIDMM_MEMORY_SEGMENT@@QEAA_K_K0PEBUVIDMM_DISPLAYING_BLOCK@@@Z
 *     ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?VerifyTransfer@VIDMM_MEMORY_SEGMENT@@UEAAX_K0@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9)
{
  _QWORD *v9; // r14
  _QWORD *v13; // rbx
  unsigned int v14; // r8d
  unsigned __int64 *v15; // rdi
  char v17; // al

  v9 = (_QWORD *)(a1 + 80);
  if ( a4 )
  {
    v13 = *(_QWORD **)(a1 + 88);
  }
  else
  {
    v13 = (_QWORD *)*v9;
  }
  v14 = 0;
  while ( v13 != v9 )
  {
    v15 = v13 - 5;
    if ( a4 )
    {
      v13 = (_QWORD *)v13[1];
    }
    else
    {
      v13 = (_QWORD *)*v13;
    }
    if ( *v15 + v15[1] > a2 )
    {
      if ( *v15 < a3 )
      {
        v17 = *((_BYTE *)v15 + 56);
        if ( v17 == 3 || v17 == 4 )
        {
          v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, __int64))a5)(
                  a6 + *(int *)(a5 + 8),
                  v15[2],
                  a9,
                  a7);
          if ( (v14 & 0x80000000) != 0 )
          {
            *a8 = v15[2];
            return v14;
          }
        }
      }
      else if ( !a4 )
      {
        return v14;
      }
    }
    else if ( a4 )
    {
      return v14;
    }
  }
  return v14;
}
