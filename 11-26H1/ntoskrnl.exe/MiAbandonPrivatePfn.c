/*
 * XREFs of MiAbandonPrivatePfn
 * Callers:
 *     MiCombineInitialFinish
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 */

__int64 __fastcall MiAbandonPrivatePfn(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 *v4; // r15
  __int64 v5; // rbx
  __int64 v7; // rcx
  __int16 v8; // ax
  int v9; // esi
  _DWORD *SubsectionFromPte; // rax
  int v11; // eax
  char v12; // r12
  int v13; // esi
  _DWORD *v14; // rax
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  __int64 v17; // rbp
  int v18; // eax
  _DWORD *v19; // rax
  _DWORD *v20; // r14
  __int64 v21; // rbp
  int v22; // eax

  if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 0x10) == 0 )
  {
    v7 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( (v7 & 1) == 0 )
    {
      v8 = !qword_140E2DB00 || (v7 & 0x10) != 0 ? v7 : (unsigned __int16)v7 & (unsigned __int16)qword_140E2DB08;
      if ( (v8 & 0x400) == 0 && (v8 & 0x800) == 0 && (v8 & 8) == 0 )
      {
        v9 = *(_DWORD *)(BugCheckParameter2 + 32);
        if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
          && (*(_QWORD *)(BugCheckParameter2 + 16) & 0x400000000000400LL) == 0x400 )
        {
          SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
            && (SubsectionFromPte[8] & 0x20000) == 0 )
          {
            goto LABEL_58;
          }
        }
        if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
          && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0
          && (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) == 0 )
        {
          v15 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
          v16 = v15;
          if ( (*(_DWORD *)(*(_QWORD *)v15 + 56LL) & 0x20) == 0 && (v15[38] & 1) == 0 )
          {
            v17 = *(_QWORD *)v15;
            ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v15 + 72LL));
            v18 = v16[38];
            if ( (v18 & 1) == 0 )
            {
              v16[38] = v18 | 1;
            }
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v17 + 72));
          }
        }
        if ( (v9 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost(BugCheckParameter2)
          && (v9 & 0x100000) == 0
          && (*(_BYTE *)(BugCheckParameter2 + 16) & 8) != 0 )
        {
          *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
        }
        *(_DWORD *)(BugCheckParameter2 + 32) = v9 | 0x100000;
      }
    }
  }
  v4 = (__int64 *)(BugCheckParameter2 + 16);
  v5 = 0LL;
  if ( (*(_QWORD *)(BugCheckParameter2 + 16) & 4LL) != 0 )
  {
    if ( a2
      || (v11 = MI_IS_PTE_IN_WS_SWAP_SET(
                  *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL)),
                  (__int64 *)(BugCheckParameter2 + 16))) != 0 )
    {
      LOBYTE(v11) = 1;
    }
    else
    {
      v5 = *v4;
    }
    v12 = 1;
    if ( !(_BYTE)v11 )
    {
LABEL_37:
      *(_QWORD *)(BugCheckParameter2 + 16) &= ~4uLL;
      return v5;
    }
  }
  else
  {
    if ( !a2 )
    {
      return v5;
    }
    v12 = 0;
    if ( (*(_QWORD *)(BugCheckParameter2 + 16) & 8LL) == 0 )
    {
      return v5;
    }
  }
  v5 = *(_QWORD *)(BugCheckParameter2 + 16);
  if ( (v5 & 8) != 0 )
  {
    *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
  }
  else
  {
    v5 &= -(__int64)((v5 & 4) != 0);
  }
  v13 = *(_DWORD *)(BugCheckParameter2 + 32);
  if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
    && (*(_QWORD *)(BugCheckParameter2 + 16) & 0x400000000000400LL) == 0x400 )
  {
    v14 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
    if ( (*(_DWORD *)(*(_QWORD *)v14 + 56LL) & 0x820) == 0x20 && (v14[8] & 0x20000) == 0 )
    {
LABEL_58:
      KeBugCheckEx(0x1Au, 0x8840uLL, BugCheckParameter2, 0LL, 1uLL);
    }
  }
  if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
    && (*(_DWORD *)v4 & 0x400LL) != 0
    && (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) == 0 )
  {
    v19 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
    v20 = v19;
    if ( (*(_DWORD *)(*(_QWORD *)v19 + 56LL) & 0x20) == 0 && (v19[38] & 1) == 0 )
    {
      v21 = *(_QWORD *)v19;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v19 + 72LL));
      v22 = v20[38];
      if ( (v22 & 1) == 0 )
      {
        v20[38] = v22 | 1;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v21 + 72));
    }
  }
  if ( (v13 & 0x80000) != 0
    && MiCanPfnOriginalPteBeLost(BugCheckParameter2)
    && (v13 & 0x100000) == 0
    && (*(_BYTE *)v4 & 8) != 0 )
  {
    *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
  }
  *(_DWORD *)(BugCheckParameter2 + 32) = v13 | 0x100000;
  if ( v12 )
  {
    goto LABEL_37;
  }
  return v5;
}
