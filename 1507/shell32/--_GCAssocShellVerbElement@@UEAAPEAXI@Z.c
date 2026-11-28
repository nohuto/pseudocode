/*
 * XREFs of ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800058B0
 * Callers:
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x180004FE0 (-Release@CAssocElement@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x180031C00 (-Release@CAssocShellElement@@UEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CAssocShellVerbElement *__fastcall CAssocShellVerbElement::`scalar deleting destructor'(
        CAssocShellVerbElement *this,
        char a2)
{
  __int64 v2; // rdi
  unsigned int (*v5)(CAssocShellElement *__hidden); // rsi

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    v5 = *(unsigned int (**)(CAssocShellElement *__hidden))(*(_QWORD *)v2 + 16LL);
    if ( v5 == CAssocShellElement::Release )
      CAssocShellElement::Release(*((CAssocShellElement **)this + 5));
    else
      ((void (__fastcall *)(_QWORD))v5)(*((_QWORD *)this + 5));
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((char *)this + 32);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IShellItemArray>((char *)this + 24);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
