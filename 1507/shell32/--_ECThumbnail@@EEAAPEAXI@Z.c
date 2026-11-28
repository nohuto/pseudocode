/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1802AD3B0
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1802AE9A0 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x1802AD228 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
