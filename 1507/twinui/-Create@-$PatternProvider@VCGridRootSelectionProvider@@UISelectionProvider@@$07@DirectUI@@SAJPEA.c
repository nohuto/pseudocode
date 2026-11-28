/*
 * XREFs of ?Create@?$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180302360
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CGridRootSelectionProvider@@QEAA@XZ @ 0x180301F00 (--0CGridRootSelectionProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CGridRootSelectionProvider,ISelectionProvider,8>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CGridRootSelectionProvider *v5; // rax
  CGridRootSelectionProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CGridRootSelectionProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CGridRootSelectionProvider::CGridRootSelectionProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CGridRootSelectionProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
