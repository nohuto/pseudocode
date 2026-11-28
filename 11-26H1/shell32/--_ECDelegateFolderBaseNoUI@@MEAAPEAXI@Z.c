/*
 * XREFs of ??_ECDelegateFolderBaseNoUI@@MEAAPEAXI@Z @ 0x18053E8D8
 * Callers:
 *     ??_ECDelegateFolderBaseNoUI@@OBI@EAAPEAXI@Z @ 0x18053E890 (--_ECDelegateFolderBaseNoUI@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x18053E830 (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 */

CDelegateFolderBaseNoUI *__fastcall CDelegateFolderBaseNoUI::`vector deleting destructor'(
        CDelegateFolderBaseNoUI *this,
        char a2)
{
  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
