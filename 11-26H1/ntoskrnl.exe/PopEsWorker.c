/*
 * XREFs of PopEsWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExSubscribeWnfStateChange
 *     PopAcquireRwLockExclusive
 *     PopEsPublishStateV2
 *     PopEsStartTelemetry
 *     PopEsUpdateSetting
 *     PopEsUpdateState
 *     PopReleaseRwLock
 */

__int64 PopEsWorker()
{
  char v0; // di
  signed __int32 v1; // r8d
  bool v2; // zf
  signed __int32 v3; // eax
  unsigned int v4; // ecx
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // ebx
  __int64 result; // rax
  int v9; // edx
  int v10; // edx

  do
  {
    do
    {
      v0 = 0;
      _m_prefetchw(&PopEsWorkItemDue);
      v1 = PopEsWorkItemDue;
      do
      {
        v3 = _InterlockedCompareExchange(&PopEsWorkItemDue, v1, v1);
        v2 = v1 == v3;
        v1 = v3;
      }
      while ( !v2 );
      _BitScanForward(&v4, v3);
      v5 = 1 << v4;
      v6 = v3 & ~(1 << v4);
      if ( (v6 & 8) != 0 && ((v5 - 2) & 0xFFFFFFFD) == 0 )
      {
        v0 = 1;
        v6 &= ~8u;
      }
      v7 = v6 & 0xFFFFFFFB;
      if ( v5 != 2 )
      {
        v7 = v6;
      }
      result = (unsigned int)_InterlockedCompareExchange(&PopEsWorkItemDue, v7, v3);
    }
    while ( v1 != (_DWORD)result );
    v9 = v5 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 2 )
        {
          continue;
        }
        PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
      }
      else
      {
        PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
        PopEsUpdateSetting();
      }
      PopEsUpdateState(v0);
      result = (__int64)PopReleaseRwLock((signed __int64 *)&PopEsLock);
    }
    else
    {
      PopEsPublishStateV2(1);
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
      PopEsStartTelemetry();
      PopReleaseRwLock((signed __int64 *)&PopEsLock);
      ExSubscribeWnfStateChange(
        &PopEsWnfSubscriptionOverride,
        &WNF_PO_ENERGY_SAVER_OVERRIDE,
        1,
        0,
        (__int64)PopEsWnfSubscriptionOverrideCallback,
        0LL);
      ExSubscribeWnfStateChange(
        &PopEsWnfSubscriptionGroupPolicy,
        &WNF_GPOL_SYSTEM_CHANGES,
        1,
        0,
        (__int64)PopEsWnfSubscriptionGpAndMdmCallback,
        0LL);
      result = ExSubscribeWnfStateChange(
                 &PopEsWnfSubscriptionOverrideMdm,
                 &WNF_PO_ENERGY_SAVER_OVERRIDE_MDM,
                 1,
                 0,
                 (__int64)PopEsWnfSubscriptionGpAndMdmCallback,
                 0LL);
    }
  }
  while ( v7 );
  return result;
}
