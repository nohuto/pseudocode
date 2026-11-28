/*
 * XREFs of ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z @ 0x18049198C
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18049520C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x180495520 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x1804967B0 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$call@AEAV_lambda_30c050dc9be2b5b829416e08712c22ad_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_30c050dc9be2b5b829416e08712c22ad_@@@Z @ 0x180223474 (--$call@AEAV_lambda_30c050dc9be2b5b829416e08712c22ad_@@@-$factory_cache_entry@UPropertyValue@Fou.c)
 *     ??R_lambda_30c050dc9be2b5b829416e08712c22ad_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x180223624 (--R_lambda_30c050dc9be2b5b829416e08712c22ad_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall winrt::box_value<bool,0>(_BYTE *a1, char *a2)
{
  _BYTE *v4[3]; // [rsp+20h] [rbp-38h] BYREF
  char v5; // [rsp+38h] [rbp-20h] BYREF

  v4[0] = a1;
  v5 = *a2;
  v4[0] = &v5;
  v4[2] = &qword_180725748;
  _InterlockedIncrement64(&qword_180725748);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics> )
  {
    _lambda_30c050dc9be2b5b829416e08712c22ad_::operator()(
      v4,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>);
    _InterlockedDecrement64(&qword_180725748);
  }
  else
  {
    _InterlockedDecrement64(&qword_180725748);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>::call<_lambda_30c050dc9be2b5b829416e08712c22ad_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)v4);
  }
  return a1;
}
