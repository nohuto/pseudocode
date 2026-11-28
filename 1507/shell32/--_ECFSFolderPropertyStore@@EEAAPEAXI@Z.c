/*
 * XREFs of ??_ECFSFolderPropertyStore@@EEAAPEAXI@Z @ 0x1804790A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFSFolderPropertyStore *__fastcall CFSFolderPropertyStore::`vector deleting destructor'(
        CFSFolderPropertyStore *this,
        char a2)
{
  *(_QWORD *)this = &CFSFolderPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CFSFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *(_QWORD *)this = &CFSFolderPropertyStoreBase::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CFSFolderPropertyStoreBase::`vftable'{for `IObjectWithClassIdentity'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
