/*
 * XREFs of ??_ECFolderItemVerb@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFolderItemVerb@@GBI@EAAPEAXI@Z
 *     ?Release@CFolderItemVerb@@UEAAKXZ
 * Callees:
 *     ??1CFolderItemVerb@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFolderItemVerb *__fastcall CFolderItemVerb::`vector deleting destructor'(CFolderItemVerb *this, char a2)
{
  CFolderItemVerb::~CFolderItemVerb(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
