/*
 * XREFs of CmFcShutdownSystem
 * Callers:
 *     CmShutdownSystem0
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 * Callees:
 *     CmFcDebugUninitialize
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcpManagerPublishFeatureUsageData
 *     Feature_CmFcCallback__private_IsEnabledDeviceUsageNoInline
 *     TlgAggregateFlush
 */

void __fastcall CmFcShutdownSystem(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9

  if ( (_DWORD)a1 == 1 )
  {
    CmFcManagerDrainAllFeatureUsageNotifications(a1, a2, a3, a4);
    if ( !PopShutdownCleanly )
    {
      CmFcpManagerPublishFeatureUsageData((__int64)CmFcSystemManager, 0, v4, v5);
    }
    TlgAggregateFlush((__int64)&dword_140E09F70);
    if ( (unsigned int)Feature_CmFcCallback__private_IsEnabledDeviceUsageNoInline() )
    {
      CmFcDebugUninitialize();
    }
  }
}
