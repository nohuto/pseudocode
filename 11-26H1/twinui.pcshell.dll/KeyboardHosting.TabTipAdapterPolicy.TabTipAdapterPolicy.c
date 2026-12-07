/*
 * XREFs of ??0TabTipAdapterPolicy@KeyboardHosting@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VTabTipAdapterPolicy@KeyboardHosting@@V12@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Details@WRL@Microsoft@@YAJPEAPEAVTabTipAdapterPolicy@KeyboardHosting@@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0?$atomic@_N@std@@QEAA@_N@Z
 *     ??0?$atomic@W4AnimationType@@@std@@QEAA@W4AnimationType@@@Z
 *     ??0?$atomic@W4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@@@std@@QEAA@W4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@QEAA@XZ
 *     ??0?$map@IUSize@Foundation@Windows@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@@5@@std@@QEAA@XZ
 *     ??0?$map@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@UIDesktopKeyboardHostingPolicy@5678@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??0MonitorInformation@KeyboardHosting@@QEAA@XZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@@Z
 */

// Hidden C++ exception states: #wind=9
KeyboardHosting::TabTipAdapterPolicy *__fastcall KeyboardHosting::TabTipAdapterPolicy::TabTipAdapterPolicy(
        KeyboardHosting::TabTipAdapterPolicy *this)
{
  _QWORD *v2; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy,Microsoft::WRL::FtmBase>(this);
  *(_QWORD *)this = &KeyboardHosting::TabTipAdapterPolicy::`vftable'{for `Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy'};
  *((_QWORD *)this + 1) = &KeyboardHosting::TabTipAdapterPolicy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &KeyboardHosting::TabTipAdapterPolicy::`vftable'{for `Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy'};
  *((_QWORD *)this + 3) = &KeyboardHosting::TabTipAdapterPolicy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  std::map<unsigned int,std::wstring>::map<unsigned int,std::wstring>((_QWORD *)this + 9);
  std::map<unsigned int,std::wstring>::map<unsigned int,std::wstring>((_QWORD *)this + 11);
  *((_DWORD *)this + 26) = 1000;
  *((_DWORD *)this + 27) = 100000;
  *((_QWORD *)this + 14) = L"LastTipXPositionOnScreen";
  *((_QWORD *)this + 15) = L"LastTipYPositionOnScreen";
  *((_QWORD *)this + 16) = L"LastTipXPositionIsPositive";
  *((_QWORD *)this + 17) = L"LastTipYPositionIsPositive";
  *((_OWORD *)this + 9) = 0LL;
  *((_OWORD *)this + 10) = 0LL;
  *((_OWORD *)this + 11) = 0LL;
  *((_OWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  KeyboardHosting::MonitorInformation::MonitorInformation((KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 232));
  KeyboardHosting::MonitorInformation::MonitorInformation((KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 320));
  KeyboardHosting::MonitorInformation::MonitorInformation((KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 408));
  *((_DWORD *)this + 124) = 0;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(96LL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 63) = v2;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 7LL;
  *((_QWORD *)this + 69) = 8LL;
  *((_DWORD *)this + 124) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>>>>>::_Assign_grow(
    (__int64)this + 520,
    0x10uLL,
    *((_QWORD *)this + 63));
  *((_QWORD *)this + 70) = 0LL;
  *((_BYTE *)this + 568) = 0;
  *(_QWORD *)((char *)this + 572) = 0LL;
  *((_BYTE *)this + 580) = 0;
  std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>((_QWORD *)this + 73);
  std::map<unsigned int,Windows::Foundation::Size>::map<unsigned int,Windows::Foundation::Size>((_QWORD *)this + 75);
  *((_DWORD *)this + 154) = -1;
  *(_QWORD *)((char *)this + 620) = 0LL;
  std::atomic<bool>::atomic<bool>((_BYTE *)this + 628, 1);
  std::atomic<bool>::atomic<bool>((_BYTE *)this + 629, 0);
  std::atomic<enum Windows::Internal::Shell::TouchKeyboard::TapInvokeSettingValue>::atomic<enum Windows::Internal::Shell::TouchKeyboard::TapInvokeSettingValue>((_DWORD *)this + 158);
  *((_QWORD *)this + 80) = 0LL;
  *((_BYTE *)this + 648) = 0;
  std::atomic<bool>::atomic<bool>((_BYTE *)this + 649, 0);
  std::atomic<enum AnimationType>::atomic<enum AnimationType>((_DWORD *)this + 163);
  *((_DWORD *)this + 164) = 0;
  *((_BYTE *)this + 660) = 0;
  *(_OWORD *)((char *)this + 664) = 0LL;
  *((_DWORD *)this + 170) = 0;
  std::atomic<bool>::atomic<bool>((_BYTE *)this + 684, 0);
  std::atomic<bool>::atomic<bool>((_BYTE *)this + 685, 1);
  std::wstring::wstring((__int64)this + 688);
  *((_QWORD *)this + 90) = 0LL;
  *((_QWORD *)this + 91) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  return this;
}
