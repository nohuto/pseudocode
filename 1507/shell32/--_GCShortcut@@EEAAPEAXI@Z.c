/*
 * XREFs of ??_GCShortcut@@EEAAPEAXI@Z @ 0x18052F80C
 * Callers:
 *     ??_ECShortcut@@GBI@EAAPEAXI@Z @ 0x1801746C0 (--_ECShortcut@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x18052FB60 (-Release@CShortcut@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CShortcut *__fastcall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 10);
  *(_QWORD *)this = &CShortcut::`vftable'{for `IShellLinkDual2'};
  *((_QWORD *)this + 1) = &CShortcut::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShortcut::`vftable'{for `CImpIDispatch'};
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
