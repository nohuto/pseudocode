/*
 * XREFs of FseWskDeregister
 * Callers:
 *     PtClientUninitialize
 *     PtSocketClientInitialize
 * Callees:
 *     WPP_SF_
 */

WPP_TRACE_CONTROL_BLOCK **FseWskDeregister()
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  WskDeregister((PWSK_REGISTRATION)gPtClientGlobals);
  g_WskRegistered = 0;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_(
                                         WPP_GLOBAL_Control->Logger,
                                         0xCu,
                                         (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids);
  }
  return result;
}
