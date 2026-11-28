/*
 * XREFs of ?Create@?$PatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803054A0
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VCSubGroupLabelElementProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1802EC84C (-CreatePatternProvider@-$BaseElementProxy@VCSubGroupLabelElementProxy@@VElementProxy@DirectUI@@@.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CGridElementGridItemProvider@@QEAA@XZ @ 0x180305274 (--0CGridElementGridItemProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CGridElementGridItemProvider *v5; // rax
  CGridElementGridItemProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CGridElementGridItemProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CGridElementGridItemProvider::CGridElementGridItemProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CGridElementGridItemProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
