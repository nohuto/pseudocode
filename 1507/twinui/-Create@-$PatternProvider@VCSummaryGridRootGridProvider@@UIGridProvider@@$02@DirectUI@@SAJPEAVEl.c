/*
 * XREFs of ?Create@?$PatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803032F0
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VCSummaryGridRootProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1802EDAEC (-CreatePatternProvider@-$BaseElementProxy@VCSummaryGridRootProxy@@VElementProxy@DirectUI@@@@SAJH.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CSummaryGridRootGridProvider@@QEAA@XZ @ 0x180302B70 (--0CSummaryGridRootGridProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CSummaryGridRootGridProvider,IGridProvider,3>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CSummaryGridRootGridProvider *v5; // rax
  CSummaryGridRootGridProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CSummaryGridRootGridProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CSummaryGridRootGridProvider::CSummaryGridRootGridProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CSummaryGridRootGridProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
