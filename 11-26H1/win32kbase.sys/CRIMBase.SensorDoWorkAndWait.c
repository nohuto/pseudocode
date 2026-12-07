/*
 * XREFs of ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 * Callers:
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ProcessPTPMouseInput@CHidInput@@QEAAXPEAXPEAU_MOUSE_INPUT_DATA@@_K2K@Z
 * Callees:
 *     ?GetWorkAndWait@SensorDispatcherObject@CRIMBase@@QEBA?AVDoWorkAndWait@2@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

int __fastcall CRIMBase::SensorDoWorkAndWait(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  int result; // eax
  PVOID v6; // rbx
  PRKEVENT v7; // rdi
  PRKEVENT Event; // [rsp+30h] [rbp-18h] BYREF
  PVOID Object; // [rsp+38h] [rbp-10h]

  v2 = a2;
  if ( a2 >= 0x13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 461);
  }
  v4 = 56 * (v2 + 3) + a1;
  if ( *(_DWORD *)(v4 + 8) == 19 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 466);
  }
  if ( *(_DWORD *)(v4 + 8) != (_DWORD)v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 468);
  }
  result = CRIMBase::SensorDispatcherObject::GetWorkAndWait(v4, (__int64)&Event);
  v6 = Object;
  v7 = Event;
  if ( Object || Event )
  {
    KeSetEvent(Event, 1, 0);
    result = KeWaitForSingleObject(v6, WrUserRequest, 0, 0, 0LL);
    if ( v7 )
    {
      result = ObfDereferenceObject(v7);
    }
    if ( v6 )
    {
      return ObfDereferenceObject(v6);
    }
  }
  return result;
}
