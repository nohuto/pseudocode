/*
 * XREFs of ?Release@CAssocArray@@UEAAKXZ @ 0x180077A00
 * Callers:
 *     CQueryAssociations_CreateInstance @ 0x18002EE5C (CQueryAssociations_CreateInstance.c)
 *     ?Release@CAssocArray@@W7EAAKXZ @ 0x180170C80 (-Release@CAssocArray@@W7EAAKXZ.c)
 *     ?Release@CAssocArray@@WBA@EAAKXZ @ 0x180170C90 (-Release@CAssocArray@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x180077670 (-_Reset@CAssocArray@@AEAAXXZ.c)
 */

__int64 __fastcall CAssocArray::Release(CAssocArray *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    *(_QWORD *)this = &CAssocArray::`vftable'{for `IAssociationArray'};
    *((_QWORD *)this + 1) = &CAssocArray::`vftable'{for `IQueryAssociations'};
    *((_QWORD *)this + 2) = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
    CAssocArray::_Reset(this);
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
