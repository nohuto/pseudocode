/*
 * XREFs of ??$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUCPoint@Geometry@@@Z @ 0x1805C1A10
 * Callers:
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805BF4C0 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 *     ?LoadTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagPOINT@@@Z @ 0x1805C1E38 (-LoadTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@PEAPEAG@Z @ 0x1805DE990 (-GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProp.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<Geometry::CPoint>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4)
{
  __int64 v7; // rcx
  int PerViewPropertyName; // eax
  int v9; // ebx
  __int64 v10; // rdi
  HRESULT v11; // eax
  IStream *pstm; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  PerViewPropertyName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewPropertyName(v7, 1LL, a3, &v14);
  v9 = PerViewPropertyName;
  if ( PerViewPropertyName >= 0 )
  {
    pstm = 0LL;
    v10 = *(_QWORD *)(a1 + 72);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, IStream **))(*(_QWORD *)v10 + 96LL))(v10, v14, &pstm);
    if ( v9 >= 0 )
    {
      if ( pstm )
      {
        v11 = IStream_Read(pstm, a4, 8u);
        v9 = v11;
        if ( v11 >= 0 )
          v9 = 0;
        else
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x18E,
            (__int64)"Shell\\inc\\TileDataLayerItemWrappers.h",
            (const char *)(unsigned int)v11);
      }
      else
      {
        v9 = -2147023728;
      }
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x18A,
      (__int64)"Shell\\inc\\TileDataLayerItemWrappers.h",
      (const char *)(unsigned int)PerViewPropertyName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v9;
}
