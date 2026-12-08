/*
 * XREFs of NtfsRepairQuotaIndex
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveVcb
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteUnusedIds
 *     NtfsExceptionFilter
 *     NtfsIterateMft
 *     NtfsLogEvent
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsVerifyOwnerIndex
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // r13d
  int v4; // esi
  int v5; // edx
  int v6; // ebx
  unsigned int *v7; // r12
  unsigned int v8; // ecx
  unsigned int v9; // edx
  _FAST_MUTEX *v10; // rsi
  int v11; // esi
  int v12; // esi
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 104);
  v3 = 0;
  v17 = 0;
  if ( (*(_DWORD *)(v2 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0F97u);
    }
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756503LL);
  }
  NtfsAcquireExclusiveVcb((GUID *)a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2A0FA3u);
    }
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756515LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  v4 = 0;
  v5 = *(_DWORD *)(v2 + 4504);
  if ( (v5 & 0x40) != 0 )
  {
    v7 = (unsigned int *)(v2 + 4500);
    v3 = *(_DWORD *)(v2 + 4500) & 0x700;
    if ( v3 == 256 )
    {
      v8 = *(_DWORD *)(v2 + 4500) & 0xFFFFF8FF;
      *v7 = v8;
      if ( (v5 & 0xE00) == 0x800 )
      {
        *v7 = v8 | 0x500;
        v3 = 1280;
        *(_QWORD *)(a1 + 208) = *(unsigned int *)(v2 + 4512);
      }
      else
      {
        *v7 = v8 | 0x1200;
        v9 = v5 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4504) = v9;
        *(_DWORD *)(v2 + 4504) = v9 | 0x200;
        v3 = 512;
      }
      *(_QWORD *)(v2 + 4680) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    v6 = -1073741811;
  }
  else
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A0FB2u);
    }
    v4 = -1073741811;
    v7 = (unsigned int *)(v2 + 4500);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  NtfsReleaseVcb(a1, v2);
  if ( (*v7 & 0x1000) != 0 )
  {
    NtfsSaveQuotaFlagsSafe(a1, v2);
  }
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v4 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x2A1000u);
    }
    NtfsRaiseStatusInternal(a1, v4, 0, 0, 2756608LL);
  }
  switch ( v3 )
  {
    case 512:
      v11 = NtfsIterateMft(
              a1,
              v2,
              (__int64 *)(v2 + 4680),
              0,
              (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsClearPerFileQuota,
              0LL);
      if ( v11 == -1073741807 )
      {
        v11 = 0;
      }
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v11, 0x2A101Cu);
        }
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 2756636LL);
      }
      goto LABEL_47;
    case 768:
      v10 = (_FAST_MUTEX *)(v2 + 4624);
      goto LABEL_48;
    case 1024:
      while ( 1 )
      {
        v12 = NtfsVerifyOwnerIndex(a1, v2);
        if ( v12 >= 0 )
        {
          break;
        }
        if ( v17 >= 2 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v12 < 0xFFFFFFED
            && v12 != -1073741802
            && v12 != -1073741807
            && (unsigned int)(v12 + 2147483643) > 1
            && v12 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v12, 0x2A1069u);
          }
          NtfsRaiseStatusInternal(a1, v12, 0, 0, 2756713LL);
        }
        ++v17;
LABEL_47:
        v10 = (_FAST_MUTEX *)(v2 + 4624);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
        *v7 &= 0xFFFFF8FF;
        *v7 |= 0x300u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
        *(_DWORD *)(v2 + 4680) = 256;
LABEL_48:
        NtfsClearAndVerifyQuotaIndex(a1, v2);
        KeAcquireGuardedMutex(v10);
        *v7 &= 0xFFFFF8FF;
        *v7 |= 0x400u;
        KeReleaseGuardedMutex(v10);
      }
      NtfsAcquireExclusiveVcb((GUID *)a1, v2, 1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      *v7 &= 0xFFFFF8FF;
      *v7 |= 0x1500u;
      v13 = *(_DWORD *)(v2 + 4504);
      if ( (v13 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4504) = v13 | 0x10;
        v6 = 0;
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A1085u);
      }
      *(_QWORD *)(a1 + 208) = *(unsigned int *)(v2 + 4512);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      NtfsReleaseVcb(a1, v2);
      if ( (*v7 & 0x1000) != 0 )
      {
        NtfsSaveQuotaFlagsSafe(a1, v2);
      }
      if ( v6 < 0 )
      {
        if ( NtfsStatusDebugFlags && (unsigned int)(v6 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v6, 0x2A109Bu);
        }
        NtfsRaiseStatusInternal(a1, v6, 0, 0, 2756763LL);
      }
      *(_QWORD *)(v2 + 4680) = 5LL;
      break;
    case 1280:
      break;
    case 1536:
LABEL_89:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      *(_DWORD *)(v2 + 4500) |= 0x1000u;
      *(_DWORD *)(v2 + 4504) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      if ( (*(_DWORD *)(v2 + 4500) & 0x1000) != 0 )
      {
        NtfsSaveQuotaFlagsSafe(a1, v2);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      *(_DWORD *)(v2 + 4500) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      goto LABEL_92;
    default:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A1126u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2A1127u);
      }
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756903LL);
  }
  v4 = NtfsIterateMft(
         a1,
         v2,
         (__int64 *)(v2 + 4680),
         0,
         (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsRepairPerFileQuota,
         0LL);
  if ( v4 == -1073741807 )
  {
    v4 = 0;
  }
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v4 < 0xFFFFFFED
      && v4 != -1073741802
      && (unsigned int)(v4 + 2147483643) > 1
      && v4 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x2A10BDu);
    }
    NtfsRaiseStatusInternal(a1, v4, 0, 0, 2756797LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  v14 = *(_DWORD *)(v2 + 4500) | 0x1000;
  *(_DWORD *)(v2 + 4500) = v14;
  v15 = *(_DWORD *)(v2 + 4504);
  if ( (v15 & 0x800) != 0 )
  {
    v16 = v14 & 0xFFFFF8FF;
    *(_DWORD *)(v2 + 4500) = v16;
    *(_DWORD *)(v2 + 4500) = v16 | 0x600;
    v3 = 1536;
    *(_DWORD *)(v2 + 4680) = 256;
  }
  *(_DWORD *)(v2 + 4504) = v15 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  if ( (*(_DWORD *)(v2 + 4500) & 0x1000) != 0 )
  {
    NtfsSaveQuotaFlagsSafe(a1, v2);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  if ( (*(_DWORD *)(v2 + 4500) & 0x600) != 0x600 )
  {
    *(_DWORD *)(v2 + 4500) &= 0xFFFFF8FF;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  if ( v3 == 1536 )
  {
    goto LABEL_89;
  }
LABEL_92:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v4);
}
