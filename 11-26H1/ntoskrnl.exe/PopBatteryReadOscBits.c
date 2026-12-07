/*
 * XREFs of PopBatteryReadOscBits
 * Callers:
 *     PopBatteryInitPhaseTwo
 * Callees:
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     PopReadRegKeyValue
 */

__int64 PopBatteryReadOscBits()
{
  __int64 result; // rax
  int v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  LOBYTE(word_140F116C0) = 0;
  result = PopReadRegKeyValue(
             (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters",
             L"BatteryFeaturesGranted",
             4uLL,
             0,
             &v1);
  if ( (int)result >= 0 )
  {
    LOBYTE(word_140F116C0) = v1 & 1;
    result = Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline();
    if ( (_DWORD)result )
    {
      if ( !(_BYTE)word_140F116C0 || (HIBYTE(word_140F116C0) = 1, (v1 & 2) == 0) )
      {
        HIBYTE(word_140F116C0) = 0;
      }
      v1 = 0;
      result = PopReadRegKeyValue(
                 L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager",
                 L"PopBatteryTestFlags",
                 4uLL,
                 0,
                 &v1);
      if ( (int)result >= 0 && (v1 & 1) != 0 )
      {
        word_140F116C0 = 257;
      }
    }
  }
  return result;
}
