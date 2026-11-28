/*
 * XREFs of ?_HandleAcquireDeviceSource@CDevicesFlow@@AEAAJPEAV?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x1804745CC
 * Callers:
 *     ?AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x180472C00 (-AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_HandleAcquireDeviceSource(__int64 a1, LPVOID *a2, _BYTE *a3, LPVOID *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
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
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a2);
  if ( !*a2 )
    v4 = -2147467259;
  *a4 = *a2;
  return v4;
}
