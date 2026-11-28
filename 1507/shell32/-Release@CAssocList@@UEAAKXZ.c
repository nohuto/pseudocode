/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x180030700
 * Callers:
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x18002F460 (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     AssocCreateForClasses @ 0x18002FC30 (AssocCreateForClasses.c)
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x18002FDA0 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x180166580 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x1802170C0 (CreateAndInitAssocList.c)
 * Callees:
 *     ??_GCAssocList@@QEAAPEAXI@Z @ 0x180030824 (--_GCAssocList@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocList::Release(CAssocList *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CAssocList::`scalar deleting destructor'(this, a2);
  return v2;
}
