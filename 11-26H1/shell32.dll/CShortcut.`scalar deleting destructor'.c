/*
 * XREFs of ??_GCShortcut@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECShortcut@@GBI@EAAPEAXI@Z
 *     ?Release@CShortcut@@UEAAKXZ
 * Callees:
 *     ??1CShortcut@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShortcut *__fastcall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  CShortcut::~CShortcut(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
