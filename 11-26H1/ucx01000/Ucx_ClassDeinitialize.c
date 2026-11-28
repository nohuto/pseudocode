/*
 * XREFs of Ucx_ClassDeinitialize @ 0x140015930
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 */

_UNKNOWN **Ucx_ClassDeinitialize()
{
  _UNKNOWN **result; // rax

  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return (_UNKNOWN **)WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->DeviceExtension,
                            5,
                            8,
                            23,
                            (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids);
  }
  return result;
}
