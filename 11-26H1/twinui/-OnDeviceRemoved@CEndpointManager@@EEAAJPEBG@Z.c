/*
 * XREFs of ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x180377040
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800FE25C (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180376E3C (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?MarkMonitorRemoved@CEndpointManager@@AEAAXPEAVCEndpointMonitor@@@Z @ 0x180376F1C (-MarkMonitorRemoved@CEndpointManager@@AEAAXPEAVCEndpointMonitor@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceRemoved(CEndpointManager *this, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  int DeviceMonitor; // ebx
  CEndpointManager *v6; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  struct CEndpointMonitor *v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v3 = *((_QWORD *)this + 1);
  v8 = 0;
  DeviceMonitor = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v3 + 40LL))(
                    v3,
                    a2,
                    &v9);
  if ( DeviceMonitor >= 0 )
  {
    DeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 48LL))(v9, &v8);
    if ( DeviceMonitor >= 0 && v8 == 1 )
    {
      v10 = 0LL;
      DeviceMonitor = CEndpointManager::FindDeviceMonitor(this, a2, &v10);
      if ( DeviceMonitor >= 0 )
        CEndpointManager::MarkMonitorRemoved(v6, v10);
    }
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v9);
  return (unsigned int)DeviceMonitor;
}
