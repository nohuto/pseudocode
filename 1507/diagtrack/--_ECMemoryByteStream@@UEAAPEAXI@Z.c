/*
 * XREFs of ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x1800CED00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800CED38 (--1CMemoryByteStream@@UEAA@XZ.c)
 */

CMemoryByteStream *__fastcall CMemoryByteStream::`vector deleting destructor'(CMemoryByteStream *this, char a2)
{
  CMemoryByteStream::~CMemoryByteStream(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
