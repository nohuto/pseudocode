/*
 * XREFs of ??$GetSimpleDataMetaProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAH@Z @ 0x1805DCFA0
 * Callers:
 *     sub_1805C133C @ 0x1805C133C (sub_1805C133C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<int>(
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
      v6 = IStream_Read(pstm, a3, 4u);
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
