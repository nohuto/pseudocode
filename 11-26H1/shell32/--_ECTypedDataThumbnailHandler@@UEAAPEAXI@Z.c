/*
 * XREFs of ??_ECTypedDataThumbnailHandler@@UEAAPEAXI@Z @ 0x180391580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTypedDataThumbnailHandler@@UEAA@XZ @ 0x180391524 (--1CTypedDataThumbnailHandler@@UEAA@XZ.c)
 */

CTypedDataThumbnailHandler *__fastcall CTypedDataThumbnailHandler::`vector deleting destructor'(
        CTypedDataThumbnailHandler *this,
        char a2)
{
  CTypedDataThumbnailHandler::~CTypedDataThumbnailHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
