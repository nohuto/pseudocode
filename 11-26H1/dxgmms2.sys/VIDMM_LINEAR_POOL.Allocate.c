/*
 * XREFs of ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 * Callers:
 *     ?AllocateAt@VIDMM_LINEAR_POOL@@QEAAJT_LARGE_INTEGER@@_KPEAUVIDMM_PHYSICAL_ALLOC@@PEAPEAX@Z
 *     ?AllocateOutside@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?AllocateScratchRange@VIDMM_MEMORY_SEGMENT@@UEAAJKPEAPEAXPEA_K@Z
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@AEAAJ_KI_NW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 *     ?AttemptToGrowVPRForAllocation@VIDMM_SEGMENT@@QEAAJ_KPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EE@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     ?ReserveTemporaryResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?ReserveVPRResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EE@Z
 * Callees:
 *     ?FindBlockRun@VIDMM_LINEAR_POOL@@IEAAJ_KKE00W4VIDMM_BLOCK_RUN_CONSTRAINT@@PEAPEAU_VIDMM_POOL_BLOCK@@2PEA_K3@Z
 *     ?FreeBlock@VIDMM_LINEAR_POOL@@IEAAXPEAU_VIDMM_POOL_BLOCK@@@Z
 *     ?SplitBlock@VIDMM_LINEAR_POOL@@IEAAJPEAU_VIDMM_POOL_BLOCK@@_K1PEAXPEAPEAU2@E@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_LINEAR_POOL::Allocate(
        VIDMM_LINEAR_POOL *this,
        __int64 a2,
        int a3,
        char a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        char a7,
        char a8,
        struct VIDMM_PHYSICAL_ALLOC *a9,
        union _LARGE_INTEGER *a10,
        void **a11)
{
  int BlockRun; // eax
  __int64 v16; // rcx
  int v17; // ebx
  struct _VIDMM_POOL_BLOCK *v18; // rbx
  _QWORD *v19; // r14
  _QWORD *v20; // r12
  VIDMM_LINEAR_POOL *v21; // r14
  VIDMM_LINEAR_POOL *v22; // rdi
  __int64 v23; // rcx
  struct _VIDMM_POOL_BLOCK *v24; // rdx
  struct _VIDMM_POOL_BLOCK *v26; // rdi
  _QWORD *v27; // r15
  bool v28; // zf
  __int64 v29; // rax
  __int64 v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // rax
  _QWORD *v35; // rdi
  __int64 v36; // rax
  VIDMM_LINEAR_POOL *v37; // rcx
  VIDMM_LINEAR_POOL **v38; // rax
  _QWORD *v39; // rax
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // r14
  VIDMM_LINEAR_POOL *v43; // rcx
  VIDMM_LINEAR_POOL **v44; // rax
  _QWORD *v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  struct _VIDMM_POOL_BLOCK *v51; // [rsp+68h] [rbp-29h] BYREF
  __int64 v52; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int64 v53; // [rsp+78h] [rbp-19h] BYREF
  unsigned __int64 v54; // [rsp+80h] [rbp-11h] BYREF
  struct _VIDMM_POOL_BLOCK *v55; // [rsp+88h] [rbp-9h] BYREF

  v51 = 0LL;
  v52 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  v55 = 0LL;
  if ( !a8 )
  {
    BlockRun = VIDMM_LINEAR_POOL::FindBlockRun((__int64)this, a2, a3, a4, a5, a6, 0, &v51, &v52, &v54, &v53);
    v16 = 0LL;
    v17 = BlockRun;
    if ( BlockRun >= 0 )
    {
      goto LABEL_3;
    }
    if ( a7 || !*((_DWORD *)this + 4) )
    {
      return (unsigned int)v17;
    }
  }
  if ( !*((_QWORD *)this + 5)
    || (int)VIDMM_LINEAR_POOL::FindBlockRun((__int64)this, a2, a3, a4, a5, a6, 1u, &v51, &v52, &v54, &v53) < 0 )
  {
    v17 = VIDMM_LINEAR_POOL::FindBlockRun((__int64)this, a2, a3, a4, a5, a6, 2u, &v51, &v52, &v54, &v53);
    if ( v17 < 0 )
    {
      return (unsigned int)v17;
    }
  }
LABEL_3:
  v18 = v51;
  v19 = (_QWORD *)((char *)v51 + 24);
  v20 = *(_QWORD **)(v52 + 24);
  while ( v19 != v20 )
  {
    v26 = (struct _VIDMM_POOL_BLOCK *)(v19 - 3);
    v27 = v19;
    v28 = *((_BYTE *)v19 + 32) == 4;
    v19 = (_QWORD *)*v19;
    if ( v28 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v16) + 24) = v26;
        WdLogGlobalForLineNumber = 542;
      }
      (*((void (__fastcall **)(_QWORD, _QWORD))this + 4))(*((_QWORD *)this + 3), *((_QWORD *)v26 + 2));
      *((_BYTE *)v26 + 56) = 2;
      *((_QWORD *)v26 + 2) = 0LL;
      if ( !*((_DWORD *)this + 4) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 545;
        DxgkLogInternalTriageEvent(v48, 0x40000LL, v49, (__int64)L"Trying to decrement beyond 0.", 545LL, 0LL, 0LL, 0LL);
      }
      --*((_DWORD *)this + 4);
    }
    if ( v18 != v26 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v29 = WdLogNewEntry5_WdTrace(v16);
        *(_QWORD *)(v29 + 24) = v26;
        *(_QWORD *)(v29 + 32) = v18;
        WdLogGlobalForLineNumber = 556;
      }
      *((_QWORD *)v18 + 1) += *((_QWORD *)v26 + 1);
      v30 = *v27;
      if ( *(_QWORD **)(*v27 + 8LL) != v27 )
      {
        goto LABEL_51;
      }
      v31 = (_QWORD *)v27[1];
      if ( (_QWORD *)*v31 != v27 )
      {
        goto LABEL_51;
      }
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
      v32 = (_QWORD *)((char *)v26 + 40);
      *v27 = 0LL;
      v27[1] = 0LL;
      v33 = *((_QWORD *)v26 + 5);
      if ( *(struct _VIDMM_POOL_BLOCK **)(v33 + 8) != (struct _VIDMM_POOL_BLOCK *)((char *)v26 + 40) )
      {
        goto LABEL_51;
      }
      v34 = (_QWORD *)*((_QWORD *)v26 + 6);
      if ( (_QWORD *)*v34 != v32 )
      {
        goto LABEL_51;
      }
      *v34 = v33;
      *(_QWORD *)(v33 + 8) = v34;
      *v32 = 0LL;
      *((_QWORD *)v26 + 6) = 0LL;
      VIDMM_LINEAR_POOL::FreeBlock(this, v26);
    }
  }
  v21 = (VIDMM_LINEAR_POOL *)*((_QWORD *)v18 + 4);
  if ( v21 != (VIDMM_LINEAR_POOL *)((char *)this + 48) )
  {
    v35 = (_QWORD *)((char *)v21 - 24);
    if ( *((_BYTE *)v21 + 32) == 2 && *v35 + v35[1] == *(_QWORD *)v18 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v36 = WdLogNewEntry5_WdTrace(v16);
        *(_QWORD *)(v36 + 24) = v18;
        *(_QWORD *)(v36 + 32) = v35;
        WdLogGlobalForLineNumber = 580;
      }
      *(_QWORD *)v18 = *v35;
      *((_QWORD *)v18 + 1) += v35[1];
      v37 = *(VIDMM_LINEAR_POOL **)v21;
      if ( *(VIDMM_LINEAR_POOL **)(*(_QWORD *)v21 + 8LL) != v21 )
      {
        goto LABEL_51;
      }
      v38 = (VIDMM_LINEAR_POOL **)*((_QWORD *)v21 + 1);
      if ( *v38 != v21 )
      {
        goto LABEL_51;
      }
      *v38 = v37;
      *((_QWORD *)v37 + 1) = v38;
      v39 = v35 + 5;
      *(_QWORD *)v21 = 0LL;
      *((_QWORD *)v21 + 1) = 0LL;
      v40 = v35[5];
      if ( *(_QWORD **)(v40 + 8) != v35 + 5 )
      {
        goto LABEL_51;
      }
      v41 = (_QWORD *)v35[6];
      if ( (_QWORD *)*v41 != v39 )
      {
        goto LABEL_51;
      }
      *v41 = v40;
      *(_QWORD *)(v40 + 8) = v41;
      *v39 = 0LL;
      v35[6] = 0LL;
      VIDMM_LINEAR_POOL::FreeBlock(this, (VIDMM_LINEAR_POOL *)((char *)v21 - 24));
    }
  }
  v22 = (VIDMM_LINEAR_POOL *)*((_QWORD *)v18 + 3);
  if ( v22 != (VIDMM_LINEAR_POOL *)((char *)this + 48) )
  {
    v42 = (_QWORD *)((char *)v22 - 24);
    if ( *((_BYTE *)v22 + 32) == 2 && *v42 == *(_QWORD *)v18 + *((_QWORD *)v18 + 1) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v50 = WdLogNewEntry5_WdTrace(v16);
        *(_QWORD *)(v50 + 24) = v18;
        *(_QWORD *)(v50 + 32) = v42;
        WdLogGlobalForLineNumber = 605;
      }
      *((_QWORD *)v18 + 1) += v42[1];
      v43 = *(VIDMM_LINEAR_POOL **)v22;
      if ( *(VIDMM_LINEAR_POOL **)(*(_QWORD *)v22 + 8LL) == v22 )
      {
        v44 = (VIDMM_LINEAR_POOL **)*((_QWORD *)v22 + 1);
        if ( *v44 == v22 )
        {
          *v44 = v43;
          *((_QWORD *)v43 + 1) = v44;
          v45 = v42 + 5;
          *(_QWORD *)v22 = 0LL;
          *((_QWORD *)v22 + 1) = 0LL;
          v46 = v42[5];
          if ( *(_QWORD **)(v46 + 8) == v42 + 5 )
          {
            v47 = (_QWORD *)v42[6];
            if ( (_QWORD *)*v47 == v45 )
            {
              *v47 = v46;
              *(_QWORD *)(v46 + 8) = v47;
              *v45 = 0LL;
              v42[6] = 0LL;
              VIDMM_LINEAR_POOL::FreeBlock(this, (VIDMM_LINEAR_POOL *)((char *)v22 - 24));
              goto LABEL_7;
            }
          }
        }
      }
LABEL_51:
      __fastfail(3u);
    }
  }
LABEL_7:
  v17 = VIDMM_LINEAR_POOL::SplitBlock(this, v18, v54, v53, a9, &v55);
  if ( v17 < 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v23);
      WdLogGlobalForLineNumber = 634;
    }
  }
  else
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v23);
      WdLogGlobalForLineNumber = 621;
    }
    v24 = v55;
    *a10 = *(union _LARGE_INTEGER *)v55;
    *a11 = v24;
  }
  return (unsigned int)v17;
}
