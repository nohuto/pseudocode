/*
 * XREFs of ??0?$heap_implements@UTabTipAdapter@KeyboardHosting@@@impl@winrt@@QEAA@PEAUIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@PEAUIShellKeyboardHostingPolicy@4567@PEAUIDesktopKeyboardHostingPolicy@4567@PEAUIInputInjectionValidityHelper@4567@@Z
 * Callers:
 *     ??$make_self@UTabTipAdapter@KeyboardHosting@@PEAVTouchKeyboardExperienceManager2@@PEAUIShellKeyboardHostingPolicy@2Shell@Internal@Windows@@PEAUIDesktopKeyboardHostingPolicy@2567@PEAUIInputInjectionValidityHelper@2567@@winrt@@YA?AU?$com_ptr@UTabTipAdapter@KeyboardHosting@@@0@$$QEAPEAVTouchKeyboardExperienceManager2@@$$QEAPEAUIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@$$QEAPEAUIDesktopKeyboardHostingPolicy@4567@$$QEAPEAUIInputInjectionValidityHelper@4567@@Z
 *     ??$make_self@UTabTipAdapter@KeyboardHosting@@PEAVTouchKeyboardExperienceManager@@PEAUIShellKeyboardHostingPolicy@2Shell@Internal@Windows@@PEAUIDesktopKeyboardHostingPolicy@2567@$$T@winrt@@YA?AU?$com_ptr@UTabTipAdapter@KeyboardHosting@@@0@$$QEAPEAVTouchKeyboardExperienceManager@@$$QEAPEAUIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@$$QEAPEAUIDesktopKeyboardHostingPolicy@4567@$$QEA$$T@Z
 * Callees:
 *     ??0TabTipAdapter@KeyboardHosting@@QEAA@PEAUIInputExperienceHost@1Shell@Internal@Windows@@PEAUIShellKeyboardHostingPolicy@1345@PEAUIDesktopKeyboardHostingPolicy@1345@PEAUIInputInjectionValidityHelper@1345@@Z
 */

KeyboardHosting::TabTipAdapter *__fastcall winrt::impl::heap_implements<KeyboardHosting::TabTipAdapter>::heap_implements<KeyboardHosting::TabTipAdapter>(
        KeyboardHosting::TabTipAdapter *a1,
        struct Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost *a2,
        struct Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *a3,
        struct Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *a4)
{
  KeyboardHosting::TabTipAdapter::TabTipAdapter(a1, a2, a3, a4);
  *(_QWORD *)a1 = &winrt::impl::heap_implements<KeyboardHosting::TabTipAdapter>::`vftable'{for `winrt::impl::producer_convert<KeyboardHosting::TabTipAdapter,IMessageProxyReconnectAdapterOwner,void>'};
  *((_QWORD *)a1 + 1) = &KeyboardHosting::TabTipAdapter::`vftable'{for `winrt::impl::producer_convert<KeyboardHosting::TabTipAdapter,IRemoteTabTipAdapter,void>'};
  *((_QWORD *)a1 + 2) = &winrt::impl::heap_implements<KeyboardHosting::TabTipAdapter>::`vftable';
  return a1;
}
