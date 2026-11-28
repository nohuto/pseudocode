/*
 * XREFs of ?Create@?$PatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180357060
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x180345E14 (-CreatePatternProvider@-$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@SAJH.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CGridTileElementDragProvider@@QEAA@XZ @ 0x18035690C (--0CGridTileElementDragProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CGridTileElementDragProvider,IDragProvider,14>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CGridTileElementDragProvider *v5; // rax
  CGridTileElementDragProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CGridTileElementDragProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CGridTileElementDragProvider::CGridTileElementDragProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CGridTileElementDragProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
