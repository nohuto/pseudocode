/*
 * XREFs of PopPowerAggregatorHandleModernStandbyIntent
 * Callers:
 *     <none>
 * Callees:
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     PfLockSharedAcquire
 *     PopCurrentPowerState
 *     PopPowerAggregatorAllowModernStandbyPromotion
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorHandleModernStandbyIntent(__int64 a1, __int64 a2, int a3)
{
  bool v3; // cc
  char v7; // bl
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 16) <= 2u;
  v9 = 0LL;
  if ( !v3 )
  {
    return 3221266435LL;
  }
  *(_DWORD *)a2 = 1;
  if ( a3 == 2 )
  {
    *(_BYTE *)(a2 + 24) = 1;
  }
  if ( *(_DWORD *)(a1 + 16) == 1 )
  {
    *(_BYTE *)(a2 + 25) = *(_BYTE *)(a1 + 41);
  }
  else if ( PopPowerAggregatorOneWayEntry )
  {
    *(_BYTE *)(a2 + 25) = 1;
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 8) - 53) <= 1 )
  {
    *(_BYTE *)(a2 + 27) = 1;
  }
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    PopCurrentPowerState(&v9);
    PfLockSharedAcquire((struct _KTHREAD *)&PopAdaptiveStandbyLock);
    v7 = qword_140F0C93C;
    PopReleaseRwLock((signed __int64 *)&PopAdaptiveStandbyLock);
    if ( !v7 && !(_BYTE)v9 && DWORD2(v9) && (unsigned int)((DWORD2(v9) >> 1) + 100 * HIDWORD(v9)) / DWORD2(v9) <= 0x14 )
    {
      *(_BYTE *)(a2 + 27) = 1;
    }
  }
  if ( PopEnforceRestrictedStandby )
  {
    *(_BYTE *)(a2 + 27) = 1;
  }
  if ( *(_DWORD *)(a1 + 16) == 1 )
  {
    if ( *(_BYTE *)(a1 + 43) )
    {
      v8 = *(_DWORD *)(a2 + 8);
      if ( v8 != 43 && v8 != 55 )
      {
        *(_BYTE *)(a2 + 27) = 1;
      }
    }
  }
  if ( !PopPowerAggregatorAllowModernStandbyPromotion(a1, a2) )
  {
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 32);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 48);
  }
  return 0LL;
}
