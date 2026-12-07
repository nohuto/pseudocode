/*
 * XREFs of isChildPartition
 * Callers:
 *     ??0CTouchProcessor@@QEAA@XZ
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?GenerateFrameMessages@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@_N@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?Initialize@RootSynthesizedMouseList@InputVirtualization@@SAJXZ
 *     ?InitializeState@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 *     ?PacketCallback@CIVChannel@@AEAAJPEAU_IVSRContext@@@Z
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?QueueFrame@RIM@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?SendFrameToUserMode@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?sHeaderCallback@CIVChannel@@CAJPEAU_IVSRContext@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     IsKeyboardIVEnabled
 *     IsMouseIVEnabled
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 *     NtUserGetInputContainerId
 *     ProcessKeyboardInputWorker
 *     RawInputManagerDeviceObjectCreate
 *     RawInputManagerObjectCreate
 *     RIMChildInputTypeIsVirtualized
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMHandlePowerDeviceArrival
 *     RIMHandlePowerDeviceRemoval
 *     RIMIDECreateDeviceInstancePath
 *     rimQueueCompleteFrame
 *     UnInitializeInputComponents
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

bool __fastcall isChildPartition(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // di
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  v6 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20616) )
  {
    v8 = *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 20620);
    if ( (unsigned int)W32GetCurrentWin32kSessionId() == v8 )
    {
      return *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 20672) == 0;
    }
  }
  return v6;
}
