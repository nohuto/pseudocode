/*
 * XREFs of NtfsEnforceReservation @ 0x140219A20
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsIsNoSpaceForReserve @ 0x14021A5F0 (NtfsIsNoSpaceForReserve.c)
 */

__int64 __fastcall NtfsEnforceReservation(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdx
  signed __int64 v9; // rcx
  signed __int64 v10; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rdx
  signed __int64 v13; // rax

  v4 = 0;
  if ( _bittest((const signed __int32 *)(a2 + 512), 0xDu) )
    return 0LL;
  v6 = *(_QWORD *)(a2 + 192);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 72), 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v6 + 6376));
  if ( !_bittest((const signed __int32 *)(a2 + 512), 0xDu) )
  {
    v7 = (__int64)(*(_QWORD *)(a2 + 576) + *(unsigned int *)(v6 + 480)) >> *(_BYTE *)(v6 + 488);
    if ( v7 )
    {
      if ( (unsigned __int8)NtfsIsNoSpaceForReserve(a1) )
      {
        NtfsAllocateDiskFullContext(a1, v7 << *(_BYTE *)(v6 + 488), 0x26300011EEALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x11EEBu);
        v4 = -1073741697;
        goto LABEL_21;
      }
      v8 = v7 + *(_QWORD *)(v6 + 328);
      *(_QWORD *)(v6 + 328) = v8;
      if ( v8 > *(_QWORD *)(v6 + 8320) )
        *(_QWORD *)(v6 + 8320) = v8;
      v9 = *(_QWORD *)(v6 + 304) - (v8 >> 8) - *(_QWORD *)(v6 + 6368) - v8;
      if ( v9 <= 0 )
        v9 = 0LL;
      do
      {
        v10 = *(_QWORD *)(v6 + 8344);
        v11 = v10;
        if ( v9 < v10 )
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 8344), v9, v10);
      }
      while ( v11 != v10 );
      do
      {
        v12 = *(_QWORD *)(v6 + 8352);
        v13 = v12;
        if ( v9 > v12 )
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 8352), v9, v12);
      }
      while ( v13 != v12 );
    }
    *(_DWORD *)(a2 + 512) |= 0x2000u;
  }
LABEL_21:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v6 + 6376));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 720));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 72) + 184LL), 0);
  return v4;
}
