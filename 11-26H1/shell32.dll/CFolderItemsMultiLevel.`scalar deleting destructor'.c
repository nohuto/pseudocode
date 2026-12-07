/*
 * XREFs of ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z
 *     ??_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ
 * Callees:
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFolderItemsMultiLevel *__fastcall CFolderItemsMultiLevel::`scalar deleting destructor'(
        CFolderItemsMultiLevel *this,
        char a2)
{
  CFolderItemsMultiLevel::~CFolderItemsMultiLevel(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
