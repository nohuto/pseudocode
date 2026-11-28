/*
 * XREFs of ?Start@CImageDownloadTask@@UEAAJXZ @ 0x18021D800
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImageDownloadTask::Start(LPCWSTR *this)
{
  HRESULT v2; // ebx
  __int64 v3; // rcx
  LPMONIKER v4; // rdi
  int v5; // eax
  __int64 v6; // rcx
  int Buffer; // [rsp+60h] [rbp+30h] BYREF
  IBindCtx *ppBC; // [rsp+68h] [rbp+38h] BYREF
  LPMONIKER ppmk; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  ppmk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  v2 = CreateURLMonikerEx(0LL, this[6], &ppmk, 1u);
  if ( v2 >= 0 )
  {
    ppBC = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppBC);
    v2 = CreateAsyncBindCtx(0, (IBindStatusCallback *)this - 1, 0LL, &ppBC);
    if ( v2 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
        Template_z(v3, &ConnectedSearch_ImageDownloaderDownloadUrlStart, (const wchar_t *)this[6]);
      v11 = 0LL;
      v4 = ppmk;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      v5 = ((__int64 (__fastcall *)(LPMONIKER, IBindCtx *, _QWORD, GUID *, __int64 *))v4->BindToStorage)(
             v4,
             ppBC,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &v11);
      v2 = v5;
      if ( v5 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
          Template_zq(v6, &ConnectedSearch_ImageDownloaderDownloadUrlStop, (const wchar_t *)this[6], v5);
      }
      else if ( !_InterlockedCompareExchange(&CImageDownloadTask::s_fMaxConnPerServerSet, 1, 0) )
      {
        Buffer = 10;
        InternetSetOptionW(0LL, 0x49u, &Buffer, 4u);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppBC);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  return (unsigned int)v2;
}
