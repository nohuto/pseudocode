/*
 * XREFs of ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x1805085A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1801BF698 (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18050816C (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceRemoved(CEndpointManager *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  int DeviceMonitor; // ebp
  struct CEndpointMonitor *v6; // rsi
  int v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  struct CEndpointMonitor *v10; // [rsp+68h] [rbp+20h] BYREF

  v2 = *((_QWORD *)this + 1);
  v9 = 0LL;
  DeviceMonitor = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v2 + 40LL))(
                    v2,
                    a2,
                    &v9);
  if ( DeviceMonitor >= 0 )
  {
    DeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 48LL))(v9, &v8);
    if ( DeviceMonitor >= 0 && v8 == 1 )
    {
      DeviceMonitor = CEndpointManager::FindDeviceMonitor(this, a2, &v10);
      if ( DeviceMonitor >= 0 )
      {
        v6 = v10;
        (*(void (__fastcall **)(_QWORD, struct CEndpointMonitor *))(**((_QWORD **)v10 + 3) + 32LL))(
          *((_QWORD *)v10 + 3),
          v10);
        *((_BYTE *)v6 + 8) = 1;
      }
    }
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v9);
  return (unsigned int)DeviceMonitor;
}
