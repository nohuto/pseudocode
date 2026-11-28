/*
 * XREFs of ?Create@?$PatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180303380
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VCSummaryGridTileProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1802DD33C (-CreatePatternProvider@-$BaseElementProxy@VCSummaryGridTileProxy@@VElementProxy@DirectUI@@@@SAJH.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CSummaryGridTileGridItemProvider@@QEAA@XZ @ 0x180302BEC (--0CSummaryGridTileGridItemProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CSummaryGridTileGridItemProvider *v5; // rax
  CSummaryGridTileGridItemProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CSummaryGridTileGridItemProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CSummaryGridTileGridItemProvider::CSummaryGridTileGridItemProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CSummaryGridTileGridItemProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
