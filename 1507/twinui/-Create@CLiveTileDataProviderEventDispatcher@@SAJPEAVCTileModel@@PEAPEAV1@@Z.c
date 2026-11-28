/*
 * XREFs of ?Create@CLiveTileDataProviderEventDispatcher@@SAJPEAVCTileModel@@PEAPEAV1@@Z @ 0x180130370
 * Callers:
 *     ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10 (-Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$Make@VCLiveTileDataProviderEventDispatcher@@AEAPEAUHWND__@@AEAPEAVCTileModel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@12@AEAPEAUHWND__@@AEAPEAVCTileModel@@@Z @ 0x180130424 (--$Make@VCLiveTileDataProviderEventDispatcher@@AEAPEAUHWND__@@AEAPEAVCTileModel@@@Details@WRL@Mi.c)
 *     ?InternalRelease@?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18013049C (-InternalRelease@-$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CLiveTileDataProviderEventDispatcher::Create(
        struct CTileModel *a1,
        struct CLiveTileDataProviderEventDispatcher **a2)
{
  HWND v3; // rdi
  struct CLiveTileDataProviderEventDispatcher *v4; // rsi
  signed int Error; // ebx
  struct CTileModel *v7; // [rsp+50h] [rbp+8h] BYREF
  LONG_PTR dwNewLong; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  *a2 = 0LL;
  v9 = SHCreateWorkerWindowW(CLiveTileDataProviderEventDispatcher::s_WndProc, -3LL, 0LL, 0LL, 0LL, 0LL);
  v3 = (HWND)v9;
  if ( v9 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Microsoft::WRL::Details::Make<CLiveTileDataProviderEventDispatcher,HWND__ * &,CTileModel * &>(&dwNewLong, &v9, &v7);
    v4 = (struct CLiveTileDataProviderEventDispatcher *)dwNewLong;
    if ( dwNewLong )
    {
      Error = 0;
      SetWindowLongPtrW(v3, -21, dwNewLong);
      dwNewLong = 0LL;
      *a2 = v4;
    }
    else
    {
      Error = -2147024882;
    }
    Microsoft::WRL::ComPtr<CLiveTileDataProviderEventDispatcher>::InternalRelease(&dwNewLong);
    if ( Error < 0 && v3 )
      DestroyWindow(v3);
  }
  return (unsigned int)Error;
}
