/*
 * XREFs of ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x18002FDA0
 * Callers:
 *     ??1?$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ @ 0x18002E9F0 (--1-$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x180030700 (-Release@CAssocList@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CAssocList::CAssocListEnum::Release(CAssocList::CAssocListEnum *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 2);
  if ( (int)result <= 0 )
  {
    *(_QWORD *)this = &CAssocList::CAssocListEnum::`vftable';
    CAssocList::Release(*((CAssocList **)this + 3));
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
