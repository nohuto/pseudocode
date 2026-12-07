/*
 * XREFs of ?PointerDeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 * Callers:
 *     ?CopyPointerFromContainer@RIM@InputTraceLogging@@SAXQEAURIMDEV@@AEBUtagPOINTEREVENTINT@@@Z
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?InputApc@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBU_IO_STATUS_BLOCK@@@Z
 *     ?PopulateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4tagHPD_TYPE@@GAEBUtagPOINT@@PEBUtagPOINTEREVENTINT@@W4ContactPopulationSource@12@@Z
 *     ?ReadComplete@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMDEV@@PEAU_IO_STATUS_BLOCK@@@Z
 *     ?RimDevicePointerData@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?SkipReadComplete@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMDEV@@@Z
 * Callees:
 *     <none>
 */

const char *__fastcall InputTraceLogging::PointerDeviceTypeToString(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx

  if ( !a1 )
  {
    return "Unknown";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return "SingleTouch";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return "SerialTouch";
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return "ParallelACTouch";
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return "ParallelNullTouch";
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return "IntegratedPen";
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return "ExternalPen";
  }
  if ( v6 == 1 )
  {
    return "Touchpad";
  }
  return "UNKNOWN";
}
