/*
 * XREFs of _dynamic_initializer_for__c_bootSystemId__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     atexit
 */

int dynamic_initializer_for__c_bootSystemId__()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[0] = L"SystemId_boot";
  v1[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SystemId_boot");
  winrt::hstring::hstring(&c_bootSystemId, (__int64)v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_bootSystemId__);
}
