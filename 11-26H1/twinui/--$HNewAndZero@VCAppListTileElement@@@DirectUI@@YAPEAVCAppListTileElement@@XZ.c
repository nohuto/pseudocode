/*
 * XREFs of ??$HNewAndZero@VCAppListTileElement@@@DirectUI@@YAPEAVCAppListTileElement@@XZ @ 0x18025634C
 * Callers:
 *     ??$CreateAndInit@VCAppListTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180256250 (--$CreateAndInit@VCAppListTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

DirectUI::TouchButton *DirectUI::HNewAndZero<CAppListTileElement>()
{
  DirectUI::TouchButton *v0; // rax
  DirectUI::TouchButton *v1; // rbx

  v0 = (DirectUI::TouchButton *)wil::details::heap_allocator::allocate(0x1D0uLL);
  v1 = v0;
  if ( v0 )
  {
    DirectUI::TouchButton::TouchButton(v0);
    *((_DWORD *)v1 + 92) = -2147024875;
    *(_QWORD *)v1 = &CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
    *((_QWORD *)v1 + 48) = &CAppListTileElement::`vftable'{for `IBaseTileElement'};
    *((_QWORD *)v1 + 47) = 0LL;
    *((_QWORD *)v1 + 49) = 0LL;
    *((_QWORD *)v1 + 50) = 0LL;
    *((_QWORD *)v1 + 51) = 0LL;
    *((_QWORD *)v1 + 52) = 0LL;
    *((_QWORD *)v1 + 53) = 0LL;
    *((_QWORD *)v1 + 54) = 0LL;
    *((_QWORD *)v1 + 55) = 0LL;
    *((_QWORD *)v1 + 56) = 0LL;
    *((_WORD *)v1 + 228) = 0;
  }
  return v1;
}
