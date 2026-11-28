/*
 * XREFs of HidClassWppEnableCallback @ 0x1800229FC
 * Callers:
 *     WppClassicProviderCallback @ 0x18001FA60 (WppClassicProviderCallback.c)
 *     WppTraceCallback @ 0x180039400 (WppTraceCallback.c)
 * Callees:
 *     HidpWppRundown @ 0x180022F38 (HidpWppRundown.c)
 *     WPP_RECORDER_AND_TRACE_SF__guid_idDd @ 0x18002366C (WPP_RECORDER_AND_TRACE_SF__guid_idDd.c)
 */

_UNKNOWN **__fastcall HidClassWppEnableCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v4; // bl
  PDEVICE_OBJECT v5; // rcx
  _UNKNOWN **result; // rax

  v4 = a3;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (LOBYTE(a2) = 1, (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0)
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    LOBYTE(a2) = 0;
  }
  result = &WPP_RECORDER_INITIALIZED;
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    result = (_UNKNOWN **)WPP_RECORDER_AND_TRACE_SF__guid_idDd(WPP_GLOBAL_Control->AttachedDevice, a2, a3, a4);
  if ( v4 )
    return (_UNKNOWN **)HidpWppRundown(v5, a2, a3);
  return result;
}
