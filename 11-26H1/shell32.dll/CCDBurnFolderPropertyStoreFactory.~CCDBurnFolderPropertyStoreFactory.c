/*
 * XREFs of ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z
 */

void __fastcall CCDBurnFolderPropertyStoreFactory::~CCDBurnFolderPropertyStoreFactory(
        CCDBurnFolderPropertyStoreFactory *this)
{
  *(_QWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
  ILFree(*((LPITEMIDLIST *)this + 2));
  SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
}
