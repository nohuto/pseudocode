/*
 * XREFs of ?Create@?$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803022D0
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VCGridRootProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1802DC610 (-CreatePatternProvider@-$BaseElementProxy@VCGridRootProxy@@VElementProxy@DirectUI@@@@SAJHPEAVEle.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CGridRootItemContainerProvider@@QEAA@XZ @ 0x180301E84 (--0CGridRootItemContainerProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CGridRootItemContainerProvider *v5; // rax
  CGridRootItemContainerProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CGridRootItemContainerProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CGridRootItemContainerProvider::CGridRootItemContainerProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CGridRootItemContainerProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
