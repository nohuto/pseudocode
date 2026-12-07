/*
 * XREFs of MiDbgMarkPfnModified
 * Callers:
 *     MiDbgWriteCheck
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddLockedPageCharge
 *     MiCanPfnOriginalPteBeLost
 *     MiDbgIsPfn
 *     MiGetSubsectionFromPte
 *     MiPfnIsPageTable
 */

__int64 __fastcall MiDbgMarkPfnModified(unsigned __int64 a1, char a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rbx
  unsigned __int8 CurrentIrql; // si
  __int64 v6; // rdx
  int v7; // r15d
  __int64 v9; // rax
  BOOL v10; // ebp
  __int64 v11; // r14
  int v12; // r10d
  _DWORD *v13; // rdx
  _DWORD *v14; // rdx
  int v15; // ecx
  __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdi
  signed __int64 v20; // rax
  char v21; // dl
  int v22; // ebp
  _DWORD *SubsectionFromPte; // rdi
  __int64 v24; // r14
  int v25; // eax

  if ( (MiFlags & 0x40000000) == 0 )
  {
    return 1LL;
  }
  v3 = (a1 >> 12) & 0xFFFFFFFFFFLL;
  if ( !(unsigned int)MiDbgIsPfn(v3) )
  {
    return 1LL;
  }
  v4 = 48 * v3 - 0x220000000000LL;
  if ( (*(_BYTE *)(v4 + 34) & 0x10) != 0 )
  {
    return 1LL;
  }
  CurrentIrql = 17;
  v6 = 2LL;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  v7 = a2 & 3;
  if ( !v7 && _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
  {
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v6) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
      }
      __writecr8(CurrentIrql);
    }
    dword_140E2F22C |= 0x400u;
    return 0LL;
  }
  if ( (*(_QWORD *)(v4 + 24) & 0x4000000000000000LL) != 0 )
  {
    v9 = *(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL;
    if ( v9 != 0x3FFFFFFFFELL )
    {
      dword_140E2F22C |= 0x800u;
    }
    v10 = v9 == 0x3FFFFFFFFELL;
    goto LABEL_74;
  }
  v10 = 0;
  if ( (*(_DWORD *)(v4 + 16) & 0x400LL) == 0 )
  {
    if ( !MiPfnIsPageTable(v4) )
    {
      if ( (*(_BYTE *)(v4 + 34) & 8) == 0 && (*(_DWORD *)(v4 + 16) & 8LL) != 0 )
      {
        v18 = 0LL;
        v6 = v4 | 1;
        while ( 1 )
        {
          v19 = (unsigned int)v18;
          if ( (unsigned int)v18 >= 0x20 )
          {
            break;
          }
          v20 = _InterlockedCompareExchange64((volatile signed __int64 *)&MiState + v18 + 1313, v4, 0LL);
          if ( !v20 )
          {
            goto LABEL_52;
          }
          if ( (v20 | 1) == v6 )
          {
            goto LABEL_73;
          }
          v18 = (unsigned int)(v18 + 1);
        }
        if ( (_DWORD)v18 == 32 )
        {
          dword_140E2F22C |= 0x2000u;
          goto LABEL_74;
        }
LABEL_52:
        v21 = 5;
        if ( CurrentIrql != 17 )
        {
          v21 = 1;
        }
        MiAddLockedPageCharge(v4, v21, v16, v17);
        _InterlockedAdd64((volatile signed __int64 *)&MiState + v19 + 1313, 1uLL);
        _InterlockedCompareExchange(&ExpDebuggerWork, 1, 0);
        goto LABEL_73;
      }
      v22 = *(_DWORD *)(v4 + 32);
      if ( *(__int64 *)(v4 + 40) >= 0
        || (v6 = 0x400000000000400LL, (*(_QWORD *)(v4 + 16) & 0x400000000000400LL) != 0x400)
        || (v6 = MiGetSubsectionFromPte(*(_QWORD *)(v4 + 16)), (*(_DWORD *)(*(_QWORD *)v6 + 56LL) & 0x820) != 0x20)
        || (*(_DWORD *)(v6 + 32) & 0x20000) != 0 )
      {
        if ( *(__int64 *)(v4 + 40) < 0
          && (*(_DWORD *)(v4 + 16) & 0x400LL) != 0
          && (*(_QWORD *)(v4 + 24) & 0x4000000000000000LL) == 0 )
        {
          SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v4 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x20) == 0 && (SubsectionFromPte[38] & 1) == 0 )
          {
            v24 = *(_QWORD *)SubsectionFromPte;
            ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)SubsectionFromPte + 72LL));
            v25 = SubsectionFromPte[38];
            if ( (v25 & 1) == 0 )
            {
              SubsectionFromPte[38] = v25 | 1;
            }
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v24 + 72));
          }
        }
        if ( (v22 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost(v4)
          && (v22 & 0x100000) == 0
          && (*(_QWORD *)(v4 + 16) & 8LL) != 0 )
        {
          *(_QWORD *)(v4 + 16) &= ~8uLL;
        }
        *(_DWORD *)(v4 + 32) = v22 | 0x100000;
        goto LABEL_73;
      }
      goto LABEL_59;
    }
LABEL_73:
    v10 = 1;
    goto LABEL_74;
  }
  if ( (*(_BYTE *)(v4 + 34) & 0x10) != 0 )
  {
    goto LABEL_73;
  }
  if ( (*(_QWORD *)(v4 + 40) & 0x20000000000000LL) == 0 )
  {
    v11 = *(_QWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v4 + 16));
    if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v11 + 72)) )
    {
      dword_140E2F22C |= 0x400u;
      goto LABEL_74;
    }
    v12 = *(_DWORD *)(v4 + 32);
    if ( *(__int64 *)(v4 + 40) >= 0
      || (*(_QWORD *)(v4 + 16) & 0x400000000000400LL) != 0x400
      || (v13 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v4 + 16)),
          (*(_DWORD *)(*(_QWORD *)v13 + 56LL) & 0x820) != 0x20)
      || (v13[8] & 0x20000) != 0 )
    {
      if ( *(__int64 *)(v4 + 40) < 0
        && (*(_DWORD *)(v4 + 16) & 0x400LL) != 0
        && (*(_QWORD *)(v4 + 24) & 0x4000000000000000LL) == 0 )
      {
        v14 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v4 + 16));
        if ( (*(_DWORD *)(*(_QWORD *)v14 + 56LL) & 0x20) == 0 && (v14[38] & 1) == 0 )
        {
          v15 = v14[38];
          if ( (v15 & 1) == 0 )
          {
            v14[38] = v15 | 1;
          }
        }
      }
      if ( (v12 & 0x80000) != 0
        && MiCanPfnOriginalPteBeLost(v4)
        && (v12 & 0x100000) == 0
        && (*(_QWORD *)(v4 + 16) & 8LL) != 0 )
      {
        *(_QWORD *)(v4 + 16) &= ~8uLL;
      }
      *(_DWORD *)(v4 + 32) = v12 | 0x100000;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v11 + 72));
      goto LABEL_73;
    }
LABEL_59:
    KeBugCheckEx(0x1Au, 0x8840uLL, v4, 0LL, 1uLL);
  }
  dword_140E2F22C |= 0x1000u;
LABEL_74:
  if ( !v7 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
  }
  return v10;
}
