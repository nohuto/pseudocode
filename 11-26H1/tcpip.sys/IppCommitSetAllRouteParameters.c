/*
 * XREFs of IppCommitSetAllRouteParameters
 * Callers:
 *     IppUpdateUnicastRouteUnderLock
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceRoute
 *     IppDereferenceRouteForUser
 *     IppInvalidateDestinationCache
 *     IppLogRouteChangeEvents
 *     IppNotifyRouteChange
 *     IppRefreshRouteLifetimes
 *     IppSecondsToTicks
 *     IppStartUnicastRouteTimer
 *     IppTimerUpdateNextExpirationTick
 *     IppUpdateRouteDgdState
 */

void __fastcall IppCommitSetAllRouteParameters(int a1, _DWORD *a2, __int64 a3, char *a4)
{
  bool v4; // r14
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  char v11; // bp
  int v12; // edi
  char v13; // al
  int v14; // r12d
  int v15; // eax
  bool v16; // zf
  int v17; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  char v19; // cl
  char v20; // cl
  int v21; // eax
  int v22; // edx
  int v23; // eax
  char v24; // cl
  char v25; // cl
  char v26; // cl
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned int v29; // edx
  unsigned __int64 v30; // rcx
  char v31; // cl
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned int v34; // edx
  unsigned __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  int v38; // eax

  v4 = 0;
  if ( a1 )
  {
    v8 = a1 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
          IppDereferenceRouteForUser(a3, (__int64)a2);
          if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
          {
            IsEnabledDeviceUsageNoInline = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
          }
          if ( IsEnabledDeviceUsageNoInline && *(char *)(a3 + 28) >= 0 )
          {
            goto LABEL_19;
          }
          goto LABEL_73;
        }
        if ( v10 != 3 )
        {
          goto LABEL_73;
        }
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
    *(_DWORD *)(a3 + 116) = v15;
    if ( v16 )
    {
      *(_DWORD *)(a3 + 120) = *(_DWORD *)(a3 + 112)
                            + *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    }
    if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
    {
      v17 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
    }
    else
    {
      v17 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v17 && !v14 )
    {
      if ( !*(_DWORD *)(a3 + 112) )
      {
LABEL_27:
        v19 = a4[24];
        if ( v19 != -1 )
        {
          *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v19) & 1;
        }
        v20 = a4[25];
        if ( v20 != -1 )
        {
          *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v20)) & 2;
        }
        v21 = *((_DWORD *)a4 + 3);
        if ( v21 != -1 && *(_DWORD *)(a3 + 124) != v21 )
        {
          *(_DWORD *)(a3 + 124) = v21;
          v11 = 1;
          v12 |= 8u;
        }
        v22 = *((_DWORD *)a4 + 7);
        if ( v22 != -1 && *(_DWORD *)(a3 + 132) != v22 )
        {
          IppUpdateRouteDgdState(a3, v22, 0, 0, 7u);
          v11 = 1;
          v12 |= *((_DWORD *)a4 + 7) != 0 ? 1024 : 2048;
        }
        v23 = *((_DWORD *)a4 + 4);
        if ( v23 != -1 && *(_DWORD *)(a3 + 128) != v23 )
        {
          *(_DWORD *)(a3 + 128) = v23;
          v11 = 1;
          v12 |= 0x10u;
        }
        v24 = a4[21];
        if ( v24 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v24 )
        {
          v11 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v24)) & 8;
          v12 |= 0x20u;
        }
        v25 = a4[26];
        if ( v25 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v25 )
        {
          v11 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v25)) & 0x10;
          v12 |= 0x40u;
        }
        v26 = a4[22];
        if ( v26 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v26 )
        {
          v12 |= 0x80u;
          v11 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v26)) & 2;
          a2[35] = 1;
          v27 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v28 = v27 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v27) >> 1);
          v29 = 1;
          v30 = v28 >> 8;
          if ( (_DWORD)v30 != -1 )
          {
            v29 = v30 + 1;
          }
          IppTimerUpdateNextExpirationTick(v30, v29);
        }
        v31 = a4[23];
        if ( v31 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v31 )
        {
          v11 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v31)) & 4;
          v12 |= 0x100u;
        }
        if ( !*(_DWORD *)(a3 + 112) && v14 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
        {
          a2[35] = 1;
          v32 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v33 = v32 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v32) >> 1);
          v34 = 1;
          v35 = v33 >> 8;
          if ( (_DWORD)v35 != -1 )
          {
            v34 = v35 + 1;
          }
          IppTimerUpdateNextExpirationTick(v35, v34);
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
  IppStartUnicastRouteTimer((__int64)a2, a3);
  if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
  {
    IppNotifyRouteChange(a3, 1u, 1);
    if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
    {
      v36 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
    }
    else
    {
      v36 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v36 )
    {
LABEL_19:
      v4 = 1;
    }
  }
  else if ( v11 )
  {
    IppNotifyRouteChange(a3, 0, v12);
    if ( (unk_140236825 & 8) != 0 )
    {
      IppLogRouteChangeEvents(2, a2, a3, 0);
    }
    if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
    {
      v37 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
    }
    else
    {
      v37 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
    }
    v4 = v37 != 0;
  }
LABEL_73:
  if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
  {
    v38 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
  }
  else
  {
    v38 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v38 || v4 )
  {
    IppInvalidateDestinationCache((__int64)a2, (__int64)a2, a3);
  }
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  IppDereferenceRoute((volatile signed __int64 *)a3);
}
