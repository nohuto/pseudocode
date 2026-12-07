/*
 * XREFs of PopDirectedDripsResumeDevices
 * Callers:
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsRefreshDisengageState
 *     PopDirectedDripsWorkerRoutine
 * Callees:
 *     PoBroadcastSystemState
 *     PopDirectedDripsDestroyBroadcast
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsReleaseTransitionLock
 *     PopFxClearDirectedDripsCandidateDeviceList
 */

void __fastcall PopDirectedDripsResumeDevices(unsigned __int32 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // si
  unsigned __int32 v6; // edi
  __int64 v7; // r8
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // ett

  v4 = a2;
  _m_prefetchw(a1);
  v6 = *a1;
  do
  {
    v7 = v6;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v6, v6);
    v8 = v6 == v9;
    v6 = v9;
  }
  while ( !v8 );
  if ( (v9 & 0x10) != 0 )
  {
    *((_BYTE *)a1 + 85) = 1;
    PoBroadcastSystemState((__int64)(a1 + 15), a2, v7, a4);
    _InterlockedOr((volatile signed __int32 *)a1, 0x20u);
  }
  if ( (v6 & 0x80u) != 0 )
  {
    PopDirectedDripsDestroyBroadcast();
  }
  if ( !v4 && (v6 & 0x200) == 0 )
  {
    _m_prefetchw(&PopDirectedDripsUmTestDeviceCount);
    v10 = PopDirectedDripsUmTestDeviceCount;
    do
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange(&PopDirectedDripsUmTestDeviceCount, v10, v10);
    }
    while ( v11 != v10 );
    if ( !v10 )
    {
      PopFxClearDirectedDripsCandidateDeviceList();
    }
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF6F);
  if ( !v4 )
  {
    PopDirectedDripsReleaseTransitionLock(a1);
  }
  PopDirectedDripsDiagTraceNotifyDevices(0, 0, 0LL, a4);
}
