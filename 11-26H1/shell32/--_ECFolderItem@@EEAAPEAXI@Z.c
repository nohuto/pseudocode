/*
 * XREFs of ??_ECFolderItem@@EEAAPEAXI@Z @ 0x18009447C
 * Callers:
 *     ??_ECFolderItem@@GCI@EAAPEAXI@Z @ 0x18054F290 (--_ECFolderItem@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFolderItem@@EEAA@XZ @ 0x1800944B8 (--1CFolderItem@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFolderItem *__fastcall CFolderItem::`vector deleting destructor'(CFolderItem *this, char a2)
{
  CFolderItem::~CFolderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
