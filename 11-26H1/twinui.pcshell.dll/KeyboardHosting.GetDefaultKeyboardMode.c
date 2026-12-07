/*
 * XREFs of ?GetDefaultKeyboardMode@KeyboardHosting@@YAPEBGXZ
 * Callers:
 *     ?InitializeShellPreferencesDesktop@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?InitializeShellPreferencesDesktop@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall KeyboardHosting::GetDefaultKeyboardMode(KeyboardHosting *this)
{
  const unsigned __int16 *result; // rax
  DWORD pulDeviceForm; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceForm = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, 0LL, &pulDeviceForm);
  result = L"wide";
  if ( pulDeviceForm == 46 )
  {
    return L"controller";
  }
  return result;
}
