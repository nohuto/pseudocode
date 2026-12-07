/*
 * XREFs of RawInputManagerObjectCreateKernelHandle
 * Callers:
 *     ?GetKernelHandleToRimObj@CHidInput@@QEAAJPEAPEAX@Z
 *     ?HandleRemoteLocalDeviceDetached@CBaseInput@@AEAAJXZ
 *     RIMIDECreatePseudoHIDDevice
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 *     RIMOnDestroyMonitor
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RawInputManagerObjectCreateKernelHandle(
        _DWORD *a1,
        ACCESS_MASK a2,
        unsigned __int8 a3,
        KPROCESSOR_MODE AccessMode,
        PHANDLE Handle)
{
  NTSTATUS v5; // ebx

  *Handle = (HANDLE)-1LL;
  if ( a1[1] == 1 )
  {
    v5 = ObOpenObjectByPointer(a1, 2 * a3 + 512, 0LL, a2, ExRawInputManagerObjectType, AccessMode, Handle);
    if ( v5 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 780);
    }
  }
  else
  {
    return (unsigned int)-1073741788;
  }
  return (unsigned int)v5;
}
