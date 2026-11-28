/*
 * XREFs of ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x180397A10
 * Callers:
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1801142A0 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x18039793C (--1CPerfTrackProvider@@EEAA@XZ.c)
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::`vector deleting destructor'(CPerfTrackProvider *this, char a2)
{
  CPerfTrackProvider::~CPerfTrackProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
