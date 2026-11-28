/*
 * XREFs of ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x18045E760
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x18045E594 (--1CMCSearchJob@@UEAA@XZ.c)
 */

CMCSearchJob *__fastcall CMCSearchJob::`vector deleting destructor'(CMCSearchJob *this, char a2)
{
  CMCSearchJob::~CMCSearchJob(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
