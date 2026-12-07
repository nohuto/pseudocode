/*
 * XREFs of ?RaiseSnapHotkeyResultsUiaNotification@SnapAccessibilityHelpers@@YAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 * Callers:
 *     ?RaiseUiaNotificationForMonitorMove@HotkeyHandler@@AEAAXPEAUHWND__@@IUIntendedHotKeySnapInfo@1@@Z
 *     ?RaiseUiaNotificationForWindowArrangement@HotkeyHandler@@AEAAXPEAUHWND__@@I@Z
 *     SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make__SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification_::_2_::DummyProvider_
 */

void __fastcall SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification(const OLECHAR **a1)
{
  const OLECHAR *v2; // rdx
  IRawElementProviderSimple *v3; // rbx
  HRESULT v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BSTR activityId; // [rsp+48h] [rbp+10h] BYREF
  BSTR displayString; // [rsp+50h] [rbp+18h] BYREF
  IRawElementProviderSimple *provider; // [rsp+58h] [rbp+20h] BYREF

  if ( UiaClientsAreListening() )
  {
    v2 = &pvData;
    if ( *a1 )
    {
      v2 = *a1;
    }
    wil::make_bstr(&displayString, v2);
    wil::make_bstr(&activityId, L"Windows.Shell.SnapComponent.SnapHotKeyResults");
    Microsoft::WRL::Details::Make__SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification_::_2_::DummyProvider_(&provider);
    v3 = provider;
    v4 = UiaRaiseNotificationEvent(
           provider,
           NotificationKind_ActionCompleted,
           NotificationProcessing_ImportantMostRecent,
           displayString,
           activityId);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        144LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapaccessibilityhelpers.cpp",
        (const char *)(unsigned int)v4);
    }
    if ( v3 )
    {
      ((void (__fastcall *)(IRawElementProviderSimple *))v3->lpVtbl->Release)(v3);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&activityId);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&displayString);
  }
}
