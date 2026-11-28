/*
 * XREFs of ?RuntimeClassInitialize@CImageActiveSurface@@QEAAJPEAUIDCompositionDevice@@PEBUMBFAsset@@PEAVCMotionBackgroundData@@KK@Z @ 0x1805630E4
 * Callers:
 *     ??$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAKAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIActiveSurface@@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAK4@Z @ 0x18055DFEC (--$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsse.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetAssetHeaderAndDataPtr@UMBFImageAssetHeader@@@CMotionBackgroundData@@QEAAJPEAUMBFImageAssetHeader@@PEAPEBEPEAIPEBUMBFAsset@@@Z @ 0x180562E1C (--$GetAssetHeaderAndDataPtr@UMBFImageAssetHeader@@@CMotionBackgroundData@@QEAAJPEAUMBFImageAsset.c)
 *     ?_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z @ 0x1805631BC (-_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z.c)
 */

int __fastcall CImageActiveSurface::RuntimeClassInitialize(
        CImageActiveSurface *this,
        struct IDCompositionDevice *a2,
        const struct MBFAsset *a3,
        struct CMotionBackgroundData *a4,
        unsigned int a5,
        unsigned int a6)
{
  int result; // eax
  int v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  *(_OWORD *)((char *)this + 24) = *(_OWORD *)a3;
  *(_OWORD *)((char *)this + 40) = *((_OWORD *)a3 + 1);
  result = CMotionBackgroundData::GetAssetHeaderAndDataPtr<MBFImageAssetHeader>(
             (__int64)a4,
             (__int64)this + 56,
             &v12,
             &v11,
             (__int64)this + 24);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
    result = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, _QWORD, _QWORD, __int64, int, char *))(*(_QWORD *)a2 + 64LL))(
               a2,
               *((unsigned int *)this + 14),
               *((unsigned int *)this + 15),
               87LL,
               1,
               (char *)this + 72);
    if ( result >= 0 )
      return CImageActiveSurface::_DrawBitmapToSurface(this, a4, a5, a6, *((_BYTE *)a3 + 4) & 1);
  }
  return result;
}
