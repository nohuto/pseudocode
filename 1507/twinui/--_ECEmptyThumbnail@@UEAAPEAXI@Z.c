/*
 * XREFs of ??_ECEmptyThumbnail@@UEAAPEAXI@Z @ 0x180094300
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E630 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 */

CEmptyThumbnail *__fastcall CEmptyThumbnail::`vector deleting destructor'(CEmptyThumbnail *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  *((_DWORD *)this + 143) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
