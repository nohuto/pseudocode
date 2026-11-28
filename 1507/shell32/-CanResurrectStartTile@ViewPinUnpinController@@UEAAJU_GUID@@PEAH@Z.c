/*
 * XREFs of ?CanResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@PEAH@Z @ 0x1805BD740
 * Callers:
 *     <none>
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsValidViewWithParent@@YAJPEAUIVisualElementEnumerator@@AEAU_GUID@@@Z @ 0x1805BEDAC (-IsValidViewWithParent@@YAJPEAUIVisualElementEnumerator@@AEAU_GUID@@@Z.c)
 *     ??$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_GUID@@@Z @ 0x1805DD040 (--$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU.c)
 */

__int64 __fastcall ViewPinUnpinController::CanResurrectStartTile(
        ViewPinUnpinController *this,
        struct _GUID *a2,
        int *a3)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v8; // xmm0
  struct IVisualElementEnumerator *v9; // rdi
  int v10; // eax
  struct IVisualElementEnumerator *v12; // [rsp+20h] [rbp-59h] BYREF
  struct ITileInfo *v13; // [rsp+28h] [rbp-51h] BYREF
  __int128 v14; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v15[80]; // [rsp+40h] [rbp-39h] BYREF
  struct _GUID v16; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v12 = 0LL;
  *a3 = 1;
  v5 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  v6 = (*(__int64 (__fastcall **)(__int64, struct IVisualElementEnumerator **))(*(_QWORD *)v5 + 24LL))(v5, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = (__int128)*a2;
    v13 = 0LL;
    v9 = v12;
    v14 = v8;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
    v10 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, struct ITileInfo **))(*(_QWORD *)v9 + 48LL))(
            v9,
            &v14,
            &v13);
    v7 = v10;
    if ( v10 >= 0 )
    {
      TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
        v13);
      if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<_GUID>(
                  v15,
                  L"AppResolver_ParentViewForResurrection",
                  &v16) >= 0 )
        *a3 = IsValidViewWithParent(v12, &v16);
      v7 = 0;
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v15);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x213,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x211,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return v7;
}
