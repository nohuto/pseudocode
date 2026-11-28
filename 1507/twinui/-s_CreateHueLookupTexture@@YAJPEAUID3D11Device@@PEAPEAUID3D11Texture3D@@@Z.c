/*
 * XREFs of ?s_CreateHueLookupTexture@@YAJPEAUID3D11Device@@PEAPEAUID3D11Texture3D@@@Z @ 0x180564024
 * Callers:
 *     ?_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z @ 0x1805631BC (-_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall s_CreateHueLookupTexture(struct ID3D11Device *a1, struct ID3D11Texture3D **a2)
{
  struct ID3D11DeviceVtbl *lpVtbl; // rax
  HRESULT (__stdcall *CreateTexture3D)(ID3D11Device *, const D3D11_TEXTURE3D_DESC *, const D3D11_SUBRESOURCE_DATA *, ID3D11Texture3D **); // rbx
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-19h] BYREF
  _DWORD v9[6]; // [rsp+48h] [rbp-11h] BYREF
  _DWORD v10[10]; // [rsp+60h] [rbp+7h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  ((void (__fastcall *)(struct ID3D11Device *, __int64 *))a1->lpVtbl->GetImmediateContext)(a1, &v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  ((void (__fastcall *)(struct ID3D11Device *, __int64 *))a1->lpVtbl->GetImmediateContext)(a1, &v8);
  memset_0(v10, 0, 0x24uLL);
  lpVtbl = a1->lpVtbl;
  v10[5] = 0;
  v10[7] = 0;
  v10[0] = 16;
  CreateTexture3D = lpVtbl->CreateTexture3D;
  v10[1] = 16;
  v10[2] = 16;
  v10[6] = 8;
  v10[4] = 87;
  v10[3] = 1;
  v6 = ((__int64 (__fastcall *)(struct ID3D11Device *, _DWORD *, _QWORD, struct ID3D11Texture3D **))CreateTexture3D)(
         a1,
         v10,
         0LL,
         a2);
  if ( v6 >= 0 )
  {
    v9[0] = 0;
    v9[1] = 0;
    v9[2] = 0;
    v9[3] = 16;
    v9[4] = 16;
    v9[5] = 16;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *, void *, int, int))(*(_QWORD *)v8 + 384LL))(
      v8,
      *a2,
      0LL,
      v9,
      &unk_1806AD550,
      64,
      1024);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v6;
}
