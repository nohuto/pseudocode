/*
 * XREFs of ?MarkBlockAsAllocatedScrubPending@VIDMM_LINEAR_POOL@@QEAAXPEAX_K1@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 * Callees:
 *     ?AllocateBlock@VIDMM_LINEAR_POOL@@IEAAPEAU_VIDMM_POOL_BLOCK@@XZ
 *     ?FreeBlock@VIDMM_LINEAR_POOL@@IEAAXPEAU_VIDMM_POOL_BLOCK@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_LINEAR_POOL::MarkBlockAsAllocatedScrubPending(
        VIDMM_LINEAR_POOL *this,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  VIDMM_LINEAR_POOL *v4; // r11
  VIDMM_LINEAR_POOL *v5; // rax
  char *v9; // rbx
  char *v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  unsigned __int64 v29; // rcx
  struct _VIDMM_POOL_BLOCK *Block; // rax
  unsigned __int64 **v31; // rdx
  unsigned __int64 *v32; // rcx
  unsigned __int64 v33; // r8
  char v34; // r8
  char *v35; // rdx
  VIDMM_LINEAR_POOL *v36; // rcx
  char v37; // r9
  _QWORD *v38; // rax
  char *v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rax
  unsigned __int64 v42; // rdx
  unsigned __int64 *v43; // rcx
  _QWORD *v44; // rcx
  __int64 v45; // rdx

  v4 = (VIDMM_LINEAR_POOL *)a2[5];
  v5 = (VIDMM_LINEAR_POOL *)a2[6];
  v9 = (char *)v4 - 40;
  v11 = (char *)v5 - 40;
  if ( v5 == (VIDMM_LINEAR_POOL *)((char *)this + 80) )
  {
    v11 = 0LL;
  }
  if ( v4 == (VIDMM_LINEAR_POOL *)((char *)this + 80) )
  {
    v9 = 0LL;
  }
  if ( *a2 > a3 )
  {
    if ( !v11 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    v12 = *(_QWORD *)v11;
    if ( *(_QWORD *)v11 > a3 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    if ( v11[56] != 2 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    if ( a3 == v12 )
    {
      v13 = v11 + 40;
      v14 = *((_QWORD *)v11 + 5);
      if ( *(char **)(v14 + 8) != v11 + 40 )
      {
        goto LABEL_60;
      }
      v15 = (_QWORD *)*((_QWORD *)v11 + 6);
      if ( (_QWORD *)*v15 != v13 )
      {
        goto LABEL_60;
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      *v13 = 0LL;
      *((_QWORD *)v11 + 6) = 0LL;
      v16 = v11 + 24;
      v17 = *((_QWORD *)v11 + 3);
      if ( *(char **)(v17 + 8) != v11 + 24 )
      {
        goto LABEL_60;
      }
      v18 = (_QWORD *)*((_QWORD *)v11 + 4);
      if ( (_QWORD *)*v18 != v16 )
      {
        goto LABEL_60;
      }
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      *v16 = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
      VIDMM_LINEAR_POOL::FreeBlock(this, (struct _VIDMM_POOL_BLOCK *)v11);
    }
    else
    {
      *((_QWORD *)v11 + 1) = a3 - v12;
    }
  }
  v19 = *a2 + a2[1];
  if ( v19 >= a4 )
  {
    if ( v19 <= a4 )
    {
      goto LABEL_56;
    }
    if ( v9 && v9[56] == 2 )
    {
      v29 = *(_QWORD *)v9 - a4;
      *(_QWORD *)v9 = a4;
      *((_QWORD *)v9 + 1) += v29;
      goto LABEL_56;
    }
    Block = VIDMM_LINEAR_POOL::AllocateBlock(this);
    if ( !Block )
    {
      goto LABEL_56;
    }
    *((_BYTE *)Block + 56) = 2;
    v31 = (unsigned __int64 **)(a2 + 5);
    *((_QWORD *)Block + 2) = 0LL;
    *(_QWORD *)Block = a4;
    *((_QWORD *)Block + 1) = a2[1] + *a2 - a4;
    v32 = (unsigned __int64 *)((char *)Block + 40);
    v33 = a2[5];
    if ( *(unsigned __int64 **)(v33 + 8) == a2 + 5 )
    {
      *v32 = v33;
      *((_QWORD *)Block + 6) = v31;
      *(_QWORD *)(v33 + 8) = v32;
      v34 = 0;
      *v31 = v32;
      v35 = 0LL;
      v36 = (VIDMM_LINEAR_POOL *)a2[6];
      while ( v36 != (VIDMM_LINEAR_POOL *)((char *)this + 80) && !v34 )
      {
        v35 = (char *)v36 - 40;
        v37 = *((_BYTE *)v36 + 16);
        if ( v37 == 2 || v37 == 4 )
        {
          v34 = 1;
        }
        else
        {
          v36 = (VIDMM_LINEAR_POOL *)*((_QWORD *)v35 + 6);
        }
      }
      v38 = (_QWORD *)((char *)Block + 24);
      v39 = v35 + 24;
      if ( !v34 )
      {
        v39 = (char *)this + 48;
      }
      v40 = *(_QWORD *)v39;
      if ( *(char **)(*(_QWORD *)v39 + 8LL) == v39 )
      {
        *v38 = v40;
        v38[1] = v39;
        *(_QWORD *)(v40 + 8) = v38;
        *(_QWORD *)v39 = v38;
        goto LABEL_56;
      }
    }
    goto LABEL_60;
  }
  if ( !v9 && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  v20 = *(_QWORD *)v9;
  v21 = *((_QWORD *)v9 + 1);
  if ( v21 + *(_QWORD *)v9 < a4 && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  if ( v9[56] != 2 && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  v22 = v21 - a4;
  if ( !(v22 + v20) )
  {
    v23 = v9 + 40;
    v24 = *((_QWORD *)v9 + 5);
    if ( *(char **)(v24 + 8) == v9 + 40 )
    {
      v25 = (_QWORD *)*((_QWORD *)v9 + 6);
      if ( (_QWORD *)*v25 == v23 )
      {
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        *v23 = 0LL;
        *((_QWORD *)v9 + 6) = 0LL;
        v26 = v9 + 24;
        v27 = *((_QWORD *)v9 + 3);
        if ( *(char **)(v27 + 8) == v9 + 24 )
        {
          v28 = (_QWORD *)*((_QWORD *)v9 + 4);
          if ( (_QWORD *)*v28 == v26 )
          {
            *v28 = v27;
            *(_QWORD *)(v27 + 8) = v28;
            *v26 = 0LL;
            *((_QWORD *)v9 + 4) = 0LL;
            VIDMM_LINEAR_POOL::FreeBlock(this, (struct _VIDMM_POOL_BLOCK *)v9);
            goto LABEL_56;
          }
        }
      }
    }
LABEL_60:
    __fastfail(3u);
  }
  *(_QWORD *)v9 = a4;
  *((_QWORD *)v9 + 1) = v22 + v20;
LABEL_56:
  a2[2] |= 1uLL;
  v41 = a2 + 3;
  *a2 = a3;
  a2[1] = a4 - a3;
  *((_BYTE *)a2 + 56) = 5;
  v42 = a2[3];
  if ( *(unsigned __int64 **)(v42 + 8) != a2 + 3 )
  {
    goto LABEL_60;
  }
  v43 = (unsigned __int64 *)a2[4];
  if ( (_QWORD *)*v43 != v41 )
  {
    goto LABEL_60;
  }
  *v43 = v42;
  *(_QWORD *)(v42 + 8) = v43;
  v44 = (_QWORD *)((char *)this + 64);
  v45 = *((_QWORD *)this + 8);
  if ( *(VIDMM_LINEAR_POOL **)(v45 + 8) != (VIDMM_LINEAR_POOL *)((char *)this + 64) )
  {
    goto LABEL_60;
  }
  *v41 = v45;
  a2[4] = (unsigned __int64)v44;
  *(_QWORD *)(v45 + 8) = v41;
  *v44 = v41;
}
