/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18052D754
 * Callers:
 *     ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoadResult@1@@Z @ 0x18039FD80 (-s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoa.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@PEAPEAUHBITMAP__@@@Z @ 0x18052C97C (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@PEAPEAUHBITMAP_.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x18052CE58 (-GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z.c)
 *     ?GetMrtContrast@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@XZ @ 0x18052D5F4 (-GetMrtContrast@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@XZ.c)
 *     ?GetTile@ImmersiveIcons@@YAJPEBGPEAPEAUITileInfo@@@Z @ 0x18052D648 (-GetTile@ImmersiveIcons@@YAJPEBGPEAPEAUITileInfo@@@Z.c)
 */

__int64 __fastcall ImmersiveIcons::LoadImmersiveIcon(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        unsigned int a5,
        ImmersiveIcons *a6,
        struct tagSIZE *a7)
{
  LONG cx; // r13d
  struct ITileInfo **v11; // r8
  int Tile; // eax
  unsigned int v13; // r14d
  __int64 v14; // rdx
  struct tagSIZE v15; // r9
  struct ITileInfo *v17; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  WCHAR v22[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v17 = 0LL;
  cx = a4.cx;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Tile = ImmersiveIcons::GetTile(a6, (const unsigned __int16 *)&v17, v11);
  v13 = Tile;
  if ( Tile < 0 )
  {
    v14 = 298LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)Tile);
    goto LABEL_8;
  }
  *(struct tagSIZE *)&v18 = a2;
  *((struct tagSIZE *)&v18 + 1) = a3;
  LODWORD(v19) = cx;
  HIDWORD(v19) = ImmersiveIcons::GetMrtContrast();
  memset_0(v22, 0, 0x20AuLL);
  v20 = v18;
  v21 = v19;
  Tile = ImmersiveIcons::GetIconData(a6, v17, (unsigned __int16 *)&v20, (__int64)v22);
  v13 = Tile;
  if ( Tile < 0 )
  {
    v14 = 307LL;
    goto LABEL_7;
  }
  Tile = ImmersiveIcons::CreateIconBitmap(this, a2, a3, v15, v17, v22, a7);
  v13 = Tile;
  if ( Tile < 0 )
  {
    v14 = 309LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v13;
}
