/*
 * XREFs of TtmNotifyDeviceDeparture
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiAcquireCurrentSession
 *     TtmiLogDeviceDepartureNotified
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmpFindDeviceByToken
 */

void __fastcall TtmNotifyDeviceDeparture(int a1, __int64 a2)
{
  int v4; // eax
  char DeviceByToken; // bl
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v4 = TtmiAcquireCurrentSession(&v8);
  if ( v4 >= 0 )
  {
    DeviceByToken = TtmpFindDeviceByToken(v8, a1, a2, &v9);
    if ( DeviceByToken )
    {
      v6 = *(_DWORD *)(v9 + 600);
      if ( (v6 & 4) == 0 )
      {
        v7 = v8;
        *(_DWORD *)(v9 + 600) = v6 | 4;
        TtmiScheduleSessionWorker(v7, 1);
      }
    }
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    DeviceByToken = 0;
    TtmiLogError("TtmNotifyDeviceDeparture", 597, v4, v4);
  }
  TtmiLogDeviceDepartureNotified(a1, a2, DeviceByToken);
}
