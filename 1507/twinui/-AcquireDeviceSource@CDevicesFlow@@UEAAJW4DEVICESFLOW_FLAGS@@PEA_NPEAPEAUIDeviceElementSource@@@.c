/*
 * XREFs of ?AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x180472C00
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@V?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAV?$ComPtr@UIDeviceElementSource@@@23@XZ @ 0x1804729D4 (--B-$ComPtrRef@V-$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAV.c)
 *     ?_HandleAcquireDeviceSource@CDevicesFlow@@AEAAJPEAV?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x1804745CC (-_HandleAcquireDeviceSource@CDevicesFlow@@AEAAJPEAV-$ComPtr@UIDeviceElementSource@@@WRL@Microsof.c)
 */

__int64 __fastcall CDevicesFlow::AcquireDeviceSource(__int64 *a1, int a2, _BYTE *a3, _QWORD *a4)
{
  int v6; // edx
  int v7; // edx
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0LL;
  *a3 = 0;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 6 )
        return 2147549183LL;
      v9 = a1 + 15;
    }
    else
    {
      v9 = a1 + 21;
    }
  }
  else
  {
    v9 = a1 + 27;
  }
  v12 = v9;
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDeviceElementSource>>::operator Microsoft::WRL::ComPtr<IDeviceElementSource> *(&v12);
  return CDevicesFlow::_HandleAcquireDeviceSource(v11, v10, a3, a4);
}
