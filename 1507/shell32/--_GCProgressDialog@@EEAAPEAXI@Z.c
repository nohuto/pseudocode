/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18000C408
 * Callers:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18000C2D0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x18016B4A0 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18000C34C (--1CProgressDialog@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
