/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x14009A258
 * Callers:
 *     IppUpdateUnicastRouteUnderLock @ 0x140099F24 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x140122A90 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppUpdateRouteDgdState @ 0x14004FFA0 (IppUpdateRouteDgdState.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppRefreshRouteLifetimes @ 0x140060AA0 (IppRefreshRouteLifetimes.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     IppStartUnicastRouteTimer @ 0x1400CB984 (IppStartUnicastRouteTimer.c)
 *     IppDereferenceRouteForUser @ 0x1400CBA4C (IppDereferenceRouteForUser.c)
 *     IppLogRouteChangeEvents @ 0x1401461F4 (IppLogRouteChangeEvents.c)
 *     Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline @ 0x14018B110 (Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline.c)
 *     IppNotifyRouteChange @ 0x14018BBE8 (IppNotifyRouteChange.c)
 */

void __fastcall IppCommitSetAllRouteParameters(int a1, __int64 a2, __int64 a3, char *a4)
{
  bool v4; // r14
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rcx
  char v11; // bp
  unsigned int v12; // edi
  char v13; // al
  int v14; // r12d
  int v15; // eax
  bool v16; // zf
  unsigned __int64 v17; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v19; // eax
  char v20; // cl
  char v21; // cl
  int v22; // eax
  int v23; // edx
  int v24; // eax
  char v25; // cl
  char v26; // cl
  char v27; // cl
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned int v30; // edx
  unsigned __int64 v31; // rcx
  char v32; // cl
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned int v35; // edx
  unsigned __int64 v36; // rcx
  int v37; // eax
  int v38; // eax
  int v39; // eax

  v4 = 0;
  if ( a1 )
  {
    v8 = a1 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = (unsigned int)(v9 - 1);
        if ( !(_DWORD)v10 )
        {
          IppDereferenceRouteForUser(a3);
          if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
            v19 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
          else
            v19 = ((__int64 (*)(void))Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline)();
          if ( v19 && *(char *)(a3 + 28) >= 0 )
            goto LABEL_19;
          goto LABEL_73;
        }
        if ( (_DWORD)v10 != 3 )
          goto LABEL_73;
      }
    }
  }
  v11 = 0;
  v12 = 0;
  if ( a4 )
  {
    v13 = *a4;
    if ( *a4 != -1 && *(_BYTE *)(a3 + 72) != v13 )
    {
      *(_BYTE *)(a3 + 72) = v13;
      v11 = 1;
      v12 = 512;
    }
    IppRefreshRouteLifetimes(a3);
    v14 = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 112) = IppSecondsToTicks(*((_DWORD *)a4 + 1));
    v15 = IppSecondsToTicks(*((_DWORD *)a4 + 2));
    v16 = *(_DWORD *)(a3 + 48) == 3;
    v17 = 0xFFFFF78000000008uLL;
    *(_DWORD *)(a3 + 116) = v15;
    if ( v16 )
    {
      v17 = *(_DWORD *)(a3 + 112) + (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
      *(_DWORD *)(a3 + 120) = v17;
    }
    if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline(v17);
    if ( IsEnabledDeviceUsageNoInline && !v14 )
    {
      if ( !*(_DWORD *)(a3 + 112) )
      {
LABEL_27:
        v20 = a4[24];
        if ( v20 != -1 )
          *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v20) & 1;
        v21 = a4[25];
        if ( v21 != -1 )
          *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v21)) & 2;
        v22 = *((_DWORD *)a4 + 3);
        if ( v22 != -1 && *(_DWORD *)(a3 + 124) != v22 )
        {
          *(_DWORD *)(a3 + 124) = v22;
          v11 = 1;
          v12 |= 8u;
        }
        v23 = *((_DWORD *)a4 + 7);
        if ( v23 != -1 && *(_DWORD *)(a3 + 132) != v23 )
        {
          IppUpdateRouteDgdState(a3, v23, 0, 0, 7);
          v11 = 1;
          v12 |= *((_DWORD *)a4 + 7) != 0 ? 1024 : 2048;
        }
        v24 = *((_DWORD *)a4 + 4);
        if ( v24 != -1 && *(_DWORD *)(a3 + 128) != v24 )
        {
          *(_DWORD *)(a3 + 128) = v24;
          v11 = 1;
          v12 |= 0x10u;
        }
        v25 = a4[21];
        if ( v25 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v25 )
        {
          v11 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v25)) & 8;
          v12 |= 0x20u;
        }
        v26 = a4[26];
        if ( v26 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v26 )
        {
          v11 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v26)) & 0x10;
          v12 |= 0x40u;
        }
        v27 = a4[22];
        if ( v27 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v27 )
        {
          v12 |= 0x80u;
          v11 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v27)) & 2;
          *(_DWORD *)(a2 + 140) = 1;
          v28 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v29 = v28 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v28) >> 1);
          v30 = 1;
          v31 = v29 >> 8;
          if ( (_DWORD)v31 != -1 )
            v30 = v31 + 1;
          IppTimerUpdateNextExpirationTick(v31, v30);
        }
        v32 = a4[23];
        if ( v32 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v32 )
        {
          v11 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v32)) & 4;
          v12 |= 0x100u;
        }
        if ( !*(_DWORD *)(a3 + 112) && v14 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
        {
          *(_DWORD *)(a2 + 140) = 1;
          v33 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v34 = v33 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v33) >> 1);
          v35 = 1;
          v36 = v34 >> 8;
          if ( (_DWORD)v36 != -1 )
            v35 = v36 + 1;
          IppTimerUpdateNextExpirationTick(v36, v35);
        }
        goto LABEL_60;
      }
    }
    else if ( *(_DWORD *)(a3 + 112) )
    {
      goto LABEL_27;
    }
    v12 |= 4u;
    v11 = 1;
    goto LABEL_27;
  }
LABEL_60:
  IppStartUnicastRouteTimer(a2, a3);
  if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
  {
    IppNotifyRouteChange(a3, 1LL, 1LL);
    if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
      v37 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
    else
      v37 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline(v10);
    if ( v37 )
LABEL_19:
      v4 = 1;
  }
  else if ( v11 )
  {
    IppNotifyRouteChange(a3, 0LL, v12);
    if ( (byte_140236825 & 8) != 0 )
      IppLogRouteChangeEvents(2LL, a2, a3);
    if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
      v38 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
    else
      v38 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline(v10);
    v4 = v38 != 0;
  }
LABEL_73:
  if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
    v39 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
  else
    v39 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline(v10);
  if ( !v39 || v4 )
    IppInvalidateDestinationCache(a2, a2, a3);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  IppDereferenceRoute((volatile signed __int64 *)a3);
}
