/*
 * XREFs of MiMapSystemCachePage
 * Callers:
 *     MmCopyToCachedPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiAddLockedPageCharge
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiMapFrame
 *     MiSafeLockPage
 */

__int64 __fastcall MiMapSystemCachePage(unsigned __int64 a1, _QWORD *a2, char a3)
{
  ULONG_PTR v6; // rsi
  unsigned __int8 v7; // al
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rdi
  __int64 v11; // rbx
  int v12; // ebp
  int v13; // r8d
  _DWORD *SubsectionFromPte; // rax
  _DWORD *v15; // rax
  _DWORD *v16; // r14
  __int64 v17; // r15
  int v18; // eax
  int v19; // r10d

  while ( 1 )
  {
    if ( (*a2 & 1) == 0 )
    {
      return 0LL;
    }
    v6 = (*a2 >> 12) & 0xFFFFFFFFFFLL;
    v7 = MiSafeLockPage(v6);
    v10 = v7;
    if ( v7 == 17 )
    {
      return 0LL;
    }
    v11 = 48 * v6 - 0x220000000000LL;
    if ( (*a2 & 1) == 0 )
    {
      goto LABEL_36;
    }
    if ( ((*a2 >> 12) & 0xFFFFFFFFFFLL) == v6 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v7 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      __writecr8(v10);
    }
  }
  if ( !(unsigned int)MiAddLockedPageCharge(48 * v6 - 0x220000000000LL, 0, v8, v9) )
  {
LABEL_36:
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v10 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
      }
      __writecr8(v10);
    }
    return 0LL;
  }
  if ( (a3 & 4) == 0 || (*(_QWORD *)(v11 + 40) & 0x20000000000000LL) == 0 )
  {
    v12 = *(_DWORD *)(v11 + 32);
    v13 = 1024;
    if ( *(__int64 *)(v11 + 40) < 0 && (*(_QWORD *)(v11 + 16) & 0x400000000000400LL) == 0x400 )
    {
      SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v11 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x8840uLL, 48 * v6 - 0x220000000000LL, 0LL, 1uLL);
      }
    }
    if ( *(__int64 *)(v11 + 40) < 0
      && (*(_DWORD *)(v11 + 16) & v13) != 0
      && (*(_QWORD *)(v11 + 24) & 0x4000000000000000LL) == 0 )
    {
      v15 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v11 + 16));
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
    v19 = 0x100000;
    if ( (v12 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost(48 * v6 - 0x220000000000LL)
      && (v12 & v19) == 0
      && (*(_DWORD *)(v11 + 16) & 8LL) != 0 )
    {
      *(_QWORD *)(v11 + 16) &= ~8uLL;
    }
    *(_DWORD *)(v11 + 32) = v19 | v12;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v10 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
    }
    __writecr8(v10);
  }
  return MiMapFrame(a1, v6);
}
