/*
 * XREFs of ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x1802517B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800CB7C8 (--1CCollapsingClient@@MEAA@XZ.c)
 */

CCollapsingClient *__fastcall CCollapsingClient::`scalar deleting destructor'(CCollapsingClient *this, char a2)
{
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
