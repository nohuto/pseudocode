/*
 * XREFs of ?Create@?$PatternProvider@VCGridTileElementScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180357180
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CGridTileElementScrollItemProvider@@QEAA@XZ @ 0x180356A04 (--0CGridTileElementScrollItemProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CGridTileElementScrollItemProvider,IScrollItemProvider,6>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CGridTileElementScrollItemProvider *v5; // rax
  CGridTileElementScrollItemProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CGridTileElementScrollItemProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CGridTileElementScrollItemProvider::CGridTileElementScrollItemProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CGridTileElementScrollItemProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
