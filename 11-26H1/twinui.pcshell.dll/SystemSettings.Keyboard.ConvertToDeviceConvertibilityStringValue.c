/*
 * XREFs of SystemSettings::Keyboard::ConvertToDeviceConvertibilityStringValue
 * Callers:
 *     ?get_DeviceConvertibilityData@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall SystemSettings::Keyboard::ConvertToDeviceConvertibilityStringValue(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( !a1 )
  {
    return L"Undetermined";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return L"Enabled";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return L"ImplicitlyDisabled";
  }
  if ( v2 == 1 )
  {
    return L"ExplicitlyDisabled";
  }
  return L"Unknown";
}
