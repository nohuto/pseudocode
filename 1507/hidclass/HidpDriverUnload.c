/*
 * XREFs of HidpDriverUnload @ 0x1C0026800
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 *     DerefDriverExt @ 0x1C0021CF8 (DerefDriverExt.c)
 */

_LIST_ENTRY **__fastcall HidpDriverUnload(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **result; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      2,
      25,
      (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids);
  result = DerefDriverExt(a1);
  if ( result )
    result = (_LIST_ENTRY **)((__int64 (__fastcall *)(_LIST_ENTRY *))result[33])(a1);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return (_LIST_ENTRY **)WPP_RECORDER_SF_(
                             WPP_GLOBAL_Control->DeviceExtension,
                             5,
                             2,
                             26,
                             (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids);
  return result;
}
