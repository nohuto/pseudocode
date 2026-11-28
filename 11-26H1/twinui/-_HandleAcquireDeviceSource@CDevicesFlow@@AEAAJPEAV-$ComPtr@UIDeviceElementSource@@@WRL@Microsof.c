/*
 * XREFs of ?_HandleAcquireDeviceSource@CDevicesFlow@@AEAAJPEAV?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x1802FB280
 * Callers:
 *     ?AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x1802F9A60 (-AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_HandleAcquireDeviceSource(__int64 a1, LPVOID *a2, _BYTE *a3, LPVOID *a4)
{
  LPVOID v7; // rcx
  __int64 result; // rax

  *a3 = 0;
  *a4 = 0LL;
  if ( !*a2
    && CoCreateInstance(
         &GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
         0LL,
         1u,
         &GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
         a2) >= 0 )
  {
    *a3 = 1;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a2);
  v7 = *a2;
  result = 2147500037LL;
  *a4 = *a2;
  if ( v7 )
    return 0LL;
  return result;
}
