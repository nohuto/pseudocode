/*
 * XREFs of ndisCreateReceiveWorkerThreadPool
 * Callers:
 *     ?ndisConfigurePeriodicReceives@@YAXPEAU_NDIS_SET_RECEIVE_RATE@@@Z
 * Callees:
 *     ndisCreateThread
 *     ndisKillReceiveWorkerThreadPool
 *     WPP_RECORDER_SF_
 */

__int64 ndisCreateReceiveWorkerThreadPool()
{
  int Thread; // ebx
  __int64 v1; // rcx
  ULONG ActiveProcessorCount; // esi
  __int64 i; // rdi

  Thread = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0xDu,
      (LPGUID)&WPP_1e166df1927f351decd9b39e99e51e5f_Traceguids);
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  for ( i = 0LL; (unsigned int)i < ActiveProcessorCount; i = (unsigned int)(i + 1) )
  {
    Thread = ndisCreateThread(v1, (void *)(unsigned int)i, dword_140123408, (PVOID *)qword_140123448 + i);
    if ( Thread < 0 )
    {
      ndisKillReceiveWorkerThreadPool();
      return (unsigned int)Thread;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0xEu,
      (LPGUID)&WPP_1e166df1927f351decd9b39e99e51e5f_Traceguids);
  }
  return (unsigned int)Thread;
}
