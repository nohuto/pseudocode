/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1400E7AB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsLogEvent @ 0x140055DFC (NtfsLogEvent.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1400E6340 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1400E86CC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  int v5; // r13d
  int v6; // esi
  int v7; // edx
  signed int v8; // ebx
  unsigned int *v9; // r12
  unsigned int v10; // ecx
  unsigned int v11; // edx
  struct _FAST_MUTEX *v12; // rsi
  unsigned int v13; // esi
  unsigned int v14; // esi
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // [rsp+90h] [rbp+18h]

  v4 = *(_QWORD *)(a1 + 104);
  v5 = 0;
  v20 = 0;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0F97u);
    NtfsRaiseStatusInternal(a1, 3221225634LL, 0LL, 0LL, 2756503LL);
  }
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2A0FA3u);
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 2756515LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  v6 = 0;
  v7 = *(_DWORD *)(v4 + 4504);
  if ( (v7 & 0x40) != 0 )
  {
    v9 = (unsigned int *)(v4 + 4500);
    v5 = *(_DWORD *)(v4 + 4500) & 0x700;
    if ( v5 == 256 )
    {
      v10 = *(_DWORD *)(v4 + 4500) & 0xFFFFF8FF;
      *v9 = v10;
      if ( (v7 & 0xE00) == 0x800 )
      {
        *v9 = v10 | 0x500;
        v5 = 1280;
        *(_QWORD *)(a1 + 208) = *(unsigned int *)(v4 + 4512);
      }
      else
      {
        *v9 = v10 | 0x1200;
        v11 = v7 & 0xFFFFFFEF;
        *(_DWORD *)(v4 + 4504) = v11;
        *(_DWORD *)(v4 + 4504) = v11 | 0x200;
        v5 = 512;
      }
      *(_QWORD *)(v4 + 4680) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    v8 = -1073741811;
  }
  else
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A0FB2u);
    v6 = -1073741811;
    v9 = (unsigned int *)(v4 + 4500);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  NtfsReleaseVcb(a1, v4);
  if ( (*v9 & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1, v4);
  if ( v6 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v6 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v6, 0x2A1000u);
    NtfsRaiseStatusInternal(a1, (unsigned int)v6, 0LL, 0LL, 2756608LL);
  }
  switch ( v5 )
  {
    case 512:
      v13 = NtfsIterateMft(a1, (__int64)NtfsClearPerFileQuota, 0LL);
      if ( v13 == -1073741807 )
        v13 = 0;
      if ( (v13 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v13 < 0xFFFFFFED
          && v13 != -1073741802
          && v13 + 2147483643 > 1
          && v13 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x2A101Cu);
        }
        NtfsRaiseStatusInternal(a1, v13, 0LL, 0LL, 2756636LL);
      }
      goto LABEL_47;
    case 768:
      v12 = (struct _FAST_MUTEX *)(v4 + 4624);
      goto LABEL_48;
    case 1024:
      while ( 1 )
      {
        v14 = NtfsVerifyOwnerIndex(a1);
        if ( (v14 & 0x80000000) == 0 )
          break;
        if ( v20 >= 2 )
        {
          if ( NtfsStatusDebugFlags
            && v14 < 0xFFFFFFED
            && v14 != -1073741802
            && v14 != -1073741807
            && v14 + 2147483643 > 1
            && v14 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v14, 0x2A1069u);
          }
          NtfsRaiseStatusInternal(a1, v14, 0LL, 0LL, 2756713LL);
        }
        ++v20;
LABEL_47:
        v12 = (struct _FAST_MUTEX *)(v4 + 4624);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
        *v9 &= 0xFFFFF8FF;
        *v9 |= 0x300u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
        *(_DWORD *)(v4 + 4680) = 256;
LABEL_48:
        NtfsClearAndVerifyQuotaIndex(a1, v4);
        KeAcquireGuardedMutex(v12);
        *v9 &= 0xFFFFF8FF;
        *v9 |= 0x400u;
        KeReleaseGuardedMutex(v12);
      }
      LOBYTE(v15) = 1;
      NtfsAcquireExclusiveVcb(a1, v4, v15);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      *v9 &= 0xFFFFF8FF;
      *v9 |= 0x1500u;
      v16 = *(_DWORD *)(v4 + 4504);
      if ( (v16 & 0x40) != 0 )
      {
        *(_DWORD *)(v4 + 4504) = v16 | 0x10;
        v8 = 0;
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A1085u);
      }
      *(_QWORD *)(a1 + 208) = *(unsigned int *)(v4 + 4512);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      NtfsReleaseVcb(a1, v4);
      if ( (*v9 & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1, v4);
      if ( v8 < 0 )
      {
        if ( NtfsStatusDebugFlags && (unsigned int)(v8 + 2147483643) > 1 )
          NtfsStatusTraceAndDebugInternal(a1, v8, 0x2A109Bu);
        NtfsRaiseStatusInternal(a1, (unsigned int)v8, 0LL, 0LL, 2756763LL);
      }
      *(_QWORD *)(v4 + 4680) = 5LL;
      break;
    case 1280:
      break;
    case 1536:
LABEL_89:
      NtfsDeleteUnusedIds(a1, v4);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      *(_DWORD *)(v4 + 4500) |= 0x1000u;
      *(_DWORD *)(v4 + 4504) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      if ( (*(_DWORD *)(v4 + 4500) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1, v4);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      *(_DWORD *)(v4 + 4500) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      goto LABEL_92;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A1126u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2A1127u);
      NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 2756903LL);
  }
  v6 = NtfsIterateMft(a1, (__int64)NtfsRepairPerFileQuota, 0LL);
  if ( v6 == -1073741807 )
    v6 = 0;
  if ( v6 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v6 < 0xFFFFFFED
      && v6 != -1073741802
      && (unsigned int)(v6 + 2147483643) > 1
      && v6 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v6, 0x2A10BDu);
    }
    NtfsRaiseStatusInternal(a1, (unsigned int)v6, 0LL, 0LL, 2756797LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  v17 = *(_DWORD *)(v4 + 4500) | 0x1000;
  *(_DWORD *)(v4 + 4500) = v17;
  v18 = *(_DWORD *)(v4 + 4504);
  if ( (v18 & 0x800) != 0 )
  {
    v19 = v17 & 0xFFFFF8FF;
    *(_DWORD *)(v4 + 4500) = v19;
    *(_DWORD *)(v4 + 4500) = v19 | 0x600;
    v5 = 1536;
    *(_DWORD *)(v4 + 4680) = 256;
  }
  *(_DWORD *)(v4 + 4504) = v18 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  if ( (*(_DWORD *)(v4 + 4500) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1, v4);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  if ( (*(_DWORD *)(v4 + 4500) & 0x600) != 0x600 )
    *(_DWORD *)(v4 + 4500) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  if ( v5 == 1536 )
    goto LABEL_89;
LABEL_92:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v6);
}
