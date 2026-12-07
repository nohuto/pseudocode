/*
 * XREFs of DeviceConvertibilityHelpers::GetConvertibleSlateMode
 * Callers:
 *     ?TranslateFallbackSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@W4456789@@Z
 * Callees:
 *     <none>
 */

bool *__fastcall DeviceConvertibilityHelpers::GetConvertibleSlateMode(bool *a1)
{
  bool v2; // zf
  int v4; // [rsp+58h] [rbp+10h] BYREF
  DWORD v5; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\PriorityControl",
         L"ConvertibleSlateMode",
         0x10u,
         0LL,
         &v4,
         &v5) )
  {
    a1[1] = 0;
  }
  else
  {
    v2 = v4 == 0;
    a1[1] = 1;
    *a1 = !v2;
  }
  return a1;
}
