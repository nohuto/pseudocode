/*
 * XREFs of DpiAcquireCoreSyncAccessSafe
 * Callers:
 *     ?Acquire@AUTO_ADAPTER_LOCK@@QEAAJXZ
 *     ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 *     ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 *     ?DpiBrightness3Get@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_OUT@@@Z
 *     ?DpiBrightness3GetCaps@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?DpiBrightness3GetNitRanges@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT@@@Z
 *     ?DpiBrightness3Set@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_SET_IN@@@Z
 *     ?DpiBrightness3SetBacklightOptimization@@YAJPEAXKW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 *     ?DpiBrightnessIfGet@@YAJPEAXPEAE@Z
 *     ?DpiBrightnessIfGetBacklightReduction@@YAJPEAXPEAU_DXGK_BACKLIGHT_INFO@@@Z
 *     ?DpiBrightnessIfGetCaps@@YAJPEAXPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?DpiBrightnessIfGetPossible@@YAJPEAXKPEAE1@Z
 *     ?DpiBrightnessIfSet@@YAJPEAXE@Z
 *     ?DpiBrightnessIfSetBacklightOptimization@@YAJPEAXW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 *     ?DpiBrightnessIfSetState@@YAJPEAXPEAU_DXGK_BRIGHTNESS_STATE@@@Z
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?DpiBrightnessStopDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     DpiFdoDestroyRelatedObjects
 *     DpiFdoHandleDisplayDetectControl
 *     DpiFdoInitializeGpuVirtualization
 *     DpiFdoQueryAdapterInfoIntegratedDisplay
 *     DpiFdoStartAdapter
 *     DpiFdoThermalActiveCooling
 *     DpiFdoThermalPassiveCooling
 *     DpiGdoDispatchInternalIoctl
 *     DpiPanelBufferingSetAutomaticPolicy
 *     DpiPanelBufferingSetOverrideState
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchIoctl
 *     DpiPdoDispatchPnp
 *     DpiPdoRemovePdoObjects
 *     DpiPdoSetDevicePower
 *     DxgkHandleMiracastEscape
 *     DxgkPowerOnOffMonitor
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiIsPowerRuntimeDStateTransition
 *     DxgkAcquireAdapterCoreSync
 */

__int64 __fastcall DpiAcquireCoreSyncAccessSafe(PDEVICE_OBJECT a1, char a2)
{
  _QWORD *DeviceExtension; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  char IsPowerRuntimeDStateTransition; // al
  __int64 v7; // r8
  int v8; // r9d
  unsigned int v9; // edi

  DeviceExtension = a1->DeviceExtension;
  v4 = DeviceExtension[4];
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_BYTE *)(v5 + 482) )
  {
    DpiCheckForOutstandingD3Requests(*(_QWORD *)(v4 + 64));
  }
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)(v5 + 3928), 1u);
  if ( *(_DWORD *)(v5 + 236) == 6 || *(_DWORD *)(v5 + 240) == 6 || *(_DWORD *)(v5 + 4120) == 3 )
  {
    v9 = -1073741810;
    WdLogSingleEntry2(3LL, *(_QWORD *)(v5 + 24), -1073741810LL);
    WdLogGlobalForLineNumber = 147;
  }
  else if ( *((_DWORD *)DeviceExtension + 4) == 1953656900
         && (*((_DWORD *)DeviceExtension + 5) == 6
          || *((_DWORD *)DeviceExtension + 5) == 5
          || *((_DWORD *)DeviceExtension + 5) == 2) )
  {
    IsPowerRuntimeDStateTransition = DpiIsPowerRuntimeDStateTransition(v5);
    if ( IsPowerRuntimeDStateTransition || v8 != 1 && *(_DWORD *)(v5 + 284) == 1 )
    {
      if ( *(_QWORD *)(v5 + 4032) )
      {
        if ( !IsPowerRuntimeDStateTransition || !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304384) )
        {
          v9 = 0;
          DxgkAcquireAdapterCoreSync(*(_QWORD *)(v5 + 4032), (a2 == 1) + 1, v7);
          return v9;
        }
        v9 = -1073741661;
        WdLogSingleEntry2(3LL, *(_QWORD *)(v5 + 24), -1073741661LL);
        WdLogGlobalForLineNumber = 195;
      }
      else
      {
        v9 = -1073741661;
        WdLogSingleEntry2(3LL, *(_QWORD *)(v5 + 24), -1073741661LL);
        WdLogGlobalForLineNumber = 185;
      }
    }
    else
    {
      v9 = -1073741661;
      WdLogSingleEntry2(3LL, *(_QWORD *)(v5 + 24), -1073741661LL);
      WdLogGlobalForLineNumber = 176;
    }
  }
  else
  {
    v9 = -1073741637;
    WdLogSingleEntry2(2LL, DeviceExtension[3], -1073741637LL);
    WdLogGlobalForLineNumber = 209;
  }
  if ( *(_BYTE *)(v5 + 482) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v5 + 24));
  }
  ExReleaseResourceLite((PERESOURCE)(v5 + 3928));
  KeLeaveCriticalRegion();
  return v9;
}
