/*
 * XREFs of ??0?$basic_string_view@GU?$char_traits@G@std@@@std@@QEAA@QEBG@Z
 * Callers:
 *     ?HandleProviderAppLaunchResult@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBU?$IAsyncOperation@_N@Foundation@56@@Z
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

__int64 __fastcall std::basic_string_view<unsigned short>::basic_string_view<unsigned short,std::char_traits<unsigned short>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r8

  *a1 = a2;
  v2 = std::_WChar_traits<wchar_t>::length(a2);
  *(_QWORD *)(v3 + 8) = v2;
  return v3;
}
