/*
 * XREFs of FseWskDeregister @ 0x1401BFB70
 * Callers:
 *     PtClientUninitialize @ 0x1401BCEB8 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1401BCF90 (PtSocketClientInitialize.c)
 * Callees:
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 */

PDEVICE_OBJECT *FseWskDeregister()
{
  PDEVICE_OBJECT *result; // rax

  WskDeregister((PWSK_REGISTRATION)gPtClientGlobals);
  g_WskRegistered = 0;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    return (PDEVICE_OBJECT *)WPP_SF_(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xCu,
                               (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids);
  return result;
}
