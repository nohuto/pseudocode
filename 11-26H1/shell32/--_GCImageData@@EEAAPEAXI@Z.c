/*
 * XREFs of ??_GCImageData@@EEAAPEAXI@Z @ 0x1804556F4
 * Callers:
 *     ?Release@CImageData@@UEAAKXZ @ 0x180177B80 (-Release@CImageData@@UEAAKXZ.c)
 *     ??_ECImageData@@GCA@EAAPEAXI@Z @ 0x180455680 (--_ECImageData@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImageData@@EEAA@XZ @ 0x180141228 (--1CImageData@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CImageData *__fastcall CImageData::`scalar deleting destructor'(CImageData *this, char a2)
{
  CImageData::~CImageData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
