/*
 * XREFs of ?CreateDCompDevice@DesktopWallpaperHelpers@@SAJPEAPEAUIDCompositionDevice@@@Z @ 0x18056D0B0
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180253268 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F26DC (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 */

__int64 __fastcall DesktopWallpaperHelpers::CreateDCompDevice(struct IDCompositionDevice **a1)
{
  D3D_DRIVER_TYPE *v1; // rsi
  int v3; // edi
  HRESULT v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int Device2; // eax
  _DWORD v9[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+90h] [rbp+30h] BYREF
  ID3D11Device *ppDevice; // [rsp+98h] [rbp+38h] BYREF
  ID3D11DeviceContext *ppImmediateContext; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+48h] BYREF

  *a1 = 0LL;
  v1 = (D3D_DRIVER_TYPE *)v9;
  v14 = 0LL;
  ppDevice = 0LL;
  ppImmediateContext = 0LL;
  v3 = 0;
  v9[0] = 1;
  v9[1] = 5;
  do
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
    v4 = D3D11CreateDevice(0LL, *v1, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, &ppImmediateContext);
    if ( v4 >= 0 )
      goto LABEL_6;
    ++v3;
    ++v1;
  }
  while ( (unsigned __int64)v3 < 2 );
  if ( v4 < 0 )
  {
    v5 = (unsigned int)v4;
    v6 = 99LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
      (const char *)v5);
    goto LABEL_13;
  }
LABEL_6:
  Device2 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(&ppDevice, &v14);
  v4 = Device2;
  if ( Device2 < 0 )
  {
    v6 = 100LL;
LABEL_10:
    v5 = (unsigned int)Device2;
    goto LABEL_11;
  }
  Device2 = DCompositionCreateDevice2(v14, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, a1);
  v4 = Device2;
  if ( Device2 < 0 )
  {
    v6 = 101LL;
    goto LABEL_10;
  }
  v4 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v4;
}
