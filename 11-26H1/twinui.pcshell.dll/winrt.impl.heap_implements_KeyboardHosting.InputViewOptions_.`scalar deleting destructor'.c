/*
 * XREFs of ??_G?$heap_implements@UInputViewOptions@KeyboardHosting@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1InputViewOptions@KeyboardHosting@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::InputViewOptions *__fastcall winrt::impl::heap_implements<KeyboardHosting::InputViewOptions>::`scalar deleting destructor'(
        KeyboardHosting::InputViewOptions *a1,
        char a2)
{
  KeyboardHosting::InputViewOptions::~InputViewOptions(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
  return a1;
}
