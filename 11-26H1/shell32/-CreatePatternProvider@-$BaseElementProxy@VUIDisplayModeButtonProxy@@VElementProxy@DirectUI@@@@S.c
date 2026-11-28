/*
 * XREFs of ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1804B3CF0
 * Callers:
 *     ?GetPatternProvider@?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1804B4340 (-GetPatternProvider@-$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProx.c)
 * Callees:
 *     ?Create@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1804B3BB0 (-Create@-$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@.c)
 *     ?IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z @ 0x1804B46A0 (-IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::CreatePatternProvider(
        unsigned int a1,
        __int64 a2,
        _QWORD *a3)
{
  int v3; // r10d
  __int64 v6; // rdi
  __int64 v7; // r9
  __int64 (__fastcall *v8)(); // rax
  int v9; // eax
  unsigned int v10; // eax

  v3 = 0;
  *a3 = 0LL;
  v6 = a2;
  v7 = 1LL;
  while ( 1 )
  {
    if ( v3 >= 1 )
      goto LABEL_7;
    a2 = 3LL * v3;
    if ( *(_DWORD *)*(&off_180615240 + 3 * v3) == a1 )
      break;
    ++v3;
  }
  v8 = funcs_1804B3D45[3 * v3];
  if ( v8 )
  {
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD *, __int64))v8)(v6, a3, a3, 1LL);
    v7 = (unsigned int)v9;
    if ( v9 < 0 )
    {
LABEL_7:
      v10 = DirectUI::Schema::PatternFromPatternId(a1, a2, a3, v7);
      LODWORD(v7) = DirectUI::Schema::CreatePatternProvider(v10, v6, a3);
    }
  }
  return (unsigned int)v7;
}
