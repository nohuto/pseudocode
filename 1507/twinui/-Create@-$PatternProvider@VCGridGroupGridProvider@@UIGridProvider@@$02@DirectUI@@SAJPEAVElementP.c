/*
 * XREFs of ?Create@?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803045F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CGridGroupGridProvider@@QEAA@XZ @ 0x180303ED8 (--0CGridGroupGridProvider@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::Create(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  CGridGroupGridProvider *v5; // rax
  CGridGroupGridProvider *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = (CGridGroupGridProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
    CGridGroupGridProvider::CGridGroupGridProvider(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(CGridGroupGridProvider *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
    *a2 = (char *)v6 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
