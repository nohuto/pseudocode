/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x180035A30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSendToMenu@@EEAA@XZ @ 0x180035A6C (--1CSendToMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  return this;
}
