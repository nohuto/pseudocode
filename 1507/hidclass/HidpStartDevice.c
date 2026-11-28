/*
 * XREFs of HidpStartDevice @ 0x1C001F564
 * Callers:
 *     HidpFdoPnp @ 0x1C0021BF0 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddHidsmEvent @ 0x1C0005918 (HIDSM_AddHidsmEvent.c)
 *     HidpWaitForSignal @ 0x1C0005F04 (HidpWaitForSignal.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0006248 (HidpFdoUpdatePdosInStableState.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     HidpStartAllPingPongs @ 0x1C00072AC (HidpStartAllPingPongs.c)
 *     TraceLoggingIrpPnpFailed @ 0x1C001185C (TraceLoggingIrpPnpFailed.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C0011AA4 (TraceLoggingStartDeviceFailed.c)
 *     HidpQueryDeviceCapabilities @ 0x1C001F480 (HidpQueryDeviceCapabilities.c)
 *     HidpCallDriverSynchronous @ 0x1C00215A0 (HidpCallDriverSynchronous.c)
 *     LogParserError @ 0x1C0025E88 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x1C00263A0 (SetPnpFailureDescription.c)
 */

__int64 __fastcall HidpStartDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v4; // rdi
  int DeviceCapabilities; // eax
  int v6; // edx
  int started; // ebx
  __int64 v8; // rax
  int v9; // edx
  int v10; // edx
  ULONGLONG v12; // rdx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      29,
      (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids);
  }
  v4 = (_QWORD *)(a1 + 32);
  DeviceCapabilities = HidpQueryDeviceCapabilities(*(PDEVICE_OBJECT *)(a1 + 8), (_DWORD *)(a1 + 256));
  started = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(v4[74], v6, 2, 30, (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids, DeviceCapabilities);
    TraceLoggingIrpPnpFailed((const struct _TlgProvider_t *)v4, v12);
  }
  else
  {
    v8 = *(_QWORD *)(v2 + 184);
    *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
    *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
    *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
    *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
    *(_BYTE *)(v8 - 69) = 0;
    started = HidpCallDriverSynchronous(*v4, v2);
    if ( started < 0 )
      goto LABEL_17;
    KeClearEvent((PRKEVENT)v4 + 70);
    HIDSM_AddHidsmEvent((__int64)v4);
    HidpWaitForSignal(v4 + 210, "Start Device", v4);
    started = *((_DWORD *)v4 + 426);
    *((_DWORD *)v4 + 426) = 0;
    if ( started < 0 )
      goto LABEL_17;
    started = HidpStartAllPingPongs((__int64)v4);
  }
  if ( started < 0 )
  {
LABEL_17:
    SetPnpFailureDescription(**(PDEVICE_OBJECT **)(*v4 + 64LL));
    TraceLoggingStartDeviceFailed((const struct _TlgProvider_t *)v4, (unsigned int)started);
    LogParserError(v4);
    goto LABEL_11;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_qd(
      v4[74],
      v9,
      2,
      31,
      (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids,
      (char)v4,
      *((_DWORD *)v4 + 24));
  }
  HidpFdoUpdatePdosInStableState((__int64)v4, 0);
LABEL_11:
  if ( started < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(v4[74], v10, 2, 32, (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids, started);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      2,
      33,
      (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids);
  }
  return (unsigned int)started;
}
