/*
 * XREFs of MiReservePageFileSpaceForPage
 * Callers:
 *     MiOutSwapWorkingSetPte
 *     MiReservePageFileSpace
 * Callees:
 *     KeYieldProcessorEx
 *     MI_IS_RESET_PTE
 *     MiCanPfnOriginalPteBeLost
 *     MiDiscardTransitionPfnEx
 *     MiGetSubsectionFromPte
 *     MiIncreaseUsedPtes
 *     MiInsertPageInList
 *     MiInvalidPteConforms
 *     MiLockLeafPage
 *     MiLockTransitionLeafPageEx
 *     MiMakeDemandZeroPte
 *     MiPageStandbyLookasideStatus
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiSetSubsectionModified
 *     MiTransferSoftwarePte
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiReservePageFileSpaceForPage(_WORD *a1, unsigned __int64 a2, unsigned int a3, __int64 *a4)
{
  unsigned __int64 v4; // r10
  unsigned int v7; // r13d
  ULONG_PTR BugCheckParameter4; // r11
  unsigned __int64 v9; // rbp
  unsigned int v10; // r12d
  __int64 v11; // r14
  unsigned __int64 PteShadow; // rbx
  unsigned __int64 v13; // rdx
  unsigned __int64 DemandZeroPte; // rdi
  int v15; // r12d
  bool v16; // zf
  __int64 v17; // rcx
  int v18; // esi
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rbx
  __int64 v24; // rdx
  ULONG_PTR v25; // rbx
  int v26; // esi
  ULONG_PTR v27; // rax
  __int64 v28; // rax
  int v29; // ebx
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned __int8 v32; // r11
  _DWORD *SubsectionFromPte; // rdx
  unsigned __int8 v34; // r11
  _KSCHEDULING_GROUP_POLICY v35; // [rsp+30h] [rbp-58h] BYREF
  __int64 v36[10]; // [rsp+38h] [rbp-50h] BYREF
  int v38; // [rsp+98h] [rbp+10h]
  BOOL v39; // [rsp+A0h] [rbp+18h]

  v4 = 0LL;
  v38 = 0;
  v7 = 0;
  LODWORD(BugCheckParameter4) = 1;
  v9 = 0LL;
  v10 = a3 & 0x80;
  if ( (a3 & 0x80) == 0 )
  {
    v27 = MiLockLeafPage((unsigned __int64 *)a2, 0);
    v4 = 0LL;
    v11 = v27;
    LODWORD(BugCheckParameter4) = 1;
    v39 = v27 != 0;
    goto LABEL_3;
  }
  do
  {
    v11 = 0LL;
    v39 = 0;
LABEL_3:
    PteShadow = *(_QWORD *)a2;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(a2, *(_QWORD *)a2);
    }
    v13 = 0xFFFFDE0000000000uLL;
    if ( ((unsigned __int8)PteShadow & (unsigned __int8)BugCheckParameter4) != 0 )
    {
      if ( v10 )
      {
        v11 = 48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        if ( ((unsigned __int8)a3 & (unsigned __int8)BugCheckParameter4) == 0 )
        {
          v39 = BugCheckParameter4;
          v35.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v35);
            }
            while ( *(__int64 *)(v11 + 24) < 0 );
          }
          v7 = 0;
          LOBYTE(BugCheckParameter4) = 1;
        }
        if ( *(__int64 *)(v11 + 40) < 0 )
        {
          goto LABEL_44;
        }
      }
      if ( ((unsigned __int8)*(_QWORD *)v11 & (unsigned __int8)BugCheckParameter4) != 0
        && ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FF) == *a1
        && (*(_DWORD *)(v11 + 32) & 0x8000000) == 0
        && (DemandZeroPte = *(_QWORD *)(v11 + 16), MiInvalidPteConforms(DemandZeroPte)) )
      {
        if ( !MI_IS_RESET_PTE(v17) || (*(_BYTE *)(v11 + 34) & 0x10) != 0 )
        {
          goto LABEL_25;
        }
        v16 = v10 == 0;
        v15 = v39;
        if ( !v16 )
        {
          v16 = (PteShadow & 0x42) == 0;
          goto LABEL_10;
        }
      }
      else
      {
LABEL_44:
        v15 = v39;
      }
      goto LABEL_45;
    }
    if ( (PteShadow & 0x400) != 0 )
    {
      goto LABEL_44;
    }
    DemandZeroPte = PteShadow;
    if ( (PteShadow & 0x800) == 0 )
    {
      if ( PteShadow )
      {
        if ( qword_140E2DB00 && (qword_140E2DB00 & PteShadow) == 0 )
        {
          goto LABEL_44;
        }
        v15 = v39;
        v16 = ((PteShadow >> 5) & 0xF) == 0;
LABEL_10:
        if ( v16 )
        {
          goto LABEL_45;
        }
        goto LABEL_26;
      }
      if ( (a3 & 2) == 0 )
      {
        goto LABEL_44;
      }
      DemandZeroPte = MiMakeDemandZeroPte((a3 >> 2) & 0x1F);
      v38 = BugCheckParameter4;
LABEL_25:
      v15 = v39;
      goto LABEL_26;
    }
    if ( !v10 )
    {
      v15 = v39;
      goto LABEL_68;
    }
    v28 = MiLockTransitionLeafPageEx(a2, 0LL, 0);
    v4 = 0LL;
    v11 = v28;
    LODWORD(BugCheckParameter4) = 1;
  }
  while ( !v28 );
  v15 = 1;
  if ( *(__int64 *)(v28 + 40) < 0 )
  {
    goto LABEL_46;
  }
LABEL_68:
  if ( ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FF) == *a1 )
  {
    DemandZeroPte = *(_QWORD *)(v11 + 16);
    if ( MI_IS_RESET_PTE(DemandZeroPte) )
    {
      v16 = (*(_BYTE *)(v11 + 34) & 0x10) == 0;
      goto LABEL_10;
    }
LABEL_26:
    if ( ((unsigned __int8)(DemandZeroPte >> 2) & (unsigned __int8)BugCheckParameter4) != 0 )
    {
      if ( ((unsigned __int8)a3 & (unsigned __int8)BugCheckParameter4) != 0 )
      {
        *a4 = DemandZeroPte;
      }
    }
    else if ( !v11 || (*(_BYTE *)(v11 + 34) & 0x28) == 0 )
    {
      if ( ((unsigned __int8)(DemandZeroPte >> 3) & (unsigned __int8)BugCheckParameter4) == 0 )
      {
        goto LABEL_30;
      }
      if ( v11 )
      {
        if ( ((unsigned __int8)a3 & (unsigned __int8)BugCheckParameter4) != 0 )
        {
LABEL_30:
          v9 = v4;
          if ( ((unsigned __int8)a3 & (unsigned __int8)BugCheckParameter4) == 0 )
          {
            v18 = v4;
            goto LABEL_32;
          }
        }
        else
        {
          v18 = v4;
          if ( !(unsigned __int16)*(_DWORD *)(v11 + 32) )
          {
            v24 = (unsigned __int128)((__int64)(v11 - v13) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
            v25 = ((unsigned __int64)v24 >> 63) + (v24 >> 3);
            v26 = MiPageStandbyLookasideStatus(v25);
            if ( (MiUnlinkPageFromListEx(v11, 0) & 3) != 0 )
            {
              MiDiscardTransitionPfnEx(v11, 0);
              goto LABEL_45;
            }
            v4 = 0LL;
            if ( !v26 && (unsigned int)MiPageStandbyLookasideStatus(v25) )
            {
              if ( (DemandZeroPte & 0x400) != 0 )
              {
                DemandZeroPte &= ~8uLL;
              }
              else
              {
                DemandZeroPte &= ~0x10000000uLL;
              }
            }
            LOBYTE(BugCheckParameter4) = 1;
            v18 = 1;
          }
          v36[0] = *(_QWORD *)(v11 + 16);
          if ( ((unsigned __int8)((unsigned __int64)v36[0] >> 3) & (unsigned __int8)BugCheckParameter4) != 0 )
          {
            *(_QWORD *)(v11 + 16) &= ~8uLL;
            v30 = v36[0];
            if ( (unsigned __int64)v36 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v36 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              v30 = MiReadPteShadow((unsigned __int64)v36, v36[0]);
            }
            v36[0] = v30 & 0xFFFFFFFFFFFFFFFBuLL;
            v9 = v30 & 0xFFFFFFFFFFFFFFFBuLL;
          }
          else
          {
            v9 = v4;
          }
          v29 = *(_DWORD *)(v11 + 32);
          if ( *(__int64 *)(v11 + 40) < 0 && (*(_QWORD *)(v11 + 16) & 0x400000000000400LL) == 0x400 )
          {
            SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v11 + 16));
            if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
              && (SubsectionFromPte[8] & 0x20000) == 0 )
            {
              KeBugCheckEx(0x1Au, 0x8840uLL, v11, 0LL, BugCheckParameter4);
            }
          }
          if ( *(__int64 *)(v11 + 40) < 0
            && (*(_DWORD *)(v11 + 16) & 0x400LL) != 0
            && ((*(_QWORD *)(v11 + 24) >> 62) & (unsigned __int8)BugCheckParameter4) == 0 )
          {
            v31 = MiGetSubsectionFromPte(*(_QWORD *)(v11 + 16));
            if ( (*(_DWORD *)(*(_QWORD *)v31 + 56LL) & 0x20) == 0
              && ((unsigned __int8)*(_DWORD *)(v31 + 152) & v32) == 0 )
            {
              MiSetSubsectionModified((__int64 *)v31, 0);
              v4 = 0LL;
            }
          }
          if ( (v29 & 0x80000) != 0
            && MiCanPfnOriginalPteBeLost(v11)
            && (v29 & 0x100000) == 0
            && ((unsigned __int8)(*(_QWORD *)(v11 + 16) >> 3) & v34) != 0 )
          {
            *(_QWORD *)(v11 + 16) &= ~8uLL;
          }
          *(_DWORD *)(v11 + 32) = v29 | 0x100000;
LABEL_32:
          v19 = *a4;
          if ( (unsigned __int64)a4 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a4 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            v19 = MiReadPteShadow((unsigned __int64)a4, *a4);
          }
          if ( qword_140E2DB00 != v4 && (v19 & 0x10) == 0 )
          {
            HIDWORD(v19) &= HIDWORD(qword_140E2DB08);
          }
          v20 = MiTransferSoftwarePte(
                  DemandZeroPte,
                  *(_QWORD *)&a1[4 * ((unsigned __int16)v19 >> 12) + 11152],
                  HIDWORD(v19),
                  2);
          v22 = v20;
          if ( v11 )
          {
            if ( !(unsigned __int16)*(_DWORD *)(v11 + 32) && (*(_BYTE *)(v11 + 34) & 0x10) != 0 && !v18 )
            {
              MiUnlinkPageFromListEx(v11, 0);
              v18 = 1;
            }
            *(_QWORD *)(v11 + 16) = v22;
            if ( v18 )
            {
              MiInsertPageInList(v11, 8u);
            }
          }
          else
          {
            *(_QWORD *)a2 = v20;
          }
          if ( v38 )
          {
            MiIncreaseUsedPtes(v21, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 2);
          }
          LODWORD(BugCheckParameter4) = 1;
        }
        v7 = BugCheckParameter4;
      }
    }
  }
LABEL_45:
  if ( !v15 )
  {
    goto LABEL_47;
  }
LABEL_46:
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_47:
  if ( v9 )
  {
    MiReleasePageFileInfo((__int64)a1, v9, 1);
  }
  return v7;
}
