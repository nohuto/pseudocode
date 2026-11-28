/*
 * XREFs of NtfsCheckForAvailableSpace @ 0x140148AB0
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPreAllocateClusters @ 0x140148740 (NtfsPreAllocateClusters.c)
 *     NtfsChangeStorageReserveId @ 0x140228E30 (NtfsChangeStorageReserveId.c)
 *     NtfsDefineStorageReserve @ 0x1402A2560 (NtfsDefineStorageReserve.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall NtfsCheckForAvailableSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v9; // r15d
  char v10; // di
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r10
  char v15; // al
  unsigned int v16; // r8d

  v9 = 0;
  v10 = 0;
  if ( a4 + *(_QWORD *)(a1 + 184) <= *(_QWORD *)(a2 + 304) )
  {
    if ( a3 && *(_BYTE *)(*(_QWORD *)(a3 + 184) + 38LL) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 10792), 1u);
      v10 = 1;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    v11 = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6368);
    if ( a3 )
    {
      v12 = *(unsigned __int8 *)(*(_QWORD *)(a3 + 184) + 38LL);
      if ( (_BYTE)v12 )
        v11 -= *(_QWORD *)(a2 + 8 * v12 + 11288);
    }
    v13 = *(_QWORD *)(a2 + 304);
    if ( v11 + a4 <= v13 )
      goto LABEL_39;
    if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
      goto LABEL_39;
    v14 = *(_QWORD *)(a1 + 112);
    if ( !v14 )
      goto LABEL_39;
    if ( a3 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x8000) != 0 )
        goto LABEL_39;
      v15 = *(_BYTE *)(a1 + 32);
      if ( v15 == 4 )
      {
        if ( *(_WORD *)a3 != 1797
          || (*(_DWORD *)(v14 + 16) & 2) != 0
          || a4 + v11 - ((__int64)(*(_QWORD *)(a3 + 576) + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488)) <= v13 )
        {
          goto LABEL_39;
        }
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488), 0x26A00040194LL);
        v9 = -1073741697;
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x40195u);
          NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 262549LL);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_39;
        v16 = 262549;
      }
      else
      {
        if ( v15 == 13
          && *(_WORD *)a3 == 1797
          && a4 + v11 - ((__int64)(*(_QWORD *)(a3 + 576) + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488)) <= v13 )
        {
          goto LABEL_39;
        }
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488), 0x26900040183LL);
        v9 = -1073741697;
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x40184u);
          NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 262532LL);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_39;
        v16 = 262532;
      }
    }
    else
    {
      NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488), 0x2680004016BLL);
      v9 = -1073741697;
      if ( a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x4016Cu);
        NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 262508LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_39;
      v16 = 262508;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v16);
LABEL_39:
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    if ( v10 )
      ExReleaseResourceLite((PERESOURCE)(a2 + 10792));
    return v9;
  }
  NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488), 0x26700040126LL);
  v9 = -1073741697;
  if ( a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x40127u);
    NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 262439LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x40127u);
  return v9;
}
