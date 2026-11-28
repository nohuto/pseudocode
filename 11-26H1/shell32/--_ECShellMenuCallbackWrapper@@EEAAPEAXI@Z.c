/*
 * XREFs of ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z @ 0x18055D370
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@G7EAAPEAXI@Z @ 0x18055D360 (--_ECShellMenuCallbackWrapper@@G7EAAPEAXI@Z.c)
 *     ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x18055DC70 (-Release@CShellMenuCallbackWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellMenuCallbackWrapper@@EEAA@XZ @ 0x18055D298 (--1CShellMenuCallbackWrapper@@EEAA@XZ.c)
 */

CShellMenuCallbackWrapper *__fastcall CShellMenuCallbackWrapper::`vector deleting destructor'(
        CShellMenuCallbackWrapper *this,
        char a2)
{
  CShellMenuCallbackWrapper::~CShellMenuCallbackWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
