/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x140194440
 * Callers:
 *     TxfLookupAclForTransaction @ 0x14002B2C0 (TxfLookupAclForTransaction.c)
 *     NtfsNotifyAccessCheck @ 0x1400E9918 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F1514 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsQuerySecurity @ 0x140122220 (NtfsQuerySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x140193DB0 (NtfsCacheSharedSecurityForCreate.c)
 *     TxfModifySecurity @ 0x140196088 (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x14022E084 (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1401948D0 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  int v6; // r12d
  PVOID *v7; // rdx
  volatile signed __int32 *PoolWithTag; // r14
  __int64 v10; // rdx
  _DWORD *v11; // rsi
  int v12; // r13d
  unsigned int v13; // edx
  unsigned int v14; // r13d
  char *v15; // r13
  volatile signed __int32 **v16; // rdx
  volatile signed __int32 *v17; // r8
  signed __int32 v18; // eax
  bool v19; // cc
  signed __int32 v20; // eax
  PACL Dacl; // [rsp+38h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+40h] [rbp-58h] BYREF
  void *Src; // [rsp+48h] [rbp-50h] BYREF
  volatile signed __int32 *v24; // [rsp+50h] [rbp-48h]
  BOOLEAN DaclPresent; // [rsp+B0h] [rbp+18h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+B8h] [rbp+20h] BYREF

  v6 = 0;
  Src = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  v7 = *(PVOID **)(a2 + 8LL * (a3 & 0x7F) + 2448);
  if ( v7 )
  {
    PoolWithTag = (volatile signed __int32 *)*v7;
    if ( *v7 )
    {
      if ( *((_DWORD *)PoolWithTag + 3) == a3 )
      {
        if ( _InterlockedIncrement(PoolWithTag) <= 1 )
          __fastfail(0xEu);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
        return (__int64)PoolWithTag;
      }
    }
  }
  PoolWithTag = 0LL;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  v10 = *(_QWORD *)(a2 + 104);
  if ( v10 )
  {
    Bcb = 0LL;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 184), v10, 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
    if ( (unsigned __int8)MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, (unsigned int)&Src, (__int64)&Bcb) )
    {
      v11 = Src;
      v12 = *((_DWORD *)Src + 4);
      v13 = v12 - 20;
      PoolWithTag = *(volatile signed __int32 **)(a2 + 8LL * (*(_DWORD *)Src & 0x7F) + 3472);
      if ( PoolWithTag )
      {
        if ( *((_DWORD *)PoolWithTag + 2) == *(_DWORD *)Src )
        {
          if ( *((unsigned int *)PoolWithTag + 6) - 20LL == v13 )
          {
            if ( memcmp((const void *)(PoolWithTag + 7), (char *)Src + 20, v13) )
              PoolWithTag = 0LL;
          }
          else
          {
            PoolWithTag = 0LL;
          }
        }
        else
        {
          PoolWithTag = 0LL;
        }
      }
      else
      {
        PoolWithTag = 0LL;
      }
      v24 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_OWORD *)(PoolWithTag + 2) = *(_OWORD *)v11;
        *((_DWORD *)PoolWithTag + 6) = v11[4];
        if ( _InterlockedIncrement(PoolWithTag) <= 1 )
          __fastfail(0xEu);
      }
      else
      {
        v14 = v12 + 8;
        if ( v14 < 8 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x1F12DEu);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = (volatile signed __int32 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x5346744Eu);
        v24 = PoolWithTag;
        *PoolWithTag = 1;
        v15 = (char *)Src;
        Dacl = 0LL;
        DaclDefaulted = 0;
        DaclPresent = 0;
        RtlGetDaclSecurityDescriptor((char *)Src + 20, &DaclPresent, &Dacl, &DaclDefaulted);
        if ( !DaclPresent || !RtlOwnerAcesPresent(Dacl) )
          v6 = 1;
        DaclPresent = 0;
        RtlGetSaclSecurityDescriptor(v15 + 20, &DaclPresent, &Dacl, &DaclDefaulted);
        if ( !DaclPresent || !RtlFindAceByType(Dacl, 0x11u, 0LL) )
          v6 |= 2u;
        if ( !DaclPresent || !RtlFindAceByType(Dacl, 0x15u, 0LL) )
          v6 |= 4u;
        *((_DWORD *)PoolWithTag + 1) = v6;
        memmove((void *)(PoolWithTag + 2), Src, *((unsigned int *)Src + 4));
      }
      v16 = (volatile signed __int32 **)(a2 + 8 * ((PoolWithTag[2] & 0x7F) + 434LL));
      v17 = *v16;
      if ( PoolWithTag == *v16 )
      {
        *(_QWORD *)(a2 + 8LL * (PoolWithTag[3] & 0x7F) + 2448) = v16;
      }
      else
      {
        *v16 = PoolWithTag;
        if ( _InterlockedIncrement(PoolWithTag) <= 1 )
          __fastfail(0xEu);
        *(_QWORD *)(a2 + 8LL * (PoolWithTag[3] & 0x7F) + 2448) = v16;
        if ( v17 )
        {
          v18 = _InterlockedExchangeAdd(v17, 0xFFFFFFFF);
          v19 = v18 <= 1;
          v20 = v18 - 1;
          if ( v19 )
          {
            if ( v20 )
              __fastfail(0xEu);
            ExFreePoolWithTag((PVOID)v17, 0);
          }
        }
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL), 0);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
    if ( !PoolWithTag )
      return NtfsCacheSharedSecurityByDescriptor(a1, SecurityDescriptor, Length, 1);
    return (__int64)PoolWithTag;
  }
  return 0LL;
}
