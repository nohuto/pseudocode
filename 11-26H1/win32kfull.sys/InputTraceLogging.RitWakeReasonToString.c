/*
 * XREFs of ?RitWakeReasonToString@InputTraceLogging@@CAPEBDK@Z
 * Callers:
 *     ?WakeRit@Win32k@InputTraceLogging@@SAXK@Z
 * Callees:
 *     <none>
 */

const char *__fastcall InputTraceLogging::RitWakeReasonToString(int a1)
{
  const char *result; // rax

  switch ( a1 )
  {
    case 1:
      return "Mouse";
    case 2:
      return "Shutdown";
    case 4:
      return "EnableMMCSS";
    case 32:
      return "ConfigUpdate";
    case 64:
      return "GetUserProfile";
  }
  result = "NoReason";
  if ( a1 != -1 )
  {
    return "UNKNOWN";
  }
  return result;
}
