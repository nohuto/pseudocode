/*
 * XREFs of DpiQueryMiniportInterface
 * Callers:
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?DpiBrightnessSetupInterfaceV2@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiBrightnessStartDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiFdoInitializePanelBufferControl@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     DpiFdoHandleQueryThermalInterface
 *     DpiFdoInitializeDisplayDiagnostics
 *     DpiFdoInitializeDP
 *     DpiFdoInitializeFdo
 *     DpiFdoInitializeGpuVirtualization
 *     DpiFdoInitializeMipiDsi
 *     DpiFdoStartAdapter
 *     DpiFeatureStartDevice
 * Callees:
 *     DpiDxgkDdiQueryInterface
 */

__int64 __fastcall DpiQueryMiniportInterface(
        struct _DEVICE_OBJECT *a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        int a5,
        unsigned __int64 a6)
{
  _QWORD *DeviceExtension; // rcx
  unsigned int v7; // ebx
  int Interface; // eax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-18h]

  DeviceExtension = a1->DeviceExtension;
  v7 = -1073741637;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( *(_QWORD *)(DeviceExtension[5] + 256LL) )
  {
    WORD4(v10) = a3;
    v11 = a6;
    *(_QWORD *)&v10 = a2;
    WORD5(v10) = a4;
    LODWORD(v12) = -1;
    Interface = DpiDxgkDdiQueryInterface(DeviceExtension[5], DeviceExtension[6], (__int128 **)&v10);
    v7 = Interface;
    if ( Interface < 0 )
    {
      WdLogSingleEntry1(4LL, Interface);
      WdLogGlobalForLineNumber = 2528;
    }
  }
  return v7;
}
