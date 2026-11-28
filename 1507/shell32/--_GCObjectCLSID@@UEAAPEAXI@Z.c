/*
 * XREFs of ??_GCObjectCLSID@@UEAAPEAXI@Z @ 0x1804A6E30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CObjectCLSID *__fastcall CObjectCLSID::`scalar deleting destructor'(CObjectCLSID *this, char a2)
{
  *(_QWORD *)this = &CObjectCLSID::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
