/*
 * XREFs of ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?LockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_N@Z
 * Callees:
 *     ?Lock@VIDMM_RECYCLE_RANGE@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@@Z
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?SplitAt@VIDMM_RECYCLE_RANGE@@QEAAX_KPEA_N@Z
 *     ?SplitMiddle@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@_K0@Z
 *     ?Unlock@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?ZeroIfNeeded@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::Lock(
        VIDMM_RECYCLE_MULTIRANGE *this,
        const struct VIDMM_GLOBAL_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        enum _LOCK_OPERATION a5,
        struct VIDMM_GLOBAL *a6)
{
  VIDMM_RECYCLE_RANGE *v6; // rsi
  __int64 v7; // r13
  __int64 v10; // rcx
  VIDMM_RECYCLE_RANGE *v11; // rbx
  int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 result; // rax
  VIDMM_RECYCLE_RANGE *v18; // rbx
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // r12
  __int64 v25; // rdx
  int v26; // r13d
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // ebp
  enum _LOCK_OPERATION v34; // r8d
  __int64 v35; // r8
  VIDMM_RECYCLE_RANGE *v36; // rdi
  __int64 v37; // rdx
  VIDMM_RECYCLE_RANGE *v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  VIDMM_RECYCLE_RANGE *v42; // rdi
  __int64 v43; // r8
  __int64 v44; // rdx
  VIDMM_RECYCLE_RANGE *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // [rsp+30h] [rbp-48h]
  __int64 v50; // [rsp+90h] [rbp+18h]

  v50 = a3;
  v6 = 0LL;
  v7 = a4;
  if ( g_Feature_IntelligentCarveout )
  {
    if ( !*((_DWORD *)this + 30) )
    {
      goto LABEL_6;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 12LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  if ( *((_BYTE *)this + 96) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 12LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
LABEL_6:
  if ( !a3 )
  {
    v10 = *((_QWORD *)this + 6);
    if ( v7 == *((_QWORD *)this + 5) - v10 && v10 == *((_QWORD *)this + 4) )
    {
      v11 = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
      while ( 1 )
      {
        v12 = VIDMM_RECYCLE_RANGE::Lock(v11, a2, (enum _LOCK_OPERATION)a3, a6);
        if ( v12 < 0 )
        {
          break;
        }
        if ( v11 == *((VIDMM_RECYCLE_RANGE **)this + 9) )
        {
          ++*((_DWORD *)this + 23);
          VIDMM_RECYCLE_MULTIRANGE::ZeroIfNeeded(this);
          WdLogSingleEntry3(4LL, (__int64)this, 0LL, v7);
          WdLogGlobalForLineNumber = 3108;
          goto LABEL_70;
        }
        v13 = *((_QWORD *)v11 + 15);
        v14 = *((_QWORD *)v11 + 9);
        v11 = 0LL;
        if ( v13 != v14 + 72 )
        {
          v11 = (VIDMM_RECYCLE_RANGE *)(v13 - 120);
        }
      }
      while ( v11 != *((VIDMM_RECYCLE_RANGE **)this + 8) )
      {
        v15 = *((_QWORD *)v11 + 16);
        v16 = *((_QWORD *)v11 + 9);
        v11 = 0LL;
        if ( v15 != v16 + 72 )
        {
          v11 = (VIDMM_RECYCLE_RANGE *)(v15 - 120);
        }
        VIDMM_RECYCLE_RANGE::Unlock(v11);
      }
      return (unsigned int)v12;
    }
  }
  v18 = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
  v19 = a3 + *((_QWORD *)this + 6);
  v20 = v19 + a4;
  while ( v18 && *((_QWORD *)v18 + 5) <= v19 )
  {
    v21 = *((_QWORD *)v18 + 15);
    v22 = *((_QWORD *)v18 + 9);
    v18 = 0LL;
    if ( v21 != v22 + 72 )
    {
      v18 = (VIDMM_RECYCLE_RANGE *)(v21 - 120);
    }
  }
  v23 = *((_QWORD *)v18 + 5);
  v24 = *((_QWORD *)v18 + 4);
  if ( v23 >= v20 )
  {
    v45 = v18;
    if ( v19 == v24 )
    {
      if ( v23 == v20 )
      {
LABEL_68:
        result = VIDMM_RECYCLE_RANGE::Lock(v45, a2, (enum _LOCK_OPERATION)a3, a6);
        if ( (int)result < 0 )
        {
          return result;
        }
        goto LABEL_69;
      }
      LOBYTE(a5) = 1;
      VIDMM_RECYCLE_RANGE::SplitAt(v18, v20 - v24, (bool *)&a5);
    }
    else
    {
      v46 = v19 - v24;
      if ( v23 != v20 )
      {
        v45 = VIDMM_RECYCLE_RANGE::SplitMiddle(v18, v46, v20 - v24);
        goto LABEL_68;
      }
      LOBYTE(a5) = 1;
      VIDMM_RECYCLE_RANGE::SplitAt(v18, v46, (bool *)&a5);
      if ( (_BYTE)a5 )
      {
        v47 = *((_QWORD *)v18 + 15);
        v48 = *((_QWORD *)v18 + 9);
        v18 = 0LL;
        if ( v47 != v48 + 72 )
        {
          v18 = (VIDMM_RECYCLE_RANGE *)(v47 - 120);
        }
      }
    }
    v45 = v18;
    goto LABEL_68;
  }
  v25 = *((_QWORD *)v18 + 15);
  if ( v25 != *((_QWORD *)v18 + 9) + 72LL )
  {
    v6 = (VIDMM_RECYCLE_RANGE *)(v25 - 120);
  }
  if ( !v6 )
  {
LABEL_36:
    v29 = *((_QWORD *)v6 + 5);
    v49 = v29;
    if ( v19 != v24 )
    {
      v30 = v19 - *((_QWORD *)v18 + 4);
      LOBYTE(a5) = 1;
      VIDMM_RECYCLE_RANGE::SplitAt(v18, v30, (bool *)&a5);
      if ( (_BYTE)a5 )
      {
        a3 = *((_QWORD *)v18 + 15);
        v31 = *((_QWORD *)v18 + 9);
        v18 = 0LL;
        if ( a3 != v31 + 72 )
        {
          v18 = (VIDMM_RECYCLE_RANGE *)(a3 - 120);
        }
      }
      v29 = v49;
    }
    if ( v29 != v20 )
    {
      v32 = v20 - *((_QWORD *)v6 + 4);
      LOBYTE(a5) = 1;
      VIDMM_RECYCLE_RANGE::SplitAt(v6, v32, (bool *)&a5);
    }
    v33 = VIDMM_RECYCLE_RANGE::Lock(v18, a2, (enum _LOCK_OPERATION)a3, a6);
    if ( v33 < 0 )
    {
      v35 = *((_QWORD *)v6 + 16);
      v36 = 0LL;
      if ( v35 != *((_QWORD *)v6 + 9) + 72LL )
      {
        v36 = (VIDMM_RECYCLE_RANGE *)(v35 - 120);
      }
      while ( v36 != v18 )
      {
        VIDMM_RECYCLE_RANGE::Unlock(v36);
        v39 = *((_QWORD *)v36 + 16);
        v40 = *((_QWORD *)v36 + 9);
        v36 = 0LL;
        if ( v39 != v40 + 72 )
        {
          v36 = (VIDMM_RECYCLE_RANGE *)(v39 - 120);
        }
      }
      return (unsigned int)v33;
    }
    v33 = VIDMM_RECYCLE_RANGE::Lock(v6, a2, v34, a6);
    if ( v33 < 0 )
    {
      v41 = *((_QWORD *)v6 + 16);
      v42 = 0LL;
      if ( v41 != *((_QWORD *)v6 + 9) + 72LL )
      {
        v42 = (VIDMM_RECYCLE_RANGE *)(v41 - 120);
      }
      while ( v42 != v18 )
      {
        VIDMM_RECYCLE_RANGE::Unlock(v42);
        v43 = *((_QWORD *)v42 + 16);
        v44 = *((_QWORD *)v42 + 9);
        v42 = 0LL;
        if ( v43 != v44 + 72 )
        {
          v42 = (VIDMM_RECYCLE_RANGE *)(v43 - 120);
        }
      }
      VIDMM_RECYCLE_RANGE::Unlock(v18);
      return (unsigned int)v33;
    }
LABEL_69:
    ++*((_DWORD *)this + 23);
    VIDMM_RECYCLE_MULTIRANGE::ZeroIfNeeded(this);
    WdLogSingleEntry3(4LL, (__int64)this, v50, v7);
    WdLogGlobalForLineNumber = 3051;
LABEL_70:
    *((_DWORD *)this + 42) = 4;
    VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(this);
    return 0LL;
  }
  while ( 1 )
  {
    if ( *((_QWORD *)v6 + 5) >= v20 )
    {
LABEL_35:
      v7 = a4;
      goto LABEL_36;
    }
    v26 = VIDMM_RECYCLE_RANGE::Lock(v6, a2, (enum _LOCK_OPERATION)a3, a6);
    v27 = *((_QWORD *)v6 + 9) + 72LL;
    if ( v26 < 0 )
    {
      break;
    }
    v28 = *((_QWORD *)v6 + 15);
    v6 = 0LL;
    if ( v28 != v27 )
    {
      v6 = (VIDMM_RECYCLE_RANGE *)(v28 - 120);
    }
    if ( !v6 )
    {
      goto LABEL_35;
    }
  }
  v37 = *((_QWORD *)v6 + 16);
  while ( 1 )
  {
    v38 = 0LL;
    if ( v37 != v27 )
    {
      v38 = (VIDMM_RECYCLE_RANGE *)(v37 - 120);
    }
    if ( v38 == v18 )
    {
      break;
    }
    VIDMM_RECYCLE_RANGE::Unlock(v38);
    v37 = *((_QWORD *)v38 + 16);
    v27 = *((_QWORD *)v38 + 9) + 72LL;
  }
  return (unsigned int)v26;
}
