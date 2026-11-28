/*
 * XREFs of ??$GetAssetHeaderAndDataPtr@UMBFImageAssetHeader@@@CMotionBackgroundData@@QEAAJPEAUMBFImageAssetHeader@@PEAPEBEPEAIPEBUMBFAsset@@@Z @ 0x180562E1C
 * Callers:
 *     ?RuntimeClassInitialize@CImageActiveSurface@@QEAAJPEAUIDCompositionDevice@@PEBUMBFAsset@@PEAVCMotionBackgroundData@@KK@Z @ 0x1805630E4 (-RuntimeClassInitialize@CImageActiveSurface@@QEAAJPEAUIDCompositionDevice@@PEBUMBFAsset@@PEAVCMo.c)
 *     ?s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Texture2D@@@Z @ 0x180564278 (-s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Tex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMotionBackgroundData::GetAssetHeaderAndDataPtr<MBFImageAssetHeader>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4,
        __int64 a5)
{
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // r9d
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // r8d

  *a3 = 0LL;
  *a4 = 0;
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  v8 = *(_DWORD *)(a5 + 12);
  v9 = -2147024809;
  if ( v8 >= 0xC )
  {
    v10 = *(_DWORD *)(a5 + 8);
    v11 = 0LL;
    v12 = -2147019873;
    if ( *(_BYTE *)(a1 + 32) )
    {
      if ( v10 + v8 > *(_DWORD *)(*(_QWORD *)(a1 + 64) + 24LL) )
      {
        v12 = -2147024809;
      }
      else
      {
        v12 = 0;
        v11 = *(_QWORD *)(a1 + 56) + v10;
      }
    }
    v9 = v12;
    *(_QWORD *)a2 = *(_QWORD *)v11;
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(v11 + 8);
    if ( v12 >= 0 )
    {
      v13 = *(_DWORD *)(a5 + 12);
      if ( v13 > 0xC )
      {
        *a3 = v11 + 12;
        *a4 = v13 - 12;
      }
    }
  }
  return v9;
}
