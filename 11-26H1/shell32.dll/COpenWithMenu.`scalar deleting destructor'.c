/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
