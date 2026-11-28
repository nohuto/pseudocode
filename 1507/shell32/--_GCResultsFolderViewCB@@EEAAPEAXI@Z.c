/*
 * XREFs of ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x180359618
 * Callers:
 *     ??_ECResultsFolderViewCB@@GCA@EAAPEAXI@Z @ 0x18016C1F0 (--_ECResultsFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x1803594C0 (--1CResultsFolderViewCB@@EEAA@XZ.c)
 */

CResultsFolderViewCB *__fastcall CResultsFolderViewCB::`scalar deleting destructor'(
        CResultsFolderViewCB *this,
        char a2)
{
  CResultsFolderViewCB::~CResultsFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
