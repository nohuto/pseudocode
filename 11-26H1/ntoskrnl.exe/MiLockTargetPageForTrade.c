/*
 * XREFs of MiLockTargetPageForTrade
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCheckSameSlabType
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiPrepareToTradeUsingAccessedBit
 *     MiPteHasShadow
 */

__int64 __fastcall MiLockTargetPageForTrade(__int64 a1)
{
  ULONG_PTR v1; // rbx
  unsigned int v3; // esi
  __int64 *v5; // r8
  __int64 v6; // rdx
  __int64 **v7; // rdx
  _KPROCESS *v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  int v13; // eax
  int PfnSlabType; // eax
  __int64 v15; // r8
  int v16; // r9d

  v1 = *(_QWORD *)(a1 + 256);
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
  if ( (*(_DWORD *)(v1 + 32) & 0x40000000) != 0 && (*(_DWORD *)(a1 + 8) & 0x10000000) == 0 )
  {
    _InterlockedIncrement(&dword_140EF960C);
LABEL_41:
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 1LL;
  }
  if ( (MiFlags & 0x10000) != 0 && (unsigned int)MiGetPagePrivilege(v1, 1, 0LL) )
  {
    *(_DWORD *)(a1 + 16) |= 0x1000u;
  }
  *(_QWORD *)(a1 + 272) = 0LL;
  if ( (unsigned __int16)*(_DWORD *)(v1 + 32) == 1 )
  {
    if ( ((*(_DWORD *)(v1 + 32) & 0x8000000) != 0 || (*(_QWORD *)v1 & 1) == 0)
      && *(_DWORD *)(a1 + 56) != 2
      && (*(_DWORD *)(a1 + 16) & 0x26) == 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      _InterlockedIncrement(&dword_140EF9564);
      return 1LL;
    }
    if ( (*(_BYTE *)(v1 + 34) & 7) != 6 || ((*(_QWORD *)(v1 + 40) >> 43) & 0x3FF) != **(_WORD **)(a1 + 216) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      _InterlockedIncrement(&dword_140EF956C);
      return 1LL;
    }
    if ( (*(_DWORD *)a1 & 4) != 0 && (*(_DWORD *)(a1 + 8) & 0x410000) == 0x410000 )
    {
      MiGetPfnSlabType(*(_QWORD *)(a1 + 264));
      PfnSlabType = MiGetPfnSlabType(v1);
      if ( !MiCheckSameSlabType(v1, PfnSlabType, v15, v16, 1) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        _InterlockedIncrement(&dword_140EF9570);
        return 1LL;
      }
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    {
      v5 = *(__int64 **)(a1 + 192);
      v6 = *v5;
      if ( (unsigned __int64)v5 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v5 <= 0xFFFFF6FB7DBED7F8uLL
        && (v6 & 1) != 0
        && ((v6 & 0x20) == 0 || (v6 & 0x42) == 0) )
      {
        v8 = MiPteHasShadow();
        if ( v8 )
        {
          KernelWaitTime = v8[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v11 = *(_QWORD *)(KernelWaitTime + 8 * ((v9 >> 3) & 0x1FF));
            if ( (v11 & 0x20) != 0 )
            {
              v6 |= 0x20uLL;
            }
            if ( (v11 & 0x42) != 0 )
            {
              v6 |= 0x42uLL;
            }
          }
        }
      }
      *(_QWORD *)(a1 + 272) = v6;
    }
    v7 = (__int64 **)(a1 + 192);
    if ( *(_DWORD *)(a1 + 56) == 3 || (*(_QWORD *)(v1 + 24) & 0x3FFFFFFFFFFFFFFFuLL) <= 1 || *(_DWORD *)(a1 + 208) != 1 )
    {
LABEL_22:
      if ( *(_DWORD *)(a1 + 56) == 2 )
      {
        return 0LL;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      {
        return 0LL;
      }
      v12 = MiPrepareToTradeUsingAccessedBit(v1, *v7);
      *(_QWORD *)(a1 + 272) = v12;
      if ( v12 )
      {
        return 0LL;
      }
      goto LABEL_41;
    }
    v13 = *(_DWORD *)(a1 + 16);
    if ( (v13 & 0x10) != 0 )
    {
      v7 = (__int64 **)(a1 + 192);
      *(_DWORD *)(a1 + 16) = v13 | 0x108;
      goto LABEL_22;
    }
    _InterlockedIncrement(&dword_140EF957C);
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 1LL;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    _InterlockedIncrement(&dword_140EF9560);
    return 1LL;
  }
}
