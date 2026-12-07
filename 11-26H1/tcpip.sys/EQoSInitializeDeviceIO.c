/*
 * XREFs of EQoSInitializeDeviceIO
 * Callers:
 *     NlStartup
 * Callees:
 *     EQoSRegisterDevice
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall EQoSInitializeDeviceIO(
        _DRIVER_OBJECT *a1,
        PDEVICE_OBJECT *a2,
        __int64 (__fastcall **a3)(__int64 a1, _IRP *a2))
{
  int v4; // eax
  unsigned int v5; // ebx

  v4 = EQoSRegisterDevice(a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids, v4);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids);
    }
    *a3 = EQoSDispatchControl;
  }
  return v5;
}
