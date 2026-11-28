/*
 * XREFs of ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x1802AAE90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumExplorerCommandOverDPA@@MEAA@XZ @ 0x1802AAE30 (--1CEnumExplorerCommandOverDPA@@MEAA@XZ.c)
 */

CEnumExplorerCommandOverDPA *__fastcall CEnumExplorerCommandOverDPA::`vector deleting destructor'(
        CEnumExplorerCommandOverDPA *this,
        char a2)
{
  CEnumExplorerCommandOverDPA::~CEnumExplorerCommandOverDPA(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
