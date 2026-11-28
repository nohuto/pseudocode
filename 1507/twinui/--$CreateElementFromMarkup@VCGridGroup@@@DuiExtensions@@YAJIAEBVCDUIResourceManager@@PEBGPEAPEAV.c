/*
 * XREFs of ??$CreateElementFromMarkup@VCGridGroup@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridGroup@@@Z @ 0x1802E4B0C
 * Callers:
 *     ?CreateFromMarkup@CGridGroup@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1802E61C4 (-CreateFromMarkup@CGridGroup@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??0CGridGroup@@QEAA@XZ @ 0x1802E5544 (--0CGridGroup@@QEAA@XZ.c)
 *     ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0 (-Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DuiExtensions::CreateElementFromMarkup<CGridGroup>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::Element *v5; // rsi
  CGridGroup *v6; // rax
  CGridGroup *v7; // rdi
  unsigned int v8; // edx
  struct DirectUI::Element *v9; // r8
  unsigned int *v10; // r9
  int v11; // ebx
  struct DirectUI::Element *v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  v5 = 0LL;
  v6 = (CGridGroup *)DirectUI::AccHAllocAndZero((DirectUI *)0x260);
  v7 = v6;
  if ( v6 )
  {
    CGridGroup::CGridGroup(v6);
    v11 = CGridGroup::Initialize(v7, v8, v9, v10);
    if ( v11 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      v5 = v7;
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v11 >= 0 )
  {
    v11 = CDUIResourceManager::CreateElement(
            (CDUIResourceManager *)g_DUIresmgrTileViewGroup,
            L"GridGroup",
            v5,
            0LL,
            0LL,
            &v13);
    if ( v11 >= 0 )
    {
      *a4 = v5;
      return (unsigned int)v11;
    }
    DirectUI::Element::Destroy(v5, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v11;
}
