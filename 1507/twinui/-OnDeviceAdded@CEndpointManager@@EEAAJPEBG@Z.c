/*
 * XREFs of ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x180508500
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1801BF698 (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180508054 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceAdded(CEndpointManager *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  int NewDeviceMonitor; // ebx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 1);
  v8 = 0LL;
  NewDeviceMonitor = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v2 + 40LL))(
                       v2,
                       a2,
                       &v8);
  if ( NewDeviceMonitor >= 0 )
  {
    NewDeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v7);
    if ( NewDeviceMonitor >= 0 && v7 == 1 )
      NewDeviceMonitor = CEndpointManager::CreateNewDeviceMonitor(this, a2);
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v8);
  return (unsigned int)NewDeviceMonitor;
}
