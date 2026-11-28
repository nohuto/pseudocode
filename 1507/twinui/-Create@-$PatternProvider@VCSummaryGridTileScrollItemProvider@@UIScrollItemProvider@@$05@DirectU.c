/*
 * XREFs of ?Create@?$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803034A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CSummaryGridTileScrollItemProvider@@QEAA@XZ @ 0x180302CE4 (--0CSummaryGridTileScrollItemProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CSummaryGridTileScrollItemProvider *v5; // rax
  CSummaryGridTileScrollItemProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CSummaryGridTileScrollItemProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CSummaryGridTileScrollItemProvider::CSummaryGridTileScrollItemProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CSummaryGridTileScrollItemProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
