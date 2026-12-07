/*
 * XREFs of MiReleaseCachedPageLocks
 * Callers:
 *     MiAcquireCachedPageLocks
 *     MiCachedPagesMakeHot
 *     MiResolveCachedPageHardFault
 *     MmCheckCachedPageStates
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAddWorkingSetEntries
 *     MiMakeSystemCachePtesValid
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiReleaseCachedPageLocks(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // esi
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  char v9; // cl
  int v10; // r9d
  char v11; // al
  volatile signed __int64 *v12; // rdx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // rax
  struct _KPRCB *CurrentPrcb; // r8
  char v19; // cl
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // cl

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    v3 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v1 + 24) < 0 );
    }
    if ( ((*(_QWORD *)v1 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
    {
      v14 = *(_QWORD *)v1 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
      v15 = *(_QWORD *)(8 * v14);
      v4 = 8 * v14;
      if ( v15 == v4 )
      {
        *(_QWORD *)v1 &= 0xFFFFF00000000001uLL;
      }
      else
      {
        if ( *(_QWORD *)(v15 + 8) != v4 || (v16 = *(_QWORD *)v15, *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v4 = v16;
        *(_QWORD *)(v16 + 8) = v4;
        if ( *(_QWORD *)v4 == v4 )
        {
          *(_QWORD *)v15 = v15;
          v17 = (_QWORD *)v15;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v15;
          v17 = *(_QWORD **)(v4 + 8);
          *v17 = v15;
        }
        *(_QWORD *)(v15 + 8) = v17;
        *(_QWORD *)v1 = (2 * (v15 >> 4)) ^ (*(_QWORD *)v1 ^ (2 * (v15 >> 4))) & 0xFFFFF00000000001uLL;
      }
    }
    else
    {
      v4 = 0LL;
      *(_DWORD *)(v1 + 32) &= ~0x200000u;
    }
    if ( (*(_QWORD *)(v1 + 40) & 0x10000000000LL) == 0 )
    {
      v5 = (__int64)(*(_QWORD *)(v1 + 8) << 25) >> 16;
      if ( v5 < 0xFFFF800000000000uLL || *((_BYTE *)&MiState + ((v5 >> 39) & 0x1FF) + 46064) != 4 )
      {
        MiRemoveLockedPageChargeAndDecRef(v1);
      }
    }
    if ( v4 )
    {
      *(_DWORD *)(v4 + 16) = 1;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  MiMakeSystemCachePtesValid(a1);
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    if ( !*(_WORD *)(a1 + 50) )
    {
      goto LABEL_24;
    }
    v8 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 48) << 12) + (v6 << 25 >> 16 << 25 >> 16);
    v9 = *(_BYTE *)(a1 + 53) & 2;
    v10 = v9 != 0 ? 2 : 0;
    if ( v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v11 = 5;
      LOBYTE(v10) = 7;
    }
    else
    {
      if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0 )
      {
LABEL_23:
        MiAddWorkingSetEntries(*(_QWORD *)(a1 + 40), v8, *(unsigned __int16 *)(a1 + 50), v10);
        *(_WORD *)(a1 + 50) = 0;
LABEL_24:
        v12 = *(volatile signed __int64 **)(a1 + 56);
        if ( v12 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
        {
          if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
            || (unsigned __int64)v12 < 0xFFFFF6FB7DBED000uLL
            || (unsigned __int64)v12 > 0xFFFFF6FB7DBEDFFFuLL
            || (v21 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
          {
            if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
              && (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL
              && (unsigned __int64)v12 <= 0xFFFFF6FB7DBEDFFFuLL )
            {
              v22 = (2 * ((__int64)(v12 + 0x12090482600LL) >> 3)) & 0x1F;
              _InterlockedAnd(
                (volatile signed __int32 *)&MiState
              + ((unsigned __int64)(2 * (unsigned int)((__int64)(v12 + 0x12090482600LL) >> 3)) >> 5)
              + 1467,
                ~(2 << v22) & ~(1 << v22));
            }
            else
            {
              _InterlockedAnd64(v12, 0xCFFFFFFFFFFFFFFFuLL);
            }
          }
          else
          {
            ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v21
                                                                              + 4LL * (((unsigned int)v12 >> 3) & 0x1FF)));
          }
          goto LABEL_31;
        }
        CurrentPrcb = KeGetCurrentPrcb();
        v19 = *(_DWORD *)(v7 + 184) & 0xF;
        if ( v19 )
        {
          if ( v19 == 7 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
            goto LABEL_31;
          }
          v20 = 3LL;
          if ( v19 == 5 )
          {
            v20 = 0LL;
          }
        }
        else
        {
          v20 = 2LL;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v20]);
LABEL_31:
        *(_BYTE *)(a1 + 53) |= 4u;
        *(_QWORD *)(a1 + 56) = 0LL;
        return MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 40), *(unsigned __int8 *)(a1 + 52));
      }
      v11 = 4;
      LOBYTE(v10) = 6;
    }
    if ( !v9 )
    {
      LOBYTE(v10) = v11;
    }
    goto LABEL_23;
  }
  return MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 40), *(unsigned __int8 *)(a1 + 52));
}
