/*
 * XREFs of ??_ECImageDownloader@@EEAAPEAXI@Z @ 0x18021C970
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloader@@EEAA@XZ @ 0x18021C638 (--1CImageDownloader@@EEAA@XZ.c)
 */

CImageDownloader *__fastcall CImageDownloader::`vector deleting destructor'(CImageDownloader *this, char a2)
{
  CImageDownloader::~CImageDownloader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
