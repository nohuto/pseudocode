/*
 * XREFs of ?_Reset@CAssocArray@@AEAAXXZ @ 0x180077670
 * Callers:
 *     ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x1800779A0 (-SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z.c)
 *     ?Release@CAssocArray@@UEAAKXZ @ 0x180077A00 (-Release@CAssocArray@@UEAAKXZ.c)
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1804106C0 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAssocArray::_Reset(CAssocArray *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  LocalFree(*((HLOCAL *)this + 7));
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 40) = 0;
}
