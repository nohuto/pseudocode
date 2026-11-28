/*
 * XREFs of ??_GLibraryQueryFolder@@UEAAPEAXI@Z @ 0x18012E830
 * Callers:
 *     ??_ELibraryQueryFolder@@WCA@EAAPEAXI@Z @ 0x18047C740 (--_ELibraryQueryFolder@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1LibraryQueryFolder@@UEAA@XZ @ 0x18012E86C (--1LibraryQueryFolder@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LibraryQueryFolder *__fastcall LibraryQueryFolder::`scalar deleting destructor'(LibraryQueryFolder *this, char a2)
{
  LibraryQueryFolder::~LibraryQueryFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x130);
  return this;
}
