/*
 * XREFs of ?GetLargestGap@VIDMM_SEGMENT@@QEAA_KPEBUVIDMM_GLOBAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@E@Z
 * Callers:
 *     HandlePromotionCandidates
 *     VidMmDemoteAllocationsToFitGlobalAlloc
 * Callees:
 *     ?GetLargestGap@VIDMM_LINEAR_POOL@@QEAA_K_KKE00@Z
 */

unsigned __int64 __fastcall VIDMM_SEGMENT::GetLargestGap(__int64 a1, __int64 a2, int a3, char a4)
{
  unsigned int v6; // ebp
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v11; // rcx
  unsigned __int64 LargestGap; // rdx
  VIDMM_LINEAR_POOL *v13; // rsi
  unsigned int v14; // r10d
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rax

  v6 = *(_DWORD *)(*(_QWORD *)a2 + 32LL);
  v7 = *(_QWORD *)(((*(_DWORD *)(a1 + 64) & 0x20 | 0x40uLL) >> 2) + *(_QWORD *)a2);
  if ( (**(_DWORD **)(a2 + 392) & 0x20000) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 424);
    v7 = ~*(_QWORD *)(a1 + 416) & (*(_QWORD *)(a1 + 416) + v7);
  }
  v8 = *(_QWORD *)(a1 + 40);
  v9 = 0LL;
  if ( a3 != 7 )
  {
    if ( a3 == 3 )
    {
LABEL_5:
      a4 = 1;
      return VIDMM_LINEAR_POOL::GetLargestGap(
               *(VIDMM_LINEAR_POOL **)(a1 + 256),
               v7,
               v6,
               a4,
               v9,
               (VIDMM_LINEAR_POOL *)v8);
    }
    if ( a3 == 4 )
    {
      v14 = dword_14008C378;
      if ( *(_DWORD *)(a1 + 108) != 1 )
      {
        v14 = dword_14008C37C;
      }
      if ( (*(_DWORD *)(a2 + 28) & 4) == 0 )
      {
        v15 = v8 / 0x64;
        if ( *(_BYTE *)(a1 + 465) )
        {
          v8 = (v15 * v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_5;
        }
        v9 = (v15 * (100 - v14) + 4095) & 0xFFFFFFFFFFFFF000uLL;
      }
    }
    else
    {
      if ( a3 == 5 )
      {
        if ( *(_DWORD *)(a1 + 428) == 1 )
        {
          v16 = *(_QWORD *)(a1 + 448);
          if ( v16 )
          {
            if ( v16 >= v7 )
            {
              v9 = *(_QWORD *)(a1 + 432);
              v8 = *(_QWORD *)(a1 + 440);
            }
            else
            {
              a3 = 6;
            }
          }
          else
          {
            v8 = *(_QWORD *)(a1 + 48) + *(_QWORD *)(a1 + 56);
            v9 = v8 - v7;
          }
        }
        else
        {
          v9 = *(_QWORD *)(a1 + 48);
          v8 = v9 + *(_QWORD *)(a1 + 56);
        }
        a4 = 0;
      }
      if ( a3 != 6 )
      {
        return VIDMM_LINEAR_POOL::GetLargestGap(
                 *(VIDMM_LINEAR_POOL **)(a1 + 256),
                 v7,
                 v6,
                 a4,
                 v9,
                 (VIDMM_LINEAR_POOL *)v8);
      }
      if ( *(_DWORD *)(a1 + 428) == 1 )
      {
        v11 = *(_QWORD *)(a1 + 432);
        if ( v11 - *(_QWORD *)(a1 + 48) < v7 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v11);
            WdLogGlobalForLineNumber = 4878;
          }
          return *(_QWORD *)(a1 + 432) - *(_QWORD *)(a1 + 48);
        }
        v8 = *(_QWORD *)(a1 + 440);
        v9 = v11 - v7;
      }
      else
      {
        v9 = *(_QWORD *)(a1 + 48);
        v8 = v9 + *(_QWORD *)(a1 + 56);
      }
    }
LABEL_38:
    a4 = 0;
    return VIDMM_LINEAR_POOL::GetLargestGap(*(VIDMM_LINEAR_POOL **)(a1 + 256), v7, v6, a4, v9, (VIDMM_LINEAR_POOL *)v8);
  }
  if ( *(_DWORD *)(a1 + 428) != 1 )
  {
    goto LABEL_38;
  }
  LargestGap = 0LL;
  v13 = (VIDMM_LINEAR_POOL *)(*(_QWORD *)(a1 + 48) + *(_QWORD *)(a1 + 56));
  if ( (unsigned __int64)v13 < v8 )
  {
    LargestGap = VIDMM_LINEAR_POOL::GetLargestGap(
                   *(VIDMM_LINEAR_POOL **)(a1 + 256),
                   v7,
                   v6,
                   0,
                   (unsigned __int64)v13,
                   *(VIDMM_LINEAR_POOL **)(a1 + 40));
  }
  if ( LargestGap < v7 && v13 )
  {
    return VIDMM_LINEAR_POOL::GetLargestGap(*(VIDMM_LINEAR_POOL **)(a1 + 256), v7, v6, 0, 0LL, v13);
  }
  return LargestGap;
}
