/*
 * XREFs of ??_GCStartMenuFolderEnumIDList@@UEAAPEAXI@Z @ 0x1805A65A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1805A1860 (-InternalRelease@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CStartMenuFolderEnumIDList *__fastcall CStartMenuFolderEnumIDList::`scalar deleting destructor'(
        CStartMenuFolderEnumIDList *this,
        char a2)
{
  Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
