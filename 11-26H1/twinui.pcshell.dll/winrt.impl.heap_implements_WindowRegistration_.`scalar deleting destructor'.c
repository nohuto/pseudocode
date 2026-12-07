/*
 * XREFs of ??_G?$heap_implements@VWindowRegistration@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowRegistration@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

WindowRegistration *__fastcall winrt::impl::heap_implements<WindowRegistration>::`scalar deleting destructor'(
        WindowRegistration *a1,
        char a2)
{
  WindowRegistration::~WindowRegistration(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  }
  return a1;
}
