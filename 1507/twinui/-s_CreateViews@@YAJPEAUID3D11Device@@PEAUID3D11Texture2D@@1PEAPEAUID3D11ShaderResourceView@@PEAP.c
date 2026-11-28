/*
 * XREFs of ?s_CreateViews@@YAJPEAUID3D11Device@@PEAUID3D11Texture2D@@1PEAPEAUID3D11ShaderResourceView@@PEAPEAUID3D11RenderTargetView@@@Z @ 0x1805644A4
 * Callers:
 *     ?_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z @ 0x1805631BC (-_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall s_CreateViews(
        struct ID3D11Device *a1,
        struct ID3D11Texture2D *a2,
        struct ID3D11Texture2D *a3,
        struct ID3D11ShaderResourceView **a4,
        struct ID3D11RenderTargetView **a5)
{
  int v9; // ebx
  struct ID3D11ShaderResourceView *v10; // rbx
  struct ID3D11RenderTargetView *v11; // rbx
  struct ID3D11ShaderResourceView *v13; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-38h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  _QWORD v16[4]; // [rsp+40h] [rbp-20h] BYREF
  struct ID3D11RenderTargetView *v17; // [rsp+80h] [rbp+20h] BYREF

  v13 = 0LL;
  v17 = 0LL;
  v16[1] = 0x100000000LL;
  v16[0] = 0x400000057LL;
  v16[2] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v9 = ((__int64 (__fastcall *)(struct ID3D11Device *, struct ID3D11Texture2D *, _QWORD *, struct ID3D11ShaderResourceView **))a1->lpVtbl->CreateShaderResourceView)(
         a1,
         a2,
         v16,
         &v13);
  if ( v9 >= 0 )
  {
    v14[1] = 0LL;
    v14[0] = 0x400000057LL;
    v15 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v9 = ((__int64 (__fastcall *)(struct ID3D11Device *, struct ID3D11Texture2D *, _QWORD *, struct ID3D11RenderTargetView **))a1->lpVtbl->CreateRenderTargetView)(
           a1,
           a3,
           v14,
           &v17);
    if ( v9 >= 0 )
    {
      v10 = v13;
      if ( v13 )
      {
        ((void (__fastcall *)(struct ID3D11ShaderResourceView *))v13->lpVtbl->AddRef)(v13);
        v10 = v13;
      }
      *a4 = v10;
      v11 = v17;
      if ( v17 )
      {
        ((void (__fastcall *)(struct ID3D11RenderTargetView *))v17->lpVtbl->AddRef)(v17);
        v11 = v17;
      }
      *a5 = v11;
      v9 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v9;
}
