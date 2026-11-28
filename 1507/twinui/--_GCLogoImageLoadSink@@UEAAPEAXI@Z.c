/*
 * XREFs of ??_GCLogoImageLoadSink@@UEAAPEAXI@Z @ 0x180334950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLogoImageLoadSink@@UEAA@XZ @ 0x1803343FC (--1CLogoImageLoadSink@@UEAA@XZ.c)
 */

CLogoImageLoadSink *__fastcall CLogoImageLoadSink::`scalar deleting destructor'(CLogoImageLoadSink *this, char a2)
{
  CLogoImageLoadSink::~CLogoImageLoadSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
