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
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  unsigned __int64 PrototypePteBoundaries; // rax
  unsigned __int64 v21; // rdx
  unsigned int *TransitionPageHeatList; // rax
  unsigned int *v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r8
  unsigned int v26; // ecx
  ULONG_PTR v27; // rdi
  __int64 v28; // rdx
  _KPROCESS *v29; // rax
  __int16 v30; // r8
  unsigned __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r9
  unsigned __int64 v34; // r10
  __int64 v35; // r11
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // r8
  __int64 v39; // rdx
  _KPROCESS *v40; // rax
  __int64 v41; // r8
  unsigned __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  _KPROCESS *v45; // rax
  __int64 v46; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v48; // rcx
  __int64 v49; // [rsp+60h] [rbp+8h] BYREF
  __int64 v50; // [rsp+78h] [rbp+20h] BYREF

  v3 = a1 + 16;
  v50 = 0LL;
  PteShadow = *(_QWORD *)(a1 + 16);
  v49 = 0LL;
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
    PrototypePteBoundaries = MiGetPrototypePteBoundaries(*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL, &v50);
    if ( !PrototypePteBoundaries )
    {
      return v10;
    }
    v11 = 1;
    v16 = v9 & 0xFFFFFFFFFFFFF000uLL;
    v19 = v9 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
    if ( (v9 & 0xFFFFFFFFFFFFF000uLL) < PrototypePteBoundaries )
    {
      v16 = PrototypePteBoundaries;
    }
    v21 = PrototypePteBoundaries + 8 * v50;
    if ( v19 >= v21 )
    {
      v19 = v21 - 8;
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
      v16 = v9 & 0xFFFFFFFFFFFFF000uLL;
      v19 = v9 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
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
      v16 = v15 - 0x98000000000LL;
      v17 = v14 | 0x1FF000;
      v18 = *(unsigned int *)(v7 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v7 + 33) << 32);
      if ( v17 <= v18 << 12 )
      {
        v19 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      else
      {
        v19 = 8 * (v18 & 0xFFFFFFFFFLL) - 0x98000000000LL;
      }
    }
  }
  TransitionPageHeatList = (unsigned int *)MiGetTransitionPageHeatList();
  v10 = TransitionPageHeatList;
  if ( TransitionPageHeatList )
  {
    if ( TransitionPageHeatList == (unsigned int *)-1LL )
    {
      if ( (*(_BYTE *)(a1 + 34) & 7) != 6 )
      {
        _InterlockedIncrement(&dword_140E34CC4);
      }
      v44 = *(_QWORD *)v3;
      if ( v3 >= 0xFFFFF6FB7DBED000uLL
        && v3 <= 0xFFFFF6FB7DBED7F8uLL
        && (v44 & 1) != 0
        && ((v44 & 0x20) == 0 || (v44 & 0x42) == 0) )
      {
        v45 = MiPteHasShadow();
        if ( v45 )
        {
          KernelWaitTime = v45[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v48 = *(_QWORD *)(KernelWaitTime + 8 * ((v3 >> 3) & 0x1FF));
            if ( (v48 & 0x20) != 0 )
            {
              v46 |= 0x20uLL;
            }
            v44 = v46 | 0x42;
            if ( (v48 & 0x42) == 0 )
            {
              v44 = v46;
            }
          }
        }
      }
      *(_QWORD *)v3 = ((-(__int64)((v44 & 0x400) != 0) & 0xFFFFFFFFFFFF0004uLL) + 0x10000) | v44;
    }
    else
    {
      MiInitializePageHeatList((__int64)TransitionPageHeatList, 1, 2, *TransitionPageHeatList >> 3);
      v24 = a3;
      v25 = (unsigned __int64)*v23 >> 3;
      v26 = -1;
      if ( a3 >= 0xFFFFFFFF )
      {
        v24 = 0xFFFFFFFFLL;
      }
      if ( v25 <= v24 )
      {
        if ( a3 < 0xFFFFFFFF )
        {
          v26 = a3;
        }
      }
      else
      {
        v26 = v25;
      }
      v27 = v9;
      if ( a3 <= v25 )
      {
        v27 = v16;
      }
      if ( (unsigned int)((__int64)(v19 - v9) >> 3) + 1 < v26 )
      {
        if ( (unsigned int)((__int64)(v19 - v27) >> 3) + 1 > v26 )
        {
          v27 = v19 - 8LL * v26 + 8;
        }
      }
      else
      {
        v27 = v9;
        v19 = v9 + 8 * (v26 - 1LL);
      }
      while ( v27 <= v19 )
      {
        v28 = *(_QWORD *)v27;
        if ( v27 >= 0xFFFFF6FB7DBED000uLL
          && v27 <= 0xFFFFF6FB7DBED7F8uLL
          && (v28 & 1) != 0
          && ((v28 & 0x20) == 0 || (v28 & 0x42) == 0) )
        {
          v29 = MiPteHasShadow();
          if ( v29 )
          {
            v31 = v29[2].KernelWaitTime;
            if ( v31 )
            {
              v32 = *(_QWORD *)(v31 + 8 * ((v27 >> 3) & 0x1FF));
              if ( (v32 & 0x20) != 0 )
              {
                v30 |= 0x20u;
              }
              LOWORD(v28) = v30 | 0x42;
              if ( (v32 & 0x42) == 0 )
              {
                LOWORD(v28) = v30;
              }
            }
          }
        }
        if ( (v28 & 0xC01) == 0x800 )
        {
          if ( v27 == v9 )
          {
            v33 = a1;
            v49 = a1;
            goto LABEL_71;
          }
          if ( v11 )
          {
            MiTryLockLeafPage((__int64 *)v27, 3LL, (ULONG_PTR *)&v49);
            v33 = v49;
          }
          else
          {
            v33 = MiLockTransitionLeafPageEx(v27, (char *)1, 1);
            v49 = v33;
          }
          if ( v33 )
          {
            v34 = v33 + 16;
            v35 = 1024LL;
            v36 = *(_QWORD *)(v33 + 16);
            v37 = v36 >> 2;
            v38 = v36 >> 16;
            if ( (*(_QWORD *)(v33 + 16) & 0x400LL) != 0 )
            {
              LOBYTE(v38) = v37;
            }
            if ( (v38 & 1) != 0 )
            {
              v39 = *(_QWORD *)v34;
              if ( v34 >= 0xFFFFF6FB7DBED000uLL
                && v34 <= 0xFFFFF6FB7DBED7F8uLL
                && (v39 & 1) != 0
                && ((v39 & 0x20) == 0 || (v39 & 0x42) == 0) )
              {
                v40 = MiPteHasShadow();
                if ( v40 )
                {
                  v42 = v40[2].KernelWaitTime;
                  if ( v42 )
                  {
                    v43 = *(_QWORD *)(v42 + 8 * ((v34 >> 3) & 0x1FF));
                    if ( (v43 & 0x20) != 0 )
                    {
                      v41 |= 0x20uLL;
                    }
                    v39 = v41 | 0x42;
                    if ( (v43 & 0x42) == 0 )
                    {
                      v39 = v41;
                    }
                  }
                }
              }
              *(_QWORD *)v34 = ((v35 & v39) != 0 ? -5LL : -65537LL) & v39;
              _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_71:
              if ( MiAddPageToHeatRanges(v10, (v33 + 0x220000000000LL) / 48, 3) )
              {
                return v10;
              }
              goto LABEL_72;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
LABEL_72:
        v27 += 8LL;
      }
    }
  }
  return v10;
}
