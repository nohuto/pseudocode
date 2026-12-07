/*
 * XREFs of ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 * Callers:
 *     ?AdjustEdgyFrameInputDest@CTouchProcessor@@QEAAXPEAXUtagINPUTDEST@@@Z
 *     ?ClearPendingMouseMoveSource@QHelper@@YAXAEBVCInputDest@@@Z
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?GetInputMessageSource_OLD@QHelper@@YAPEAUtagINPUT_MESSAGE_SOURCE@@AEBVCInputDest@@@Z
 *     ?GetMouseMoveQPCTime_OLD@QHelper@@YA_KAEBVCInputDest@@@Z
 *     ?GetMouseMoveTime64_OLD@QHelper@@YA_KAEBVCInputDest@@@Z
 *     ?GetPendingMouseMovePoint_OLD@QHelper@@YA?AUtagLOGICALPOINT@@AEBVCInputDest@@@Z
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     ?RemoveMipOverrideOnMouseOwner@CMouseProcessor@@QEAAXXZ
 *     ?SetMouseDeviceHandle_OLD@QHelper@@YAXAEBVCInputDest@@PEBU_InputDeviceHandle@@@Z
 *     ?SetMouseMovePoint_OLD@QHelper@@YAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@@Z
 *     ?SetMouseMoveTimes_OLD@QHelper@@YAXAEBVCInputDest@@_K1@Z
 *     ?SetPendingMouseMoveData@QHelper@@YAXAEBVCInputDest@@AEAU_PendingMouseMove@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CInputDest::GetQueue(__int64 a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  __int64 v4; // rax
  __int64 v5; // rax

  v2 = 0LL;
  if ( *(_DWORD *)a1 )
  {
    if ( a2 )
    {
      v3 = a2 - 1;
      if ( v3 )
      {
        if ( v3 == 1 )
        {
          goto LABEL_5;
        }
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 681);
      }
    }
    else if ( *(_DWORD *)(a1 + 92) == 2 )
    {
LABEL_5:
      if ( *(_DWORD *)(a1 + 92) )
      {
        v4 = *(_QWORD *)(a1 + 80);
        if ( v4 )
        {
          v5 = *(_QWORD *)(v4 + 16);
        }
        else
        {
          v5 = 0LL;
        }
        if ( v5 )
        {
          return *(_QWORD *)(v5 + 464);
        }
      }
    }
    return v2;
  }
  return 0LL;
}
