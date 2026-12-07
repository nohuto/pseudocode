/*
 * XREFs of ?HandleRemoteLocalDeviceDetached@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecutingInSensorHostingProcess@CBaseInput@@IEBA_NXZ
 *     ?SensorInitialized@CBaseInput@@IEAA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectCreateKernelHandle
 *     RIMDirectStopDeviceClassNotifications
 */

__int64 __fastcall CBaseInput::HandleRemoteLocalDeviceDetached(CBaseInput *this)
{
  HANDLE *v1; // rdi
  unsigned int v3; // ebp
  HANDLE *v4; // rsi
  _DWORD *v5; // rcx
  char *v6; // rcx
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  v1 = (HANDLE *)((char *)this + 8);
  v3 = -1073741823;
  v4 = (HANDLE *)((char *)this + 8);
  Handle = 0LL;
  if ( !*((_QWORD *)this + 1) )
  {
    goto LABEL_2;
  }
  if ( !CBaseInput::SensorInitialized(this) )
  {
    v4 = (HANDLE *)((char *)this + 8);
LABEL_2:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1402);
  }
  if ( CBaseInput::ExecutingInSensorHostingProcess(this) )
  {
    v6 = (char *)*v1;
    Handle = *v1;
  }
  else
  {
    v5 = (_DWORD *)*((_QWORD *)this + 2);
    if ( v5 )
    {
      RawInputManagerObjectCreateKernelHandle(v5, 3u, 0, 0, &Handle);
    }
    v6 = (char *)Handle;
  }
  if ( v6 )
  {
    v3 = RIMDirectStopDeviceClassNotifications(v6);
    if ( Handle != *v4 )
    {
      ZwClose(Handle);
    }
  }
  return v3;
}
