/*
 * XREFs of ??$CreateAndInit@VCViewSwitchButton@@I@DirectUI@@YAJIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802EF740
 * Callers:
 *     ??$CreateElementFromMarkup@VCViewSwitchButton@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCViewSwitchButton@@@Z @ 0x1802EF7D8 (--$CreateElementFromMarkup@VCViewSwitchButton@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBG.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CViewSwitchButton@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802EF940 (-Initialize@CViewSwitchButton@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CViewSwitchButton,unsigned int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DirectUI::TouchButton **a4)
{
  DirectUI::TouchButton *v5; // rax
  DirectUI::TouchButton *v6; // rbx
  unsigned int v7; // edx
  struct DirectUI::Element *v8; // r8
  unsigned int *v9; // r9
  int v10; // edi

  *a4 = 0LL;
  v5 = (DirectUI::TouchButton *)DirectUI::AccHAllocAndZero((DirectUI *)0x180);
  v6 = v5;
  if ( v5 )
  {
    DirectUI::TouchButton::TouchButton(v5);
    *(_QWORD *)v6 = &CViewSwitchButton::`vftable';
    *((_DWORD *)v6 + 95) = 0;
    *((_DWORD *)v6 + 94) = 0;
    *(GUID *)((char *)v6 + 360) = GUID_NULL;
    v10 = CViewSwitchButton::Initialize(v6, v7, v8, v9);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v6, 0);
    else
      *a4 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
