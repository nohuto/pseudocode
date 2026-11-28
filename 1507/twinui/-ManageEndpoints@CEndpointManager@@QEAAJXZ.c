/*
 * XREFs of ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x180508388
 * Callers:
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x18050514C (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1801BF698 (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180508054 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CEndpointManager::ManageEndpoints(LPVOID *this)
{
  _QWORD *v1; // r15
  HRESULT Instance; // esi
  __int64 v4; // rdi
  unsigned int v5; // r14d
  unsigned int v7; // [rsp+70h] [rbp+40h] BYREF
  __int64 v8; // [rsp+78h] [rbp+48h] BYREF
  __int64 v9; // [rsp+80h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+58h] BYREF

  v1 = this + 1;
  Instance = CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               0x17u,
               &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               this + 1);
  if ( Instance >= 0 )
  {
    v4 = *v1;
    v9 = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 24LL))(
                 v4,
                 0LL,
                 1LL,
                 &v9);
    if ( Instance >= 0 )
    {
      v7 = 0;
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v7);
      v5 = 0;
      if ( v7 )
      {
        while ( 1 )
        {
          v8 = 0LL;
          (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, v5, &v8);
          (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, &pv);
          Instance = CEndpointManager::CreateNewDeviceMonitor((CEndpointManager *)this, (const unsigned __int16 *)pv);
          if ( Instance < 0 )
            break;
          CoTaskMemFree(pv);
          ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v8);
          if ( ++v5 >= v7 )
            goto LABEL_8;
        }
        CoTaskMemFree(pv);
        ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v8);
      }
    }
LABEL_8:
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( Instance >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*v1 + 48LL))(*v1, this);
  }
  return (unsigned int)Instance;
}
