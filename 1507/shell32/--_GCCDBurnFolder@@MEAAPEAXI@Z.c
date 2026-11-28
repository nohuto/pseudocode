/*
 * XREFs of ??_GCCDBurnFolder@@MEAAPEAXI@Z @ 0x18039AC50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x18039AB70 (--1CCDBurnFolder@@MEAA@XZ.c)
 */

CCDBurnFolder *__fastcall CCDBurnFolder::`scalar deleting destructor'(CCDBurnFolder *this, char a2)
{
  CCDBurnFolder::~CCDBurnFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
