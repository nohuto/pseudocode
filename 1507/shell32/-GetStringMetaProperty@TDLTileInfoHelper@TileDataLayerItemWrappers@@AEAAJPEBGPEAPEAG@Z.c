/*
 * XREFs of ?GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z @ 0x18004D2E8
 * Callers:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x18004D388 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetStringMetaProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // rdi
  HRESULT Str; // ebx
  IStream *pstm; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 9);
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&pstm);
  Str = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, IStream **))(*(_QWORD *)v4 + 96LL))(v4, a2, &pstm);
  if ( Str >= 0 )
  {
    if ( pstm )
    {
      Str = IStream_ReadStr(pstm, a3);
      if ( Str >= 0 )
        Str = 0;
    }
    else
    {
      Str = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&pstm);
  return (unsigned int)Str;
}
