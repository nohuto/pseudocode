/*
 * XREFs of RimDeviceTypeToRimInputType
 * Callers:
 *     RIMAllocateHidDesc
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMDeviceNotifyUsingAsyncInputWork
 *     RIMDirectStartStopDeviceRead
 *     rimDoRimDevChangeCallback
 *     RIMFillDeviceHealthInfo
 *     rimFindPausedDeviceAndCompleteRead
 *     RIMHandleTTMDeviceArrival
 *     RIMIsWakeCapableDevice
 *     rimOnPnpArrived
 *     RIMOnPnpNotification
 *     RIMOpenDevWorker
 *     rimProcessAnyQueuedCompleteFrames
 *     RIMRegisterForDeviceChangeNotifications
 * Callees:
 *     <none>
 */

__int64 __fastcall RimDeviceTypeToRimInputType(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // ecx
  int v4; // edx

  if ( a2 == 2 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x80u) != 0 )
    {
      v3 = *(_DWORD *)(*(_QWORD *)(a1 + 480) + 24LL);
      if ( v3 == 7 )
      {
        return 8LL;
      }
      else if ( (unsigned int)(v3 - 5) <= 1 )
      {
        return 4LL;
      }
      else if ( (unsigned int)(v3 - 1) > 2 )
      {
        result = 0LL;
        if ( v3 == 4 )
        {
          return 16LL;
        }
      }
      else
      {
        return 16LL;
      }
    }
    else
    {
      result = 0LL;
      if ( *(_DWORD *)(a1 + 48) != 3 )
      {
        return 32LL;
      }
    }
  }
  else if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 2 )
      {
        result = 8LL;
        if ( (*(_DWORD *)(a1 + 168) & 0x1000) == 0 )
        {
          return 16LL;
        }
      }
      else
      {
        return 0LL;
      }
    }
    else
    {
      return 2LL;
    }
  }
  else
  {
    return 1LL;
  }
  return result;
}
