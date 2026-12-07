/*
 * XREFs of ??$make_self@UTabTipAdapter@KeyboardHosting@@PEAVTouchKeyboardExperienceManager@@PEAUIShellKeyboardHostingPolicy@2Shell@Internal@Windows@@PEAUIDesktopKeyboardHostingPolicy@2567@$$T@winrt@@YA?AU?$com_ptr@UTabTipAdapter@KeyboardHosting@@@0@$$QEAPEAVTouchKeyboardExperienceManager@@$$QEAPEAUIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@$$QEAPEAUIDesktopKeyboardHostingPolicy@4567@$$QEA$$T@Z
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??0?$heap_implements@UTabTipAdapter@KeyboardHosting@@@impl@winrt@@QEAA@PEAUIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@PEAUIShellKeyboardHostingPolicy@4567@PEAUIDesktopKeyboardHostingPolicy@4567@PEAUIInputInjectionValidityHelper@4567@@Z
 *     ??2@YAPEAX_K@Z
 */

KeyboardHosting::TabTipAdapter **__fastcall winrt::make_self<KeyboardHosting::TabTipAdapter,TouchKeyboardExperienceManager *,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *,std::nullptr_t>(
        KeyboardHosting::TabTipAdapter **a1,
        _QWORD *a2,
        struct Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy **a3,
        struct Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy **a4,
        __int64 *a5)
{
  KeyboardHosting::TabTipAdapter *v10; // [rsp+50h] [rbp+8h]

  v10 = (KeyboardHosting::TabTipAdapter *)operator new(1072LL);
  *a1 = winrt::impl::heap_implements<KeyboardHosting::TabTipAdapter>::heap_implements<KeyboardHosting::TabTipAdapter>(
          v10,
          (struct Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost *)((*a2 + 200LL) & -(__int64)(*a2 != 0LL)),
          *a3,
          *a4,
          *a5);
  return a1;
}
