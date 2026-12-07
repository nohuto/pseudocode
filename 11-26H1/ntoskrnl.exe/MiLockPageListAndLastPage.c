/*
 * XREFs of MiLockPageListAndLastPage
 * Callers:
 *     MiInsertPageInList
 *     MiInsertPageLockModifiedList
 *     MiInsertPageLockStandbyList
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall MiLockPageListAndLastPage(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // r15
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int *v9; // rcx
  int *v10; // rdi
  unsigned int v11; // ebx
  int i; // edx

  if ( !_interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0x3FuLL) )
  {
    v4 = a1 + 40;
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = *(_QWORD *)(a1 + 8);
        if ( v5 != 0x3FFFFFFFFFLL )
        {
          break;
        }
        ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 32));
        if ( *(_QWORD *)(a1 + 8) == 0x3FFFFFFFFFLL )
        {
          goto LABEL_14;
        }
        ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 32));
      }
      v6 = 48 * v5 - 0x220000000000LL;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
      {
        break;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw((const void *)(a1 + 32));
        v7 = *(_DWORD *)(a1 + 32) & 0x7FFFFFFF;
        while ( 1 )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v7 + 1, v7);
          if ( v8 == v7 )
          {
            break;
          }
          if ( v7 < 0 )
          {
            ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(a1 + 32), 0xFFu);
            break;
          }
        }
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(a1 + 32), 0xFFu);
      }
      if ( v5 == *(_QWORD *)(a1 + 8) )
      {
        if ( 48 * v5 == 0x220000000000LL )
        {
LABEL_14:
          *(_QWORD *)(a2 + 16) = v4;
          *(_QWORD *)(a2 + 8) = 0x3FFFFFFFFFLL;
        }
        else
        {
          *(_QWORD *)(a2 + 16) = v6;
          *(_QWORD *)(a2 + 8) = v5;
          *(_BYTE *)(a2 + 48) = 1;
        }
        *(_QWORD *)(a2 + 32) = 0x3FFFFFFFFFLL;
        *(_QWORD *)(a2 + 40) = v4;
        *(_BYTE *)(a2 + 24) = 1;
        *(_BYTE *)a2 = 1;
        return;
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 32));
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 64), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v9 = (int *)(a1 + 32);
  if ( *(_BYTE *)(a2 + 24) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a2 + 16) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    *(_BYTE *)(a2 + 24) = 0;
  }
  if ( *(_BYTE *)(a2 + 48) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a2 + 40) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    *(_BYTE *)(a2 + 48) = 0;
  }
  v10 = (int *)(a1 + 32);
  if ( *(_BYTE *)(a2 + 72) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a2 + 64) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    *(_BYTE *)(a2 + 72) = 0;
  }
  else
  {
    v10 = v9;
  }
  if ( *(_BYTE *)(a2 + 96) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a2 + 88) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    *(_BYTE *)(a2 + 96) = 0;
  }
  *(_BYTE *)a2 = 0;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = 0;
    if ( _interlockedbittestandset(v10, 0x1Fu) )
    {
      v11 = ExpWaitForSpinLockExclusiveAndAcquire(v10, 0xFFu);
    }
    for ( i = *v10; (*v10 & 0xBFFFFFFF) != 0x80000000; i = *v10 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(v10, 0x40000000u);
      }
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v10, 0xFFu);
  }
}
