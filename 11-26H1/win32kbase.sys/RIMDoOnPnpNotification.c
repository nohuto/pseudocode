/*
 * XREFs of RIMDoOnPnpNotification
 * Callers:
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMDiscoverSpecificDevice
 *     RIMOnPnpNotification
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     rimOnPnpArrived
 *     rimOnPnpQueryRemove
 *     rimOnPnpRemoveCancelled
 *     rimOnPnpRemoveComplete
 *     rimOnPnpRemoveCompleteInUserCrit
 *     rimQueueRimDevChangeAsyncWorkItem
 */

__int64 __fastcall RIMDoOnPnpNotification(struct RawInputManagerObject *a1, struct RIMDEV *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // eax
  int v7; // ebx
  int v8; // r8d
  struct RIMDEV *v9; // rdx
  struct RawInputManagerObject *v10; // rcx

  if ( (*((_DWORD *)a2 + 42) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1078);
  }
  v4 = *((_QWORD *)a1 + 4);
  if ( v4 != PsGetCurrentProcess(a1, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1079);
  }
  v6 = *((_DWORD *)a2 + 42);
  v7 = 0;
  if ( (v6 & 1) != 0 )
  {
    v7 = rimOnPnpArrived(a1, a2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    if ( v7 >= 0 )
    {
      v8 = 2;
      v9 = a2;
      v10 = a1;
      if ( (*((_DWORD *)a2 + 42) & 0x40) != 0 )
      {
        rimDoRimDevChange((__int64)a1, (__int64)a2, 2LL);
        return (unsigned int)v7;
      }
LABEL_17:
      rimQueueRimDevChangeAsyncWorkItem(v10, (__int64)v9, v8);
    }
  }
  else
  {
    if ( (v6 & 2) != 0 )
    {
      rimOnPnpQueryRemove((__int64)a1, (__int64)a2);
      rimQueueRimDevChangeAsyncWorkItem(a1, (__int64)a2, 6);
    }
    if ( (*((_DWORD *)a2 + 42) & 4) != 0 )
    {
      rimOnPnpRemoveCancelled((__int64)a1, (__int64)a2);
      *((_DWORD *)a2 + 42) |= 1u;
      rimOnPnpArrived(a1, a2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    }
    if ( (*((_DWORD *)a2 + 42) & 8) != 0 )
    {
      v7 = rimOnPnpRemoveComplete((__int64)a1, (__int64)a2, v5);
      if ( v7 >= 0 )
      {
        v9 = a2;
        v10 = a1;
        if ( (*((_DWORD *)a2 + 42) & 0x40) == 0 )
        {
          v8 = 3;
          goto LABEL_17;
        }
        if ( (unsigned int)rimOnPnpRemoveCompleteInUserCrit(a1, (__int64)a2) )
        {
          rimDoRimDevChange((__int64)a1, (__int64)a2, 3LL);
          RIMFreeDev(a1, a2);
        }
      }
    }
  }
  return (unsigned int)v7;
}
