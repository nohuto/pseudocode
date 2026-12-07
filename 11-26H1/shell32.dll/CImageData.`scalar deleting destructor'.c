/*
 * XREFs of ??_GCImageData@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECImageData@@GCA@EAAPEAXI@Z
 *     ?Release@CImageData@@UEAAKXZ
 * Callees:
 *     ??1CImageData@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImageData *__fastcall CImageData::`scalar deleting destructor'(CImageData *this, char a2)
{
  CImageData::~CImageData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  }
  return this;
}
