/*
 * XREFs of ??$CreateElementFromMarkup@VCGridGroupFakeTileHost@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridGroupFakeTileHost@@@Z @ 0x1802E4BD0
 * Callers:
 *     ?_EnsureFakeTileHost@CGridGroup@@AEAAJXZ @ 0x1802E90E4 (-_EnsureFakeTileHost@CGridGroup@@AEAAJXZ.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??0CGridGroupFakeTileHost@@QEAA@XZ @ 0x1802E5740 (--0CGridGroupFakeTileHost@@QEAA@XZ.c)
 */

__int64 __fastcall DuiExtensions::CreateElementFromMarkup<CGridGroupFakeTileHost>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::Element *v5; // rdi
  CGridGroupFakeTileHost *v6; // rax
  DirectUI::Element *v7; // rsi
  int v8; // ebx
  struct DirectUI::Element *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0LL;
  v6 = (CGridGroupFakeTileHost *)DirectUI::AccHAllocAndZero((DirectUI *)0x108);
  v7 = v6;
  if ( v6 )
  {
    CGridGroupFakeTileHost::CGridGroupFakeTileHost(v6);
    v8 = DirectUI::Element::Initialize(v7, 0, 0LL, 0LL);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      v5 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v8 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_DUIresmgrTileView,
           L"GridGroupFakeTileHost",
           v5,
           0LL,
           0LL,
           &v10);
    if ( v8 >= 0 )
    {
      *a4 = v5;
      return (unsigned int)v8;
    }
    DirectUI::Element::Destroy(v5, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v8;
}
