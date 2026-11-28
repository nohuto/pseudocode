/*
 * XREFs of ?CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1802F9F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::CreateUIPageForConfiguration(__int64 a1)
{
  *(_BYTE *)(a1 - 24 + 320) = 0;
  return CDevicesFlow::_CreateAndInitializeUIPage();
}
