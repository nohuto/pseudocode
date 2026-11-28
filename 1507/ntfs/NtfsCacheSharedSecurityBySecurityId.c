/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C0041634 (TxfLookupAclForTransaction.c)
 *     NtfsQuerySecurity @ 0x1C00BCD00 (NtfsQuerySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsNotifyAccessCheck @ 0x1C0197D44 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01A30DC (NtfsRepairStandardInformationSecurityId.c)
 *     TxfModifySecurity @ 0x1C01B10BC (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C01B206C (TxfNewFileCreate.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00AFA14 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C00DC2DC (NtfsSecurityDescriptorFlags.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00DC570 (AddCachedSharedSecurityUnsafe.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00DC5B4 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 */

_DWORD *__fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // rsi
  _DWORD **v7; // rbx
  _DWORD *PoolWithTag; // rbx
  __int64 v10; // rdx
  _DWORD *v11; // r14
  ULONG v12; // r13d
  _DWORD *CachedSharedSecurityByHashUnsafe; // rax
  void *Src; // [rsp+30h] [rbp-48h] BYREF
  ULONG pulResult; // [rsp+90h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v6 = (struct _FAST_MUTEX *)(a2 + 672);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
  v7 = *(_DWORD ***)(a2 + 8LL * (a3 & 0x7F) + 2400);
  if ( v7 )
  {
    PoolWithTag = *v7;
    if ( PoolWithTag )
    {
      if ( PoolWithTag[3] == a3 )
      {
        ++*PoolWithTag;
        KeReleaseGuardedMutex(v6);
        return PoolWithTag;
      }
    }
  }
  PoolWithTag = 0LL;
  KeReleaseGuardedMutex(v6);
  v10 = *(_QWORD *)(a2 + 104);
  if ( v10 )
  {
    Bcb = 0LL;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
    KeAcquireGuardedMutex(v6);
    if ( (unsigned __int8)MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, (unsigned int)&Src, (__int64)&Bcb) )
    {
      v11 = Src;
      v12 = *((_DWORD *)Src + 4);
      CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                           a2,
                                           (char *)Src + 20,
                                           v12 - 20,
                                           *(_DWORD *)Src);
      PoolWithTag = CachedSharedSecurityByHashUnsafe;
      if ( CachedSharedSecurityByHashUnsafe )
      {
        *(_OWORD *)(CachedSharedSecurityByHashUnsafe + 2) = *(_OWORD *)v11;
        CachedSharedSecurityByHashUnsafe[6] = v11[4];
      }
      else
      {
        if ( RtlULongAdd(8u, v12, &pulResult) < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2035869);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, pulResult, 0x5346744Eu);
        *PoolWithTag = 0;
        PoolWithTag[1] = NtfsSecurityDescriptorFlags((char *)Src + 20);
        memmove(PoolWithTag + 2, Src, *((unsigned int *)Src + 4));
      }
      ++*PoolWithTag;
      AddCachedSharedSecurityUnsafe(a2, PoolWithTag);
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL));
    KeReleaseGuardedMutex(v6);
    if ( !PoolWithTag )
      return NtfsCacheSharedSecurityByDescriptor(a1, (__int64)SecurityDescriptor, Length, 0);
    return PoolWithTag;
  }
  return 0LL;
}
