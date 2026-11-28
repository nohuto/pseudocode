/*
 * XREFs of ??_GHotKeyRegistrationFilter@@UEAAPEAXI@Z @ 0x1800B4820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

HotKeyRegistrationFilter *__fastcall HotKeyRegistrationFilter::`scalar deleting destructor'(
        HotKeyRegistrationFilter *this,
        char a2)
{
  *(_QWORD *)this = &IHotKeyRegistrationFilter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
