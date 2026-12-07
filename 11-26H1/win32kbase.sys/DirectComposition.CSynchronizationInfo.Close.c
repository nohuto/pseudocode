/*
 * XREFs of ?Close@CSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_CLOSEMETHOD_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceDCompSyncInfoCommitEvent
 *     EtwTraceDCompSyncInfoEndDwmLayoutEvent
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     UserUnsafeIsProcessDwm
 */

__int64 __fastcall DirectComposition::CSynchronizationInfo::Close(
        DirectComposition::CSynchronizationInfo *this,
        struct _WIN32_CLOSEMETHOD_PARAMETERS *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r8
  int v7; // ebx

  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)UserUnsafeIsProcessDwm(*((_QWORD *)a2 + 2), v4, v5) )
    {
      v7 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
      EtwTraceDCompSyncInfoEndDwmLayoutEvent((__int64)this, v7, v6);
      if ( !v7 )
      {
        *((_BYTE *)this + 9) = 1;
        EtwTraceDCompSyncInfoCommitEvent((__int64)this);
      }
    }
  }
  return 0LL;
}
