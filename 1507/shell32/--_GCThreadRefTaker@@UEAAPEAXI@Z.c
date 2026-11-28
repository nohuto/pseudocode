/*
 * XREFs of ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x18029A970
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18029A5D0 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

CThreadRefTaker *__fastcall CThreadRefTaker::`scalar deleting destructor'(CThreadRefTaker *this, char a2)
{
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
