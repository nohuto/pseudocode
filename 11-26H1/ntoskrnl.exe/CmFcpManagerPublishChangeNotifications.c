/*
 * XREFs of CmFcpManagerPublishChangeNotifications
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpWorkItemQueueWork
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ZwQueryWnfStateData
 *     ZwUpdateWnfStateData
 */

int __fastcall CmFcpManagerPublishChangeNotifications(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  void *v4; // rdx
  AutoBoost *v5; // rbx
  __int64 i; // rbx
  char v7; // bl
  int result; // eax
  ULONG v9; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 Buffer; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-18h] BYREF
  ULONG BufferLength; // [rsp+A0h] [rbp+38h] BYREF
  int v13; // [rsp+A4h] [rbp+3Ch]
  unsigned __int64 v14; // [rsp+A8h] [rbp+40h] BYREF
  ULONG ChangeStamp; // [rsp+B0h] [rbp+48h] BYREF
  ULONG v16; // [rsp+B8h] [rbp+50h] BYREF

  v14 = a2;
  v13 = HIDWORD(a1);
  ChangeStamp = 0;
  v9 = 0;
  Buffer = 0LL;
  v11[0] = 0LL;
  BufferLength = 0;
  v16 = 0;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFC0B8, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&stru_140EFC0B8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)&stru_140EFC0B8, 0, v5, (struct _KLOCK_ENTRIES *)&stru_140EFC0B8);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  for ( i = qword_140EFC0C0; (__int64 *)i != &qword_140EFC0C0; i = *(_QWORD *)i )
  {
    CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(i + 16));
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&stru_140EFC0B8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)&stru_140EFC0B8);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EFC0B8);
  v7 = byte_140EFBFDB;
  while ( 1 )
  {
    Buffer = 0LL;
    BufferLength = 8;
    result = ZwQueryWnfStateData(
               &WNF_CMFC_FEATURE_CONFIGURATION_CHANGED,
               &CmFcpWnfTypeId,
               0LL,
               &ChangeStamp,
               &Buffer,
               &BufferLength);
    if ( result < 0 )
    {
      break;
    }
    result = v14;
    if ( Buffer >= v14 )
    {
      break;
    }
    result = ZwUpdateWnfStateData(
               &WNF_CMFC_FEATURE_CONFIGURATION_CHANGED,
               &v14,
               8u,
               &CmFcpWnfTypeId,
               0LL,
               ChangeStamp,
               1u);
    if ( ((result + 0x80000000) & 0x80000000) == 0 && result != -1073741823 )
    {
      break;
    }
    if ( v7 && result >= 0 )
    {
      v11[0] = 0LL;
      v16 = 8;
      result = ZwQueryWnfStateData(&WNF_CMFC_HOST_OS_FEATURE_CONFIGURATION_CHANGED, 0LL, 0LL, &v9, v11, &v16);
      if ( result >= 0 )
      {
        result = v14;
        if ( v11[0] < v14 )
        {
          return ZwUpdateWnfStateData(&WNF_CMFC_HOST_OS_FEATURE_CONFIGURATION_CHANGED, &v14, 8u, 0LL, 0LL, 0, 0);
        }
      }
      return result;
    }
  }
  return result;
}
