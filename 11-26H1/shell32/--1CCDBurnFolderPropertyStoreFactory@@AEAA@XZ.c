/*
 * XREFs of ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ @ 0x18041C7F8
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x18041D780 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18041C728 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 */

void __fastcall CCDBurnFolderPropertyStoreFactory::~CCDBurnFolderPropertyStoreFactory(
        CCDBurnFolderPropertyStoreFactory *this)
{
  *(_QWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
  ILFree(*((LPITEMIDLIST *)this + 2));
  SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
