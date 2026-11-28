/*
 * XREFs of ??_ECPortraitTileLayoutResolver@@UEAAPEAXI@Z @ 0x1805C2990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CItemLayoutResolver@@UEAA@XZ @ 0x1805C63CC (--1CItemLayoutResolver@@UEAA@XZ.c)
 */

CPortraitTileLayoutResolver *__fastcall CPortraitTileLayoutResolver::`vector deleting destructor'(
        CPortraitTileLayoutResolver *this,
        char a2)
{
  __int64 v4; // rsi

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 31);
  v4 = *((_QWORD *)this + 30);
  if ( v4 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CItemLayoutResolver::~CItemLayoutResolver(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
