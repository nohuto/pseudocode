/*
 * XREFs of RawInputManagerDeviceObjectCreateKernelHandle
 * Callers:
 *     rimCreateDev
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RawInputManagerDeviceObjectCreateKernelHandle(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PHANDLE Handle)
{
  NTSTATUS v5; // ebx

  *Handle = (HANDLE)-1LL;
  if ( a1[1] == 2 )
  {
    v5 = ObOpenObjectByPointer(a1, 0x200u, 0LL, 3u, ExRawInputManagerObjectType, 0, Handle);
    if ( v5 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 687);
    }
  }
  else
  {
    return (unsigned int)-1073741788;
  }
  return (unsigned int)v5;
}
