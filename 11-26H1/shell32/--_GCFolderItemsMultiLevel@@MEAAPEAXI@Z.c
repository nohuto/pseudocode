/*
 * XREFs of ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x180550D40
 * Callers:
 *     ??_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z @ 0x180550D20 (--_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z @ 0x180550D30 (--_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180551590 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x180550C5C (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 */

CFolderItemsMultiLevel *__fastcall CFolderItemsMultiLevel::`scalar deleting destructor'(
        CFolderItemsMultiLevel *this,
        char a2)
{
  CFolderItemsMultiLevel::~CFolderItemsMultiLevel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
