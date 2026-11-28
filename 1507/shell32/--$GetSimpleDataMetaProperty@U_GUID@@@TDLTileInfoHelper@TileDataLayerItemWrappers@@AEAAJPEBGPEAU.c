/*
 * XREFs of ??$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_GUID@@@Z @ 0x1805DD040
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AF5F8 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B42D8 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 *     ?CanResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@PEAH@Z @ 0x1805BD740 (-CanResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@PEAH@Z.c)
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805BF4C0 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<_GUID>(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  __int64 v3; // rdi
  HRESULT v6; // ebx
  IStream *pstm; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 72);
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, IStream **))(*(_QWORD *)v3 + 96LL))(v3, a2, &pstm);
  if ( v6 >= 0 )
  {
    if ( pstm )
    {
      v6 = IStream_Read(pstm, a3, 0x10u);
      if ( v6 >= 0 )
        v6 = 0;
    }
    else
    {
      v6 = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v6;
}
