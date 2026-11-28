/*
 * XREFs of ?GetRuntimeClassName@CDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EBD90
 * Callers:
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CE10 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CE20 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CE30 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CE40 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CE50 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CE60 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CE70 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CE80 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::GetRuntimeClassName(CDeviceActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.DeviceActivatedEventArgs", 0x3Cu, a2);
}
