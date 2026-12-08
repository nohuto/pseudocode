/*
 * XREFs of MiReferencePageForModifiedWrite
 * Callers:
 *     MiAddToReservationCluster
 *     MiBuildMappedClusterFillMdl
 *     MiBuildReservationCluster
 *     MiFillNoReservationCluster
 *     MiGatherMappedPages
 *     MiGetPageForWriteCluster
 * Callees:
 *     KeSetPagePrivilege
 *     MiCanPfnOriginalPteBeLost
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiGetPagePrivilege
 *     MiSetPfnIdentity
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiReferencePageForModifiedWrite(ULONG_PTR BugCheckParameter2, char a2)
{
  unsigned __int64 v3; // rcx
  __int64 v5; // r15
  __int64 v6; // rsi
  char v7; // r12
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v10; // ett
  unsigned __int64 v11; // rbp
  unsigned int v12; // r14d
  int v13; // r10d
  char v15; // al
  int PagePrivilege; // eax
  __int16 v17; // r9
  struct _KPRCB *v18; // r8
  signed __int32 v19; // edx
  bool v20; // zf
  signed __int32 v21; // eax
  __int128 v22[5]; // [rsp+30h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(BugCheckParameter2 + 40);
  if ( (a2 & 1) != 0 )
  {
    v12 = 1;
  }
  else
  {
    v5 = *((_QWORD *)qword_140E2EF88 + ((v3 >> 43) & 0x3FF));
    v6 = (*(_QWORD *)(BugCheckParameter2 + 16) & 0x400) != 0;
    if ( (a2 & 2) != 0 )
    {
      LOBYTE(v6) = ((*(_QWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0) + 2;
    }
    v7 = 4;
    if ( (v6 & 2) == 0 )
    {
      v7 = 8;
    }
    if ( (ULONG_PTR *)v5 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
      {
        v10 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v10 == CachedResidentAvailable )
        {
          v11 = 1LL;
          v12 = 1;
          goto LABEL_11;
        }
      }
    }
    v11 = 1LL;
    v12 = MiChargePartitionResidentAvailable(v5, 1uLL, (unsigned int)-((v6 & 2) != 0));
    if ( !v12 )
    {
      return 0LL;
    }
LABEL_11:
    if ( (v6 & 1) != 0 && !(unsigned int)MiChargeCommit((ULONG_PTR *)v5, 1uLL, v7) )
    {
      if ( (ULONG_PTR *)v5 != &MiSystemPartition )
      {
        goto LABEL_40;
      }
      v18 = KeGetCurrentPrcb();
      v19 = v18->CachedResidentAvailable;
      if ( v19 == -1 )
      {
        goto LABEL_40;
      }
      do
      {
        if ( (unsigned __int64)(v19 + 1LL) > 0x100 )
        {
          break;
        }
        v21 = _InterlockedCompareExchange((volatile signed __int32 *)&v18->CachedResidentAvailable, v19 + 1, v19);
        v20 = v19 == v21;
        v19 = v21;
        if ( v20 )
        {
          return 0LL;
        }
      }
      while ( v21 != -1 );
      if ( v19 > 192
        && v19 == _InterlockedCompareExchange((volatile signed __int32 *)&v18->CachedResidentAvailable, 192, v19) )
      {
        v11 = v19 - 192 + 1LL;
      }
      if ( v11 )
      {
LABEL_40:
        _InterlockedAdd64((volatile signed __int64 *)(v5 + 22528), v11);
      }
      return 0LL;
    }
  }
  if ( (a2 & 4) == 0 )
  {
    MiUnlinkPageFromListEx(BugCheckParameter2, 0);
    *(_QWORD *)(BugCheckParameter2 + 24) &= 0xC000000000000000uLL;
  }
  *(_DWORD *)(BugCheckParameter2 + 32) ^= (unsigned __int16)((*(_DWORD *)(BugCheckParameter2 + 32) + 1) ^ *(_DWORD *)(BugCheckParameter2 + 32));
  if ( (a2 & 8) == 0 )
  {
    v13 = *(_DWORD *)(BugCheckParameter2 + 32);
    if ( (v13 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost(BugCheckParameter2)
      && (v13 & 0x100000) == 0
      && (*(_QWORD *)(BugCheckParameter2 + 16) & 8LL) != 0 )
    {
      *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
    }
    *(_DWORD *)(BugCheckParameter2 + 32) = v13 & 0xFFEFFFFF;
  }
  *(_DWORD *)(BugCheckParameter2 + 32) |= 0x80000u;
  if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) == 0
    && (MiGetPagePrivilege(BugCheckParameter2, 1, 0LL) & 0x10) != 0 )
  {
    v15 = (*(_QWORD *)(BugCheckParameter2 + 40) >> 60) & 7;
    v22[0] = 0LL;
    if ( v15 == 3 )
    {
      PagePrivilege = MiGetPagePrivilege(BugCheckParameter2, 1, (unsigned __int64)v22);
      if ( PagePrivilege )
      {
        if ( (PagePrivilege & 0x20) != 0 )
        {
          v17 = 256;
        }
        else
        {
          v17 = 32;
        }
        if ( (int)KeSetPagePrivilege((__int64)(BugCheckParameter2 + 0x220000000000LL) / 48, 0LL, v22, v17) < 0 )
        {
          KeBugCheckEx(0x1Au, 0x5150BuLL, (__int64)(BugCheckParameter2 + 0x220000000000LL) / 48, 0LL, 0LL);
        }
      }
      MiSetPfnIdentity(BugCheckParameter2, 0);
    }
  }
  return v12;
}
