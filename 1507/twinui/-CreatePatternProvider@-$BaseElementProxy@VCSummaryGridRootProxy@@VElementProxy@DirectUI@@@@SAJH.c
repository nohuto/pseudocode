/*
 * XREFs of ?CreatePatternProvider@?$BaseElementProxy@VCSummaryGridRootProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1802EDAEC
 * Callers:
 *     ?GetPatternProvider@?$BaseElementProvider@VCSummaryGridRootProvider@@VCSummaryGridRootProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1802EDF60 (-GetPatternProvider@-$BaseElementProvider@VCSummaryGridRootProvider@@VCSummaryGridRootProxy@@VEl.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Create@?$PatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803032F0 (-Create@-$PatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02@DirectUI@@SAJPEAVEl.c)
 */

__int64 __fastcall BaseElementProxy<CSummaryGridRootProxy,DirectUI::ElementProxy>::CreatePatternProvider(
        unsigned int a1,
        __int64 a2,
        _QWORD *a3)
{
  int v3; // r11d
  _DWORD **v4; // r10
  int v8; // r9d
  __int64 (__fastcall *v9)(__int64, _QWORD *, _QWORD *, __int64); // rbx
  unsigned int v10; // eax

  *a3 = 0LL;
  v3 = 0;
  v4 = (_DWORD **)&off_18064B9C8;
  v8 = -2147467259;
  while ( **v4 != a1 )
  {
    ++v3;
    v4 += 3;
    if ( (__int64)v4 >= (__int64)&BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>::`vftable'{for `DirectUI::RefcountBase'} )
      goto LABEL_8;
  }
  v9 = (__int64 (__fastcall *)(__int64, _QWORD *, _QWORD *, __int64))*(&funcs_1802EDB5B + 3 * v3);
  if ( v9 )
    v8 = v9(a2, a3, a3, 2147500037LL);
  else
    v8 = 1;
LABEL_8:
  if ( v8 < 0 )
  {
    v10 = DirectUI::Schema::PatternFromPatternId(a1);
    return (unsigned int)DirectUI::Schema::CreatePatternProvider(v10, a2, a3);
  }
  return (unsigned int)v8;
}
