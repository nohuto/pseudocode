/*
 * XREFs of MiWriteCompletePfn
 * Callers:
 *     MiModwriterReturnUnusedPages
 *     MiReleaseMappedPages
 *     MiUnlockStoreLockedPages
 *     MiWriteComplete
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiIsPfnOriginalPteLost
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiRestoreTransitionPte
 *     MiReturnCommit
 *     MiSetSubsectionModified
 */

unsigned __int64 __fastcall MiWriteCompletePfn(ULONG_PTR BugCheckParameter2, char a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  BOOL CanPfnOriginalPteBeLost; // r14d
  int v8; // ecx
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int64 v13; // r11
  __int64 v14; // rdx
  unsigned __int64 v15; // r10
  _KPROCESS *v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 *v18; // r10
  int v19; // ebp
  _KPROCESS *v20; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v22; // r8
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 PteShadow; // rax
  __int64 v27; // rax
  _DWORD *SubsectionFromPte; // rax
  unsigned __int64 v29; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-60h] BYREF
  __int64 v31[11]; // [rsp+40h] [rbp-58h] BYREF

  v4 = 0LL;
  if ( (a2 & 1) == 0 )
  {
    if ( (a2 & 2) == 0 )
    {
      CanPfnOriginalPteBeLost = 0;
      goto LABEL_4;
    }
    v13 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
    if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 0x10) != 0 )
    {
      CanPfnOriginalPteBeLost = MiCanPfnOriginalPteBeLost(BugCheckParameter2);
      if ( CanPfnOriginalPteBeLost )
      {
        a4 = 0LL;
        goto LABEL_27;
      }
    }
    else
    {
      CanPfnOriginalPteBeLost = 0;
    }
    v14 = *(_QWORD *)(BugCheckParameter2 + 16);
    v15 = BugCheckParameter2 + 16;
    if ( BugCheckParameter2 + 16 >= 0xFFFFF6FB7DBED000uLL
      && v15 <= 0xFFFFF6FB7DBED7F8uLL
      && (v14 & 1) != 0
      && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0) )
    {
      v20 = MiPteHasShadow();
      if ( v20 )
      {
        KernelWaitTime = v20[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v22 = *(_QWORD *)(KernelWaitTime + 8 * ((v15 >> 3) & 0x1FF));
          if ( (v22 & 0x20) != 0 )
          {
            LOWORD(v14) = v14 | 0x20;
          }
          if ( (v22 & 0x42) != 0 )
          {
            LOWORD(v14) = v14 | 0x42;
          }
        }
      }
    }
    if ( (*(_WORD *)(*(_QWORD *)(v13 + 8LL * ((unsigned __int16)v14 >> 12) + 22304) + 172LL) & 0x10) != 0
      || (*(_WORD *)(*(_QWORD *)(v13 + 8LL * ((unsigned __int16)v14 >> 12) + 22304) + 172LL) & 0x20) != 0
      && (v14 & 4) != 0 )
    {
      a4 = 1LL;
    }
    else
    {
      a4 = 0LL;
      if ( (*(_DWORD *)v15 & 4LL) != 0 )
      {
        a4 = ((*(_QWORD *)(BugCheckParameter2 + 40) >> 60) & 7) == 2;
      }
    }
LABEL_27:
    v31[0] = *(_QWORD *)v15;
    v4 = v31[0];
    if ( (v31[0] & 8) != 0 )
    {
      *(_QWORD *)v15 &= ~8uLL;
      if ( (_DWORD)a4 )
      {
        goto LABEL_32;
      }
      PteShadow = v31[0];
      if ( (unsigned __int64)v31 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v31 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)v31, v31[0]);
      }
      v31[0] = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
      v4 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
    }
    else
    {
      if ( (_DWORD)a4 && (v31[0] & 4) != 0 )
      {
        goto LABEL_32;
      }
      v4 = 0LL;
    }
    if ( !(_DWORD)a4 )
    {
      goto LABEL_4;
    }
