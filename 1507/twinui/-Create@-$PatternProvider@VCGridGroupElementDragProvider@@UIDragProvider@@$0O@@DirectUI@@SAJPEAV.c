/*
 * XREFs of ?Create@?$PatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180304560
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VCGridGroupProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1802E62A0 (-CreatePatternProvider@-$BaseElementProxy@VCGridGroupProxy@@VElementProxy@DirectUI@@@@SAJHPEAVEl.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CGridGroupElementDragProvider@@QEAA@XZ @ 0x180303E5C (--0CGridGroupElementDragProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CGridGroupElementDragProvider,IDragProvider,14>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CGridGroupElementDragProvider *v5; // rax
  CGridGroupElementDragProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CGridGroupElementDragProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CGridGroupElementDragProvider::CGridGroupElementDragProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CGridGroupElementDragProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
