/*
 * XREFs of ??_GCFolderItems@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECFolderItems@@OBA@EAAPEAXI@Z
 *     ??_ECFolderItems@@OCA@EAAPEAXI@Z
 *     ?Release@CFolderItems@@UEAAKXZ
 * Callees:
 *     ??1CFolderItems@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFolderItems *__fastcall CFolderItems::`scalar deleting destructor'(CFolderItems *this, char a2)
{
  CFolderItems::~CFolderItems(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
