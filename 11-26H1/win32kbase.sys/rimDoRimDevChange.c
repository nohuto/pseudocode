/*
 * XREFs of rimDoRimDevChange
 * Callers:
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMCreateDev
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChangeAsyncWorkItem
 *     RIMFreeSpecificDev
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMIDERemoveInjectionDevice
 *     RIMOnPnpNotification
 *     RIMUnregisterForInput
 * Callees:
 *     ?RimDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChangeCallback
 *     RIMHandlePowerDeviceArrival
 *     RIMHandlePowerDeviceRemoval
 *     RIMUpdateDeviceForInputMode
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimDoRimDevChange(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v6; // edi
  __int64 v7; // r8
  int v8; // r15d
  WPP_TRACE_CONTROL_BLOCK **v9; // rcx
  char v10; // bp
  char v11; // r14
  void *v12; // r9
  __int64 v13; // r8
  int v14; // r15d
  WPP_TRACE_CONTROL_BLOCK **v15; // rcx
  char v16; // bp
  char v17; // r14
  void *v18; // r9

  v3 = a3;
  switch ( (_DWORD)a3 )
  {
    case 1:
LABEL_26:
      LOBYTE(v6) = 1;
      break;
    case 2:
      *(_DWORD *)(a2 + 168) |= 0x40000000u;
      LOBYTE(v6) = 1;
      v14 = RIMHandlePowerDeviceArrival((struct RIMDEV *)a2, a2, a3);
      if ( v14 < 0 )
      {
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v15 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v15 & 1) == 0)
          || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v16 = 0;
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = *(void **)(W32GetUserSessionState(v15, WPP_GLOBAL_Control, v13) + 20504);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            v18,
            4u,
            1u,
            0xEu,
            (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
            v14);
        }
      }
      break;
    case 3:
      v6 = (*(_DWORD *)(a2 + 168) & 0x40000000u) >> 30;
      v8 = RIMHandlePowerDeviceRemoval(a2, a2, a3);
      if ( v8 < 0 )
      {
        v9 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v9 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v9 & 1) == 0)
          || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v10 = 0;
        }
        v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = *(void **)(W32GetUserSessionState(v9, WPP_GLOBAL_Control, v7) + 20504);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            v12,
            4u,
            1u,
            0xFu,
            (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
            v8);
        }
      }
      break;
    default:
      if ( (_DWORD)a3 != 4 )
      {
        if ( (_DWORD)a3 == 5 )
        {
          LOBYTE(v6) = 1;
          RIMUpdateDeviceForInputMode((struct RIMDEV *)a2, *(_DWORD *)(a2 + 1328));
          break;
        }
        if ( (_DWORD)a3 != 6 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 144);
          LOBYTE(v6) = 0;
          break;
        }
      }
      goto LABEL_26;
  }
  InputTraceLogging::RIM::RimDevice((const struct RIMDEV *)a2, v3);
  if ( (_BYTE)v6 )
  {
    rimDoRimDevChangeCallback(a1, a2, v3);
  }
  if ( v3 == 3 )
  {
    *(_DWORD *)(a2 + 168) &= ~0x40000000u;
  }
}
