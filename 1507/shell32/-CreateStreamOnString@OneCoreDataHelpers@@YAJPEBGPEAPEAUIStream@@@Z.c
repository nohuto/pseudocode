/*
 * XREFs of ?CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z @ 0x1805E07C4
 * Callers:
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEBG@Z @ 0x1805DF550 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEBG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x1805DF630 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 * Callees:
 *     SHCreateMemoryStream @ 0x18000845C (SHCreateMemoryStream.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall OneCoreDataHelpers::CreateStreamOnString(PCWSTR psz, unsigned __int16 *a2, struct IStream **a3)
{
  int v5; // edi
  const WCHAR *v6; // rdx
  IStream *v7; // rbx
  IStream *pstm; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  v5 = SHCreateMemoryStream(0LL, 0, &pstm);
  if ( v5 >= 0 )
  {
    v6 = psz;
    v7 = pstm;
    v5 = IStream_WriteStr(pstm, v6);
    if ( v5 >= 0 )
    {
      v5 = IStream_Reset(v7);
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&pstm);
        v5 = 0;
        *(_QWORD *)a2 = v7;
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v5;
}
