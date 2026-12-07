/*
 * XREFs of ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     ?GetPatternProvider@?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?Create@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z
 *     ?IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::CreatePatternProvider(
        unsigned int a1,
        __int64 a2,
        _QWORD *a3)
{
  int v3; // r10d
  int v7; // r9d
  __int64 (__fastcall *v8)(); // rax
  unsigned int v9; // eax

  v3 = 0;
  *a3 = 0LL;
  v7 = 1;
  while ( 1 )
  {
    if ( v3 >= 1 )
    {
      goto LABEL_7;
    }
    if ( *(_DWORD *)*(&off_180615240 + 3 * v3) == a1 )
    {
      break;
    }
    ++v3;
  }
  v8 = funcs_1804B3D45[3 * v3];
  if ( v8 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD *, __int64))v8)(a2, a3, a3, 1LL);
    if ( v7 < 0 )
    {
LABEL_7:
      v9 = DirectUI::Schema::PatternFromPatternId(a1);
      return (unsigned int)DirectUI::Schema::CreatePatternProvider(v9, a2, (__int64)a3);
    }
  }
  return (unsigned int)v7;
}
