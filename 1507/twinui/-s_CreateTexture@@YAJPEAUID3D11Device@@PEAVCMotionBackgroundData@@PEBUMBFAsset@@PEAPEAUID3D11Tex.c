/*
 * XREFs of ?s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Texture2D@@@Z @ 0x180564278
 * Callers:
 *     ?_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z @ 0x1805631BC (-_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$GetAssetHeaderAndDataPtr@UMBFImageAssetHeader@@@CMotionBackgroundData@@QEAAJPEAUMBFImageAssetHeader@@PEAPEBEPEAIPEBUMBFAsset@@@Z @ 0x180562E1C (--$GetAssetHeaderAndDataPtr@UMBFImageAssetHeader@@@CMotionBackgroundData@@QEAAJPEAUMBFImageAsset.c)
 *     ??0TextureLock@@QEAA@PEAUID3D11DeviceContext@@PEAUID3D11Texture2D@@@Z @ 0x180562ED8 (--0TextureLock@@QEAA@PEAUID3D11DeviceContext@@PEAUID3D11Texture2D@@@Z.c)
 *     ??1TextureLock@@QEAA@XZ @ 0x180562F58 (--1TextureLock@@QEAA@XZ.c)
 *     ?Map@TextureLock@@QEAAJIW4D3D11_MAP@@I@Z @ 0x180563070 (-Map@TextureLock@@QEAAJIW4D3D11_MAP@@I@Z.c)
 *     ?s_DecodeDataIntoBitmap@@YAJPEBEIIPEAPEAUIWICBitmapSource@@@Z @ 0x180564600 (-s_DecodeDataIntoBitmap@@YAJPEBEIIPEAPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall s_CreateTexture(
        struct ID3D11Device *a1,
        struct CMotionBackgroundData *a2,
        const struct MBFAsset *a3,
        struct ID3D11Texture2D **a4)
{
  int AssetHeaderAndData; // r14d
  bool v9; // si
  int v10; // edi
  unsigned int v11; // r15d
  struct ID3D11DeviceVtbl *lpVtbl; // rax
  HRESULT (__stdcall *CreateTexture2D)(ID3D11Device *, const D3D11_TEXTURE2D_DESC *, const D3D11_SUBRESOURCE_DATA *, ID3D11Texture2D **); // rbx
  __int64 v14; // rdx
  enum D3D11_MAP v15; // r8d
  struct IWICBitmapSource *v17; // [rsp+40h] [rbp-79h] BYREF
  struct ID3D11DeviceContext *v18; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int8 *v19; // [rsp+50h] [rbp-69h] BYREF
  int v20; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v21; // [rsp+5Ch] [rbp-5Dh]
  int v22; // [rsp+60h] [rbp-59h]
  __int64 v23; // [rsp+68h] [rbp-51h] BYREF
  unsigned int v24; // [rsp+70h] [rbp-49h]
  _DWORD v25[12]; // [rsp+90h] [rbp-29h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  ((void (__fastcall *)(struct ID3D11Device *, struct ID3D11DeviceContext **))a1->lpVtbl->GetImmediateContext)(a1, &v18);
  AssetHeaderAndData = CMotionBackgroundData::GetAssetHeaderAndDataPtr<MBFImageAssetHeader>(
                         (__int64)a2,
                         (__int64)&v20,
                         &v19,
                         &v17,
                         (__int64)a3);
  v9 = v22 == 0;
  if ( AssetHeaderAndData >= 0 )
  {
    memset_0(v25, 0, 0x2CuLL);
    v10 = v20;
    v11 = v21;
    v25[0] = v20;
    v25[1] = v21;
    v25[3] = 1;
    v25[4] = 87;
    v25[8] = 8;
    v25[7] = !v9 ? 2 : 0;
    lpVtbl = a1->lpVtbl;
    v25[2] = 1;
    v25[5] = 1;
    CreateTexture2D = lpVtbl->CreateTexture2D;
    v25[9] = !v9 ? 0x10000 : 0;
    AssetHeaderAndData = ((__int64 (__fastcall *)(struct ID3D11Device *, _DWORD *, _QWORD, struct ID3D11Texture2D **))CreateTexture2D)(
                           a1,
                           v25,
                           0LL,
                           a4);
    if ( AssetHeaderAndData >= 0 )
    {
      if ( v9 )
      {
        ((void (__fastcall *)(struct ID3D11DeviceContext *, _QWORD, _QWORD, _QWORD, unsigned __int8 *, int, unsigned int))v18->lpVtbl->UpdateSubresource)(
          v18,
          *a4,
          0LL,
          0LL,
          v19,
          4 * v10,
          4 * v10 * v11);
      }
      else
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        AssetHeaderAndData = s_DecodeDataIntoBitmap(v19, 4 * v10, v11, &v17);
        if ( AssetHeaderAndData >= 0 )
        {
          TextureLock::TextureLock((TextureLock *)&v23, v18, *a4);
          AssetHeaderAndData = TextureLock::Map((TextureLock *)&v23, v14, v15);
          if ( AssetHeaderAndData >= 0 )
            AssetHeaderAndData = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD, _QWORD, __int64))v17->lpVtbl->CopyPixels)(
                                   v17,
                                   0LL,
                                   v24,
                                   v11 * v24,
                                   v23);
          TextureLock::~TextureLock((TextureLock *)&v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)AssetHeaderAndData;
}
