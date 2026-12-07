/*
 * XREFs of PopDirectedDripsUmMarkTestDevices
 * Callers:
 *     PopDirectedDripsIdleResiliencyCallback
 * Callees:
 *     IoLockUnlockPnpDeviceTree
 *     PfLockSharedAcquire
 *     PopDirectedDripsMarkCandidateDevice
 *     PopDirectedDripsNotify
 *     PopReleaseRwLock
 *     RtlLookupElementGenericTableAvl
 */

unsigned __int64 PopDirectedDripsUmMarkTestDevices()
{
  unsigned __int64 result; // rax
  int v1; // ett
  _QWORD *i; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  _DWORD Buffer[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  _m_prefetchw(&PopDirectedDripsUmTestDeviceCount);
  LODWORD(result) = PopDirectedDripsUmTestDeviceCount;
  do
  {
    v1 = result;
    result = (unsigned int)_InterlockedCompareExchange(&PopDirectedDripsUmTestDeviceCount, result, result);
  }
  while ( v1 != (_DWORD)result );
  if ( (_DWORD)result )
  {
    PfLockSharedAcquire((struct _KTHREAD *)&PopDirectedDripsUmLock);
    v9 = PopWnfCsEnterScenarioId;
    PopDirectedDripsNotify(PopDirectedDripsUmTestPermissive != 0 ? 4 : 2, (char *)&v9);
    IoLockUnlockPnpDeviceTree(1);
    for ( i = IopRootDeviceNode; i[1]; i = (_QWORD *)i[1] )
    {
      ;
    }
    while ( i != IopRootDeviceNode )
    {
      if ( i[10] )
      {
        Buffer[1] = *((unsigned __int16 *)i + 20) >> 1;
        v8 = i[6];
        Buffer[0] = 1;
        if ( RtlLookupElementGenericTableAvl(&PopDirectedDripsUmTestDeviceTable, Buffer) )
        {
          PopDirectedDripsMarkCandidateDevice(i[10], v4, v5, v6);
        }
      }
      v3 = (_QWORD *)*i;
      if ( *i )
      {
        i = (_QWORD *)*i;
        if ( v3[1] )
        {
          do
          {
            i = (_QWORD *)i[1];
          }
          while ( i[1] );
        }
      }
      else
      {
        i = (_QWORD *)i[2];
      }
    }
    IoLockUnlockPnpDeviceTree(0);
    PopDirectedDripsNotify(PopDirectedDripsUmTestPermissive != 0 ? 5 : 3, (char *)&v9);
    return (unsigned __int64)PopReleaseRwLock((signed __int64 *)&PopDirectedDripsUmLock);
  }
  return result;
}
