/*
 * XREFs of ??_ECBackstackApp@@EEAAPEAXI@Z @ 0x18016B870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBackstackApp@@EEAA@XZ @ 0x18016B840 (--1CBackstackApp@@EEAA@XZ.c)
 */

CBackstackApp *__fastcall CBackstackApp::`vector deleting destructor'(CBackstackApp *this, char a2)
{
  CBackstackApp::~CBackstackApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
