/*
 * XREFs of ??_G?$heap_implements@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *__fastcall winrt::impl::heap_implements<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::`scalar deleting destructor'(
        SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *a1,
        char a2)
{
  SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::~TouchKeyboardTapInvokeSetting(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x80);
  }
  return a1;
}
