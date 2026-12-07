/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ
 * Callees:
 *     ??1CFolderMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return this;
}