LABEL_32:
    *(_QWORD *)(BugCheckParameter2 + 16) &= ~4uLL;
    goto LABEL_4;
  }
  CanPfnOriginalPteBeLost = MiIsPfnOriginalPteLost(BugCheckParameter2);
  if ( CanPfnOriginalPteBeLost )
  {
    if ( (a2 & 0x20) == 0 )
    {
      v30 = *v18;
      if ( (v30 & 8) != 0 )
      {
        *v18 &= ~8uLL;
        v24 = v30;
        if ( (unsigned __int64)&v30 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v30 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v24 = MiReadPteShadow((unsigned __int64)&v30, v30);
        }
        v30 = v24 & 0xFFFFFFFFFFFFFFFBuLL;
        v4 = v24 & 0xFFFFFFFFFFFFFFFBuLL;
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) == 0 )
    {
      v29 = *(_QWORD *)(BugCheckParameter2 + 16);
      if ( (v29 & 8) != 0 )
      {
        *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
        v25 = v29;
        if ( (unsigned __int64)&v29 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v29 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v25 = MiReadPteShadow((unsigned __int64)&v29, v29);
        }
        v29 = v25 & 0xFFFFFFFFFFFFFFFBuLL;
        v4 = v25 & 0xFFFFFFFFFFFFFFFBuLL;
      }
    }
    v19 = *(_DWORD *)(BugCheckParameter2 + 32);
    if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
      && (*(_QWORD *)(BugCheckParameter2 + 16) & 0x400000000000400LL) == 0x400 )
    {
      SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x8840uLL, BugCheckParameter2, 0LL, 1uLL);
      }
    }
    if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
      && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0
      && (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) == 0 )
    {
      v27 = MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)v27 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v27 + 152) & 1) == 0 )
      {
        MiSetSubsectionModified((__int64 *)v27, 0);
      }
    }
    if ( (v19 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost(BugCheckParameter2)
      && (v19 & 0x100000) == 0
      && (*(_BYTE *)(BugCheckParameter2 + 16) & 8) != 0 )
    {
      *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
    }
    *(_DWORD *)(BugCheckParameter2 + 32) = v19 | 0x100000;
  }
LABEL_4:
  *(_DWORD *)(BugCheckParameter2 + 32) &= ~0x80000u;
  if ( (a2 & 8) != 0 && (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) == 0 )
  {
    *(_DWORD *)(BugCheckParameter2 + 32) &= 0xF8FFFFFF;
  }
  v8 = *(_DWORD *)(BugCheckParameter2 + 32);
  *(_DWORD *)(BugCheckParameter2 + 32) = v8 ^ (unsigned __int16)(v8 ^ (v8 - 1));
  if ( (_WORD)v8 == 1 )
  {
    if ( (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) != 0
      && (CanPfnOriginalPteBeLost || (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) == 0) )
    {
      a4 = 0x8000000000000000uLL;
      if ( (*(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
        || (*(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL
        || (*(_BYTE *)(BugCheckParameter2 + 35) & 0x20) == 0 )
      {
        MiReturnCommit(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL)), 1uLL, 0);
      }
    }
    if ( (a2 & 4) != 0 )
    {
      MiRestoreTransitionPte(BugCheckParameter2, 1);
    }
    else
    {
      if ( (*(_QWORD *)(BugCheckParameter2 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
      {
        KeBugCheckEx(
          0x4Eu,
          7uLL,
          (__int64)(BugCheckParameter2 + 0x220000000000LL) / 48,
          *(_QWORD *)(BugCheckParameter2 + 24) & 0x3FFFFFFFFFFFFFFFLL,
          0LL);
      }
      if ( (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) == 0 )
      {
        v9 = *(_QWORD *)(BugCheckParameter2 + 16);
        v10 = BugCheckParameter2 + 16;
        if ( BugCheckParameter2 + 16 >= 0xFFFFF6FB7DBED000uLL
          && v10 <= 0xFFFFF6FB7DBED7F8uLL
          && (v9 & 1) != 0
          && ((v9 & 0x20) == 0 || (v9 & 0x42) == 0) )
        {
          v16 = MiPteHasShadow();
          if ( v16 )
          {
            v17 = v16[2].KernelWaitTime;
            if ( v17 )
            {
              a4 = *(_QWORD *)(v17 + 8 * ((v10 >> 3) & 0x1FF));
              if ( (a4 & 0x20) != 0 )
              {
                v9 |= 0x20uLL;
              }
              if ( (a4 & 0x42) != 0 )
              {
                v9 |= 0x42uLL;
              }
            }
          }
        }
        v11 = -65537LL;
        if ( (v9 & 0x400) != 0 )
        {
          v11 = -5LL;
        }
        *(_QWORD *)v10 = v11 & v9;
        if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 0x10) != 0 )
        {
          MiInsertPageInList(BugCheckParameter2, 8u, v10, a4);
        }
        else
        {
          MiInsertPageInList(BugCheckParameter2, 4u, v10, a4);
        }
        return v4;
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 35) & 0x10) != 0 )
      {
        *(_DWORD *)(BugCheckParameter2 + 32) &= ~0x10000000u;
      }
      v23 = *(_QWORD *)(BugCheckParameter2 + 16);
      if ( (v23 & 0x400) == 0 && ((v23 & 8) != 0 || (v23 & 4) != 0) && v23 )
      {
        MiReleasePageFileInfo(
          *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL)),
          v23,
          1);
        MiInsertPageInFreeOrZeroedList((__int64)(BugCheckParameter2 + 0x220000000000LL) / 48, 2);
        return v4;
      }
    }
    MiInsertPageInFreeOrZeroedList((__int64)(BugCheckParameter2 + 0x220000000000LL) / 48, 2);
  }
  return v4;
}
