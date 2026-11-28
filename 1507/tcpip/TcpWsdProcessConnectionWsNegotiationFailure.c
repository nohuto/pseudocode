/*
 * XREFs of TcpWsdProcessConnectionWsNegotiationFailure @ 0x1C012B1D4
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C001DD4C (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     TcpWsdAnalyzeProfileEntry @ 0x1C012A9CC (TcpWsdAnalyzeProfileEntry.c)
 *     TcpWsdFindAndLockPerProcessorCache @ 0x1C012AC34 (TcpWsdFindAndLockPerProcessorCache.c)
 *     TcpWsdFindCacheEntry @ 0x1C012ACEC (TcpWsdFindCacheEntry.c)
 *     Template_qqqqqqq @ 0x1C012B9B0 (Template_qqqqqqq.c)
 */

void __fastcall TcpWsdProcessConnectionWsNegotiationFailure(__int64 a1)
{
  char *v1; // rdx
  __int16 v3; // ax
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rbp
  int *v6; // rbx
  int v7; // r9d
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp+10h] BYREF
  int *v9; // [rsp+70h] [rbp+18h] BYREF

  v1 = (char *)TcpWsdCache;
  v9 = 0LL;
  SpinLock = 0LL;
  if ( *(_DWORD *)TcpWsdCache )
  {
    v3 = *(_WORD *)(a1 + 578);
    if ( (v3 & 2) != 0 )
    {
      *(_WORD *)(a1 + 578) = v3 & 0xFFFD;
      v4 = *(int *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 48LL);
      v5 = (volatile signed __int32 *)&v1[32 * v4];
      TcpWsdFindAndLockPerProcessorCache(a1, 0LL, &SpinLock);
      if ( TcpWsdFindCacheEntry(a1, 0, (__int64)SpinLock, v4, &v9) )
      {
        v6 = v9;
        --v9[12];
        if ( v6[8] > 1 )
          --v6[13];
        if ( (v6[15] & 1) == 0 )
        {
          v7 = v6[12];
          if ( !v7 || v6[8] > 1 && !v6[13] )
          {
            if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
              Template_qqqqqqq(
                (_DWORD)SpinLock - (_DWORD)TcpWsdCache - 256,
                (unsigned int)&TCP_WSD_CACHE_ENTRY_STATE_CHANGE,
                ((char *)v6 - (char *)SpinLock - 8) / 72,
                6,
                ((int)SpinLock - (int)TcpWsdCache - 256) / 768,
                ((char *)v6 - (char *)SpinLock - 8) / 72,
                v6[8],
                0,
                v7,
                v6[13]);
            v6[8] = 0;
          }
        }
        if ( (*(_BYTE *)(a1 + 578) & *(_BYTE *)(a1 + 120) & 1) != 0 )
          TcpWsdAnalyzeProfileEntry(v5 + 20, 0, 1u, 0);
        --v6[14];
      }
      if ( SpinLock )
        KeReleaseSpinLockFromDpcLevel(SpinLock);
    }
  }
}
