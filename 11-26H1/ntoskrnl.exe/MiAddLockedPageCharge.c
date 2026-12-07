/*
 * XREFs of MiAddLockedPageCharge
 * Callers:
 *     MiBuildForkPageTable
 *     MiBuildReservationCluster
 *     MiCheckProtoPtePageState
 *     MiDbgMarkPfnModified
 *     MiHandleCollidedFault
 *     MiHandleTransitionFault
 *     MiLockMirrorWritePages
 *     MiLockProcessParentPage
 *     MiMapSystemCachePage
 *     MiMigratePfn
 *     MiPrivateFixup
 *     MiRelockProtoPoolPage
 *     MiSoftFaultClusterTradeReleaseLocks
 *     MiSwapStackPage
 *     MiSwitchValidPteToTransition
 *     MiTryLockProtoPoolPageAtDpc
 *     MiWaitForCollidedFaultComplete
 *     MiWalkEntireSubsection
 *     MmCopyToCachedPage
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiReturnCommit
 */

__int64 __fastcall MiAddLockedPageCharge(__int64 a1, char a2, __int64 a3, unsigned __int64 a4)
{
  int v5; // edx
  unsigned int v6; // edi
  int v7; // ecx
  __int64 v8; // rax
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  __int64 result; // rax
  __int64 v13; // rsi
  char v14; // r14
  __int64 v15; // rcx
  ULONG_PTR *v16; // rbp
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v19; // ett
  unsigned int v20; // esi

  v5 = a2 & 1;
  if ( v5 || (unsigned __int16)*(_DWORD *)(a1 + 32) < 0x7FFFu )
  {
    v6 = 1;
    if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
    {
      goto LABEL_9;
    }
    v7 = *(_DWORD *)(a1 + 32);
    if ( (_WORD)v7 )
    {
      v8 = *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL;
      if ( (_WORD)v7 == 1 )
      {
        if ( v8 || (*(_BYTE *)(a1 + 34) & 8) != 0 )
        {
          LODWORD(v8) = 1;
        }
        if ( !(_DWORD)v8 )
        {
          goto LABEL_9;
        }
      }
      else if ( (_WORD)v7 != 2 || !v8 || (*(_BYTE *)(a1 + 34) & 8) == 0 )
      {
        goto LABEL_9;
      }
    }
    v13 = (unsigned int)-(v5 != 0);
    if ( *(__int64 *)(a1 + 40) < 0 && (*(_DWORD *)(a1 + 16) & 0x400LL) != 0
      || (a4 = 0xFFFFF68000000000uLL, v14 = 0, (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL)
      && (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
      && (*(_BYTE *)(a1 + 35) & 0x20) != 0 )
    {
      v14 = 1;
    }
    v15 = (*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL;
    v16 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v15);
    if ( v14 && !(unsigned int)MiChargeCommit(*((_QWORD *)qword_140E2EF88 + v15), 1LL, 4 * (v5 ^ 1u) + 4, a4) )
    {
      return 0LL;
    }
    if ( v16 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
      {
        v19 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v19 == CachedResidentAvailable )
        {
          goto LABEL_20;
        }
      }
    }
    v20 = MiChargePartitionResidentAvailable((__int64)v16, 1uLL, v13);
    if ( !v20 )
    {
      if ( v14 )
      {
        MiReturnCommit((__int64)v16, 1uLL, 0);
      }
    }
    v6 = v20;
LABEL_20:
    if ( !v6 )
    {
      return 0LL;
    }
LABEL_9:
    v9 = *(_DWORD *)(a1 + 32);
    v10 = v9 + 1;
    v11 = v9 ^ (v9 + 1);
    result = v6;
    *(_DWORD *)(a1 + 32) = v10 ^ v11 & 0xFFFF0000;
    return result;
  }
  return 0LL;
}
