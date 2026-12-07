/*
 * XREFs of MiMakeTransitionHeatBatch
 * Callers:
 *     MiCachedPagesMakeHot
 *     MiHandleTransitionFault
 *     MmCopyToCachedPage
 * Callees:
 *     MiAddPageToHeatRanges
 *     MiGetPrototypePteBoundaries
 *     MiGetSystemRegionType
 *     MiGetTransitionPageHeatList
 *     MiInitializePageHeatList
 *     MiLockTransitionLeafPageEx
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiTryLockLeafPage
 */

unsigned int *__fastcall MiMakeTransitionHeatBatch(ULONG_PTR a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 PteShadow; // rax
  __int64 v7; // r10
  unsigned __int64 v9; // r14
  unsigned int *v10; // r15
  int v11; // r12d
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  unsigned __int64 PrototypePteBoundaries; // rax
  unsigned __int64 v22; // rdx
  unsigned int *TransitionPageHeatList; // rax
  unsigned int *v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r8
  unsigned int v27; // ecx
  ULONG_PTR v28; // rdi
  __int64 v29; // rdx
  _KPROCESS *v30; // rax
  __int16 v31; // r8
  unsigned __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r9
  unsigned __int64 v35; // r10
  __int64 v36; // r11
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r8
  __int64 v40; // rdx
  _KPROCESS *v41; // rax
  __int64 v42; // r8
  unsigned __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  _KPROCESS *v46; // rax
  __int64 v47; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v49; // rcx
  __int64 v50; // [rsp+60h] [rbp+8h] BYREF
  __int64 v51; // [rsp+78h] [rbp+20h] BYREF

  v3 = a1 + 16;
  v51 = 0LL;
  PteShadow = *(_QWORD *)(a1 + 16);
  v50 = 0LL;
  v7 = a2;
  if ( a1 + 16 >= 0xFFFFF6FB7DBED000uLL && v3 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow(v3, PteShadow);
  }
  *(_QWORD *)v3 = PteShadow & ((PteShadow & 0x400) != 0 ? -5LL : -65537LL);
  if ( (dword_140E36988 & 1) == 0 )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(a1 + 8) | 0x8000000000000000uLL;
  v10 = 0LL;
  if ( *(__int64 *)(a1 + 40) < 0 )
  {
    PrototypePteBoundaries = MiGetPrototypePteBoundaries(*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL, &v51);
    v16 = PrototypePteBoundaries;
    if ( !PrototypePteBoundaries )
    {
      return v10;
    }
    v11 = 1;
    v17 = v9 & 0xFFFFFFFFFFFFF000uLL;
    v20 = v9 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
    if ( (v9 & 0xFFFFFFFFFFFFF000uLL) < PrototypePteBoundaries )
    {
      v17 = PrototypePteBoundaries;
    }
    v22 = PrototypePteBoundaries + 8 * v51;
    if ( v20 >= v22 )
    {
      v20 = v22 - 8;
    }
  }
  else
  {
    v11 = 0;
    v12 = (__int64)(v9 << 25) >> 16;
    if ( v12 >= 0x7FFFFFFF0000LL )
    {
      if ( (unsigned int)MiGetSystemRegionType((__int64)(v9 << 25) >> 16) != 5 )
      {
        return v10;
      }
      v17 = v9 & 0xFFFFFFFFFFFFF000uLL;
      v20 = v9 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
    }
    else
    {
      if ( !v7 )
      {
        return v10;
      }
      v13 = *(unsigned int *)(v7 + 24);
      v14 = v12 & 0xFFFFFFFFFFE00000uLL;
      if ( v14 >= (v13 | ((unsigned __int64)*(unsigned __int8 *)(v7 + 32) << 32)) << 12 )
      {
        v15 = (v14 >> 9) & 0x7FFFFFFFF8LL;
      }
      else
      {
        v15 = 8 * ((v13 | ((unsigned __int64)*(unsigned __int8 *)(v7 + 32) << 32)) & 0xFFFFFFFFFLL);
      }
      v16 = *(unsigned int *)(v7 + 28);
      v17 = v15 - 0x98000000000LL;
      v18 = v14 | 0x1FF000;
      v19 = v16 | ((unsigned __int64)*(unsigned __int8 *)(v7 + 33) << 32);
      if ( v18 <= v19 << 12 )
      {
        v20 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      else
      {
        v20 = 8 * (v19 & 0xFFFFFFFFFLL) - 0x98000000000LL;
      }
    }
  }
  TransitionPageHeatList = (unsigned int *)MiGetTransitionPageHeatList(v16);
  v10 = TransitionPageHeatList;
  if ( TransitionPageHeatList )
  {
    if ( TransitionPageHeatList == (unsigned int *)-1LL )
    {
      if ( (*(_BYTE *)(a1 + 34) & 7) != 6 )
      {
        _InterlockedIncrement(&dword_140E34CC4);
      }
      v45 = *(_QWORD *)v3;
      if ( v3 >= 0xFFFFF6FB7DBED000uLL
        && v3 <= 0xFFFFF6FB7DBED7F8uLL
        && (v45 & 1) != 0
        && ((v45 & 0x20) == 0 || (v45 & 0x42) == 0) )
      {
        v46 = MiPteHasShadow();
        if ( v46 )
        {
          KernelWaitTime = v46[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v49 = *(_QWORD *)(KernelWaitTime + 8 * ((v3 >> 3) & 0x1FF));
            if ( (v49 & 0x20) != 0 )
            {
              v47 |= 0x20uLL;
            }
            v45 = v47 | 0x42;
            if ( (v49 & 0x42) == 0 )
            {
              v45 = v47;
            }
          }
        }
      }
      *(_QWORD *)v3 = ((-(__int64)((v45 & 0x400) != 0) & 0xFFFFFFFFFFFF0004uLL) + 0x10000) | v45;
    }
    else
    {
      MiInitializePageHeatList((__int64)TransitionPageHeatList, 1, 2, *TransitionPageHeatList >> 3);
      v25 = a3;
      v26 = (unsigned __int64)*v24 >> 3;
      v27 = -1;
      if ( a3 >= 0xFFFFFFFF )
      {
        v25 = 0xFFFFFFFFLL;
      }
      if ( v26 <= v25 )
      {
        if ( a3 < 0xFFFFFFFF )
        {
          v27 = a3;
        }
      }
      else
      {
        v27 = v26;
      }
      v28 = v9;
      if ( a3 <= v26 )
      {
        v28 = v17;
      }
      if ( (unsigned int)((__int64)(v20 - v9) >> 3) + 1 < v27 )
      {
        if ( (unsigned int)((__int64)(v20 - v28) >> 3) + 1 > v27 )
        {
          v28 = v20 - 8LL * v27 + 8;
        }
      }
      else
      {
        v28 = v9;
        v20 = v9 + 8 * (v27 - 1LL);
      }
      while ( v28 <= v20 )
      {
        v29 = *(_QWORD *)v28;
        if ( v28 >= 0xFFFFF6FB7DBED000uLL
          && v28 <= 0xFFFFF6FB7DBED7F8uLL
          && (v29 & 1) != 0
          && ((v29 & 0x20) == 0 || (v29 & 0x42) == 0) )
        {
          v30 = MiPteHasShadow();
          if ( v30 )
          {
            v32 = v30[2].KernelWaitTime;
            if ( v32 )
            {
              v33 = *(_QWORD *)(v32 + 8 * ((v28 >> 3) & 0x1FF));
              if ( (v33 & 0x20) != 0 )
              {
                v31 |= 0x20u;
              }
              LOWORD(v29) = v31 | 0x42;
              if ( (v33 & 0x42) == 0 )
              {
                LOWORD(v29) = v31;
              }
            }
          }
        }
        if ( (v29 & 0xC01) == 0x800 )
        {
          if ( v28 == v9 )
          {
            v34 = a1;
            v50 = a1;
            goto LABEL_71;
          }
          if ( v11 )
          {
            MiTryLockLeafPage((__int64 *)v28, 3, (ULONG_PTR *)&v50);
            v34 = v50;
          }
          else
          {
            v34 = MiLockTransitionLeafPageEx(v28, (char *)1, 1LL);
            v50 = v34;
          }
          if ( v34 )
          {
            v35 = v34 + 16;
            v36 = 1024LL;
            v37 = *(_QWORD *)(v34 + 16);
            v38 = v37 >> 2;
            v39 = v37 >> 16;
            if ( (*(_QWORD *)(v34 + 16) & 0x400LL) != 0 )
            {
              LOBYTE(v39) = v38;
            }
            if ( (v39 & 1) != 0 )
            {
              v40 = *(_QWORD *)v35;
              if ( v35 >= 0xFFFFF6FB7DBED000uLL
                && v35 <= 0xFFFFF6FB7DBED7F8uLL
                && (v40 & 1) != 0
                && ((v40 & 0x20) == 0 || (v40 & 0x42) == 0) )
              {
                v41 = MiPteHasShadow();
                if ( v41 )
                {
                  v43 = v41[2].KernelWaitTime;
                  if ( v43 )
                  {
                    v44 = *(_QWORD *)(v43 + 8 * ((v35 >> 3) & 0x1FF));
                    if ( (v44 & 0x20) != 0 )
                    {
                      v42 |= 0x20uLL;
                    }
                    v40 = v42 | 0x42;
                    if ( (v44 & 0x42) == 0 )
                    {
                      v40 = v42;
                    }
                  }
                }
              }
              *(_QWORD *)v35 = ((v36 & v40) != 0 ? -5LL : -65537LL) & v40;
              _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_71:
              if ( MiAddPageToHeatRanges(v10, (v34 + 0x220000000000LL) / 48, 3) )
              {
                return v10;
              }
              goto LABEL_72;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
LABEL_72:
        v28 += 8LL;
      }
    }
  }
  return v10;
}
