/*
 * XREFs of ?IsCompatibilityKeyboardEnabled@KeyboardHosting@@YA_NXZ
 * Callers:
 *     ?UpdateFullLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 */

char __fastcall KeyboardHosting::IsCompatibilityKeyboardEnabled(KeyboardHosting *this)
{
  bool *v1; // rax
  char v2; // bl
  bool *v3; // rax
  bool v5; // [rsp+30h] [rbp+8h] BYREF
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = KeyboardHosting::TryReadBool(
         &v5,
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
         L"EnableCompatibilityKeyboard");
  v2 = 0;
  if ( v1[1] && *v1 )
  {
    return 1;
  }
  v3 = KeyboardHosting::TryReadBool(
         &v6,
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
         L"EnableCompatibilityKeyboard");
  if ( v3[1] && *v3 )
  {
    return 1;
  }
  return v2;
}
