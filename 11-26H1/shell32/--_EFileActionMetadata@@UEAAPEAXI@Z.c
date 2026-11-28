/*
 * XREFs of ??_EFileActionMetadata@@UEAAPEAXI@Z @ 0x180333460
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileActionMetadata@@UEAA@XZ @ 0x1801FA88C (--1FileActionMetadata@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

FileActionMetadata *__fastcall FileActionMetadata::`vector deleting destructor'(FileActionMetadata *this, char a2)
{
  FileActionMetadata::~FileActionMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
