/*
 * XREFs of ??$box_value@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x1804918F0
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18049520C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x180495520 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x1804967B0 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$call@AEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@Z @ 0x180223344 (--$call@AEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@-$factory_cache_entry@UPropertyValue@Fou.c)
 *     ??R_lambda_3146bb45523abf006cbc7b7c6db096b7_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x1802236A8 (--R_lambda_3146bb45523abf006cbc7b7c6db096b7_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::box_value<std::chrono::duration<__int64,std::ratio<1,10000000>>,0>(_QWORD *a1, _QWORD *a2)
{
  __int64 *v4[3]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = a1;
  v5 = (_QWORD *)*a2;
  v4[0] = (__int64 *)&v5;
  v4[2] = &qword_180725748;
  _InterlockedIncrement64(&qword_180725748);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics> )
  {
    _lambda_3146bb45523abf006cbc7b7c6db096b7_::operator()(
      v4,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>);
    _InterlockedDecrement64(&qword_180725748);
  }
  else
  {
    _InterlockedDecrement64(&qword_180725748);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>::call<_lambda_3146bb45523abf006cbc7b7c6db096b7_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)v4);
  }
  return a1;
}
