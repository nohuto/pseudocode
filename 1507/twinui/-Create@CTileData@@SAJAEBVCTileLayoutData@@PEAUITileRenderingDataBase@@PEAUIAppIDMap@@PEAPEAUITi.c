/*
 * XREFs of ?Create@CTileData@@SAJAEBVCTileLayoutData@@PEAUITileRenderingDataBase@@PEAUIAppIDMap@@PEAPEAUITileData@@@Z @ 0x1802BC568
 * Callers:
 *     ?OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B57F0 (-OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCTileData@@AEBVCTileLayoutData@@AEAPEAUITileRenderingDataBase@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileData@@@12@AEBVCTileLayoutData@@AEAPEAUITileRenderingDataBase@@@Z @ 0x1802BC3B8 (--$Make@VCTileData@@AEBVCTileLayoutData@@AEAPEAUITileRenderingDataBase@@@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall CTileData::Create(
        const struct CTileLayoutData *a1,
        struct ITileRenderingDataBase *a2,
        struct IAppIDMap *a3,
        struct ITileData **a4)
{
  int v8; // ebx
  __int64 v9; // rax
  CTileData **v10; // rax
  struct ITileRenderingDataBase *v11; // rdi
  CTileData *v12; // rsi
  LPVOID pv; // [rsp+20h] [rbp-10h] BYREF
  CTileData *v15; // [rsp+28h] [rbp-8h] BYREF
  struct ITileRenderingDataBase *v16; // [rsp+68h] [rbp+38h] BYREF
  int v17; // [rsp+78h] [rbp+48h] BYREF

  v16 = a2;
  *a4 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v8 = (*(__int64 (__fastcall **)(struct ITileRenderingDataBase *, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, &pv);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)a3;
    v17 = 0;
    v8 = (*(__int64 (__fastcall **)(struct IAppIDMap *, LPVOID, int *))(v9 + 24))(a3, pv, &v17);
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)a1 == v17 )
      {
        v10 = Microsoft::WRL::Details::Make<CTileData,CTileLayoutData const &,ITileRenderingDataBase * &>(
                &v15,
                a1,
                &v16);
        v11 = *v10;
        *v10 = 0LL;
        v12 = v15;
        v16 = v11;
        if ( v15 )
        {
          v15 = 0LL;
          (*(void (__fastcall **)(CTileData *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        if ( v11 )
        {
          v8 = 0;
          *a4 = v11;
          v16 = 0LL;
        }
        else
        {
          v8 = -2147024882;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
      else
      {
        v8 = -2147024809;
      }
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)v8;
}
