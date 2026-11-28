/*
 * XREFs of ??_ESearchMetadata@@UEAAPEAXI@Z @ 0x1803334A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SearchMetadata@@UEAA@XZ @ 0x1803320A8 (--1SearchMetadata@@UEAA@XZ.c)
 */

SearchMetadata *__fastcall SearchMetadata::`vector deleting destructor'(SearchMetadata *this, char a2)
{
  SearchMetadata::~SearchMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
