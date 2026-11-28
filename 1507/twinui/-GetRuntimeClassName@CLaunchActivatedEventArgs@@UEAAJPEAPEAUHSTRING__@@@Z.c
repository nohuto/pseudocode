/*
 * XREFs of ?GetRuntimeClassName@CLaunchActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180241FB0
 * Callers:
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FA50 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FA60 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FA70 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FA80 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FA90 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FAA0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FAB0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FAC0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FAD0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WMI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014FAE0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WMI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLaunchActivatedEventArgs::GetRuntimeClassName(CLaunchActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.LaunchActivatedEventArgs", 0x3Cu, a2);
}
