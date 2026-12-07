/*
 * XREFs of MiGetBadPageResources
 * Callers:
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGenericCallDpcEx
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiAcquireNonPagedResources
 *     MiDemoteLargeFreePage
 *     MiFileOnlyPfnMarkedBad
 *     MiGetBaseResidentPage
 *     MiGetPfnSlabType
 *     MiIsFileOnlyPfnImpendingRemoval
 *     MiIsPageOnBadList
 *     MiIsPfnFromChargedSlabAllocation
 *     MiReferencePagePartition
 *     MiSafeLockPage
 *     MiSetPfnRemovalRequested
 *     MiStoreDiscardPoisonedPage
 *     PsDereferencePartition
 */

__int64 __fastcall MiGetBadPageResources(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  ULONG_PTR v4; // r15
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  unsigned __int8 v10; // al
  unsigned __int64 v11; // rdi
  __int64 result; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rbp
  __int64 v16; // rcx
  ULONG_PTR *v17; // rcx
  __int64 BaseResidentPage; // rax
  unsigned int v19; // edx
  BOOL v20; // r14d
  unsigned __int8 v21[16]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v23[88]; // [rsp+38h] [rbp-C0h] BYREF
  ULONG_PTR v24; // [rsp+90h] [rbp-68h]

  v4 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = 1;
  if ( !*(_QWORD *)(a1 + 48) )
  {
    *(_QWORD *)(a1 + 48) = ExAllocatePoolMm(
                             64LL,
                             32LL,
                             1816291661LL,
                             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  }
  if ( !*(_BYTE *)(a1 + 12) )
  {
    *(_BYTE *)(a1 + 12) = 1;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E38188, 0LL, 0LL, a4);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E38188, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E38188, v6, (struct _KTHREAD *)&qword_140E38188);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v7) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v7, 1);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
  }
  v10 = MiSafeLockPage(v4);
  v11 = v10;
  v21[0] = v10;
  if ( v10 == 17 )
  {
    return 3221225712LL;
  }
  v13 = 48 * v4 - 0x220000000000LL;
  if ( (*(_DWORD *)(v13 + 32) & 0x40000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x10000000) != 0 )
    {
      *(_DWORD *)(v13 + 32) |= 0x80000000;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v10 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
      }
      __writecr8(v11);
    }
    return 259LL;
  }
  v14 = 48 * v4 - 0x220000000000LL;
  v15 = (*(_QWORD *)(v13 + 40) >> 53) & 1LL;
  if ( ((*(_QWORD *)(v13 + 40) >> 53) & 1) != 0 )
  {
    if ( MiIsFileOnlyPfnImpendingRemoval(v14) )
    {
LABEL_24:
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v11 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        __writecr8(v11);
      }
      return 0LL;
    }
  }
  else
  {
    if ( MiIsPageOnBadList(v14) )
    {
      goto LABEL_24;
    }
    MiReferencePagePartition(v16, 1, (_QWORD *)(a1 + 16));
    v17 = *(ULONG_PTR **)(a1 + 16);
    if ( !v17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v11 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        __writecr8(v11);
      }
      return 3221225738LL;
    }
    *(_QWORD *)(a1 + 24) = v17[32];
    if ( (int)MiAcquireNonPagedResources(v17, 2uLL, 0LL, 6LL) < 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v11 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        __writecr8(v11);
      }
      PsDereferencePartition(*(_QWORD *)(a1 + 24));
      result = 3221225626LL;
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
      *(_BYTE *)(a1 + 14) = 1;
      return result;
    }
    *(_QWORD *)(a1 + 40) = 2LL;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x10000000) != 0 )
  {
    *(_DWORD *)(v13 + 32) |= 0x80000000;
  }
  MiSetPfnRemovalRequested(48 * v4 - 0x220000000000LL, 1, *(_QWORD **)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E38188, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E38188);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E38188);
  *(_BYTE *)(a1 + 12) = 0;
  if ( !(_DWORD)v15 )
  {
    --*(_QWORD *)(a1 + 40);
    if ( (*(_QWORD *)(v13 + 40) & 0x10000000000LL) != 0 )
    {
      BaseResidentPage = MiGetBaseResidentPage(48 * v4 - 0x220000000000LL);
      v19 = *(_BYTE *)(BaseResidentPage + 34) & 7;
      if ( BaseResidentPage != v13 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( v19 <= 1 )
      {
        MiDemoteLargeFreePage(v4, v11, 1);
        result = 3221226548LL;
        *(_DWORD *)(a1 + 8) = 2;
        return result;
      }
    }
    v20 = 0;
    if ( (unsigned int)MiGetPfnSlabType(48 * v4 - 0x220000000000LL) != 9 )
    {
      v20 = MiIsPfnFromChargedSlabAllocation(48 * v4 - 0x220000000000LL) == 0;
    }
    if ( *(int *)(v13 + 32) < 0
      && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 1316LL) != -1
      && (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 2084LL) & 2) != 0
      && *(__int64 *)(v13 + 40) >= 0
      && (*(_QWORD *)(v13 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
      && (*(_QWORD *)(v13 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
      && (*(_BYTE *)(v13 + 35) & 0x20) != 0 )
    {
      MiStoreDiscardPoisonedPage(*(_QWORD *)(a1 + 16), 48 * v4 - 0x220000000000LL, v21, 0x8000000000000000uLL);
      LOBYTE(v11) = v21[0];
    }
    if ( (_BYTE)v11 != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v11 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        __writecr8((unsigned __int8)v11);
      }
    }
    if ( v20 )
    {
      memset_0(v23, 0, sizeof(v23));
      v22 = *(_QWORD *)(a1 + 16);
      v24 = v4;
      KeGenericCallDpcEx((__int64)MiDemoteSlabEntriesDpc, (__int64)&v22);
    }
    *(_DWORD *)(a1 + 8) = 0;
    return 0LL;
  }
  result = MiFileOnlyPfnMarkedBad(48 * v4 - 0x220000000000LL, *(_DWORD *)(a1 + 32), v11);
  if ( (_DWORD)result == 259 )
  {
    byte_140E2F190 = 1;
    *(_BYTE *)(a1 + 13) = 1;
  }
  return result;
}
