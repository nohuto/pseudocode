/*
 * XREFs of ??_ECManageLibraryDialog@@UEAAPEAXI@Z @ 0x1803ED360
 * Callers:
 *     ??_ECManageLibraryDialog@@WPI@EAAPEAXI@Z @ 0x180170870 (--_ECManageLibraryDialog@@WPI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803ED1C8 (--1CManageLibraryDialog@@UEAA@XZ.c)
 */

CManageLibraryDialog *__fastcall CManageLibraryDialog::`vector deleting destructor'(
        CManageLibraryDialog *this,
        char a2)
{
  CManageLibraryDialog::~CManageLibraryDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
