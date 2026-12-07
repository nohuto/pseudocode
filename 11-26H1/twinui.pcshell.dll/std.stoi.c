/*
 * XREFs of ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetTargetAppExtensionHelper@CopilotHotkeyManager@@AEAA?AUPropertyDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertySet@Collections@Foundation@Windows@winrt@@@Z
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()
 *     GetColorFromColorString
 *     KeyboardHosting::_anonymous_namespace_::GetColorFromColorString
 * Callees:
 *     <none>
 */

int __fastcall std::stoi(wchar_t *String, wchar_t *a2, __int64 a3)
{
  wchar_t *v3; // rbx
  _DWORD *v4; // rax
  _DWORD *v5; // rdi
  int result; // eax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = String;
  v4 = (_DWORD *)_o__errno(String, a2, a3);
  v5 = v4;
  if ( *((_QWORD *)v3 + 3) > 7uLL )
  {
    v3 = *(wchar_t **)v3;
  }
  EndPtr = 0LL;
  *v4 = 0;
  result = wcstol(v3, &EndPtr, 10);
  if ( v3 == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoi argument");
    __debugbreak();
  }
  if ( *v5 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoi argument out of range");
    __debugbreak();
  }
  return result;
}
