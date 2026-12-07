/*
 * XREFs of FlpOpenAdapterComplete
 * Callers:
 *     FlBindAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     FlpAddInterface
 *     FlpCleanupL2UnicastWakePatterns
 *     FlpCleanupPortCoalescedWakePatterns
 *     FlpEnableWakeupCapabilities
 *     FlpInsertInterface
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpLogInterfaceBindFailure
 *     FlpModifyTaskOffloadCapabilities
 *     FlpNdisRequest
 *     FlpNdisRequestUnderReference
 *     FlpProcessIsolationConfiguration
 */

__int64 __fastcall FlpOpenAdapterComplete(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // esi
  int v4; // ecx
  int v5; // edi
  int v6; // eax
  unsigned int v7; // eax
  int v8; // ecx
  int v10; // ecx
  int v11; // [rsp+80h] [rbp+40h] BYREF
  _LOCK_STATE_EX v12; // [rsp+88h] [rbp+48h] BYREF
  int v13; // [rsp+90h] [rbp+50h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v13 = 0;
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  FlpInterfaceAcquireWriteLock(a1, &v12);
  *(_DWORD *)(a1 + 196) &= ~1u;
  FlpInterfaceReleaseReadLock(a1, &v12);
  ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
  v3 = 3;
  v4 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 312) + 484);
  *(_DWORD *)(a1 + 312) = v4;
  if ( *(_DWORD *)(a1 + 1168) == 3 && *(_WORD *)(v1 + 92) == 2 )
  {
    v10 = v4 - 9;
    if ( !v10 || (unsigned int)(v10 - 9) <= 1 )
    {
      *(_DWORD *)(a1 + 1188) &= 0xFFFFFFAF;
    }
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(v1 + 392))(a1);
  if ( v5 < 0 )
  {
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 1136) < *(_DWORD *)(v1 + 380) )
  {
    v5 = -1073741823;
    v3 = 4;
    goto LABEL_8;
  }
  v6 = 60;
  if ( *(_WORD *)(v1 + 92) != 2 )
  {
    v6 = 40;
  }
  v13 = v6;
  v5 = FlpNdisRequestUnderReference(a1, 0, 1u, 65807, (__int64)&v13, 4, 0LL);
  if ( v5 < 0 )
  {
    v3 = 5;
LABEL_8:
    FlpLogInterfaceBindFailure(*(_DWORD *)(a1 + 1096), *(_WORD *)(v1 + 92), v3, v5);
LABEL_9:
    if ( (*(_DWORD *)(a1 + 976) & 1) != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(v1 + 632))(a1, 8LL);
    }
    if ( *(_DWORD *)(a1 + 916) )
    {
      v11 = *(_DWORD *)(a1 + 916);
      FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v11, 4, 0LL);
      *(_DWORD *)(a1 + 916) = 0;
    }
    FlpCleanupPortCoalescedWakePatterns(a1);
    FlpCleanupL2UnicastWakePatterns(a1);
    if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1200)) == 259 )
    {
      KeWaitForSingleObject((PVOID)(a1 + 168), UserRequest, 0, 0, 0LL);
    }
    return (unsigned int)v5;
  }
  v5 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1192, 4, 0LL);
  if ( v5 < 0 )
  {
    v3 = 6;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 1172) != 24 )
  {
    FlpEnableWakeupCapabilities(a1);
  }
  FlpModifyTaskOffloadCapabilities((_BYTE *)a1, a1 + 1240);
  if ( *(_BYTE *)(a1 + 801) == 2
    && (*(_DWORD *)(a1 + 808) & 1) != 0
    && *(_DWORD *)(a1 + 812) >= 0x10u
    && *(_DWORD *)(a1 + 816) >= 0x4Au
    && (unsigned int)(*(_DWORD *)(a1 + 844) - 3) <= 1
    && (*(_BYTE *)(a1 + 856) & 3) == 3
    && (*(_BYTE *)(a1 + 828) & 3) == 3 )
  {
    NetioNcmStoreBaseSupportedSlots();
  }
  v5 = FlpAddInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 288));
  if ( v5 < 0 )
  {
    goto LABEL_9;
  }
  ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
  FlpInsertInterface(*(_QWORD *)(a1 + 32) + 440LL, a1);
  if ( *(_BYTE *)(v1 + 656) )
  {
    v5 = FlpProcessIsolationConfiguration(a1);
    if ( v5 < 0 )
    {
      v5 = 0;
    }
  }
  v7 = *(_DWORD *)(a1 + 312);
  if ( v7 <= 0x13 )
  {
    v8 = 786945;
    if ( _bittest(&v8, v7) )
    {
      if ( !*(_DWORD *)(a1 + 944) )
      {
        LOWORD(v11) = 0;
        if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, 65808, (__int64)&v11, 2, 0LL) >= 0
          && (unsigned __int16)v11 >= 0x61Eu )
        {
          *(_BYTE *)(a1 + 92) = 1;
          if ( !*(_BYTE *)(a1 + 1384) && !*(_BYTE *)(a1 + 1385) )
          {
            *(_BYTE *)(a1 + 94) = 1;
          }
          if ( !*(_BYTE *)(a1 + 1456) )
          {
            *(_BYTE *)(a1 + 93) = 1;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
