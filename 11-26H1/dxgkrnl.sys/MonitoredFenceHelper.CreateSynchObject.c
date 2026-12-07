/*
 * XREFs of ?CreateSynchObject@MonitoredFenceHelper@@AEAAJPEAVDXGDEVICE@@_K@Z
 * Callers:
 *     ?Update@MonitoredFenceHelper@@QEAAJPEAVDXGDEVICE@@_K1@Z
 * Callees:
 *     ?CreatePeriodicMonitoredFenceNotificationInternal@@YAJPEAVDXGADAPTER@@0PEAVDXGSYNCOBJECT@@PEBU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@_N@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     memset
 */

__int64 __fastcall MonitoredFenceHelper::CreateSynchObject(MonitoredFenceHelper *this, struct DXGDEVICE *a2, UINT64 a3)
{
  ADAPTER_RENDER *v6; // r8
  int v7; // eax
  _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 v9; // [rsp+50h] [rbp-29h] BYREF
  struct DXGSYNCOBJECT *v10; // [rsp+E0h] [rbp+67h] BYREF

  memset(&v9, 0, sizeof(v9));
  v6 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
  v9.hDevice = *((_DWORD *)a2 + 117);
  v9.Info.Semaphore.InitialCount = *((_DWORD *)this + 10);
  v9.Info.Type = D3DDDI_PERIODIC_MONITORED_FENCE;
  *(_QWORD *)&v9.Info.Flags.0 = 128LL;
  v9.Info.PeriodicMonitoredFence.EngineAffinity = 1;
  v9.Info.PeriodicMonitoredFence.Time = a3;
  v10 = 0LL;
  v7 = CreateSynchronizationObjectInternal(
         (__int64)a2,
         0,
         v6,
         (__int64)&v9,
         0,
         0,
         &v10,
         (struct DXGDEVICESYNCOBJECT **)this + 4,
         0LL);
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(3LL, v7);
    WdLogGlobalForLineNumber = 2170;
  }
  return CreatePeriodicMonitoredFenceNotificationInternal(
           *(struct DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL),
           *(struct ADAPTER_RENDER ***)(*((_QWORD *)a2 + 2) + 16LL),
           v10,
           &v9,
           1);
}
