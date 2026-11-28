/*
 * XREFs of ??_GCFolderCustomize@@AEAAPEAXI@Z @ 0x18024F83C
 * Callers:
 *     ?Release@CFolderCustomize@@UEAAKXZ @ 0x18024FAB0 (-Release@CFolderCustomize@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFolderCustomize *__fastcall CFolderCustomize::`scalar deleting destructor'(CFolderCustomize *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CFolderCustomize::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CFolderCustomize::`vftable'{for `IShellPropSheetExt'};
  CoTaskMemFree(*((LPVOID *)this + 3));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 139);
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 4);
  v2 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
