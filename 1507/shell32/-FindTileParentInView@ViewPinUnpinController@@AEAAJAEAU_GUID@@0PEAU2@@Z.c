/*
 * XREFs of ?FindTileParentInView@ViewPinUnpinController@@AEAAJAEAU_GUID@@0PEAU2@@Z @ 0x1805BE7AC
 * Callers:
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805BEAC0 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAU_GUID@@PEAU5@@Z @ 0x1805BE878 (-FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV-$ComPtr@UITileViewInformation@@.c)
 */

__int64 __fastcall ViewPinUnpinController::FindTileParentInView(
        ViewPinUnpinController *this,
        struct _GUID *a2,
        struct _GUID *a3,
        struct _GUID *a4)
{
  __int64 v7; // rdi
  int TileParentInViewRecursive; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0LL;
  *a4 = GUID_NULL;
  v7 = *((_QWORD *)this + 2);
  v12 = (__int128)*a3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  TileParentInViewRecursive = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v7 + 64LL))(
                                v7,
                                &v12,
                                &v14);
  v9 = TileParentInViewRecursive;
  if ( TileParentInViewRecursive >= 0 )
  {
    TileParentInViewRecursive = ViewPinUnpinController::FindTileParentInViewRecursive(
                                  this,
                                  &v14,
                                  a2,
                                  a4,
                                  v12,
                                  *((_QWORD *)&v12 + 1));
    v9 = TileParentInViewRecursive;
    if ( TileParentInViewRecursive >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 558LL;
  }
  else
  {
    v10 = 557LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)TileParentInViewRecursive);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  return v9;
}
