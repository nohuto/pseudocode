/*
 * XREFs of ?Create@?$BaseElementProvider@VCSummaryGridTileProvider@@VCSummaryGridTileProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x1802DD1B8
 * Callers:
 *     ?GetElementProviderImpl@CSummaryGridTileElement@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802DD5C0 (-GetElementProviderImpl@CSummaryGridTileElement@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementP.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CSummaryGridTileProvider@@QEAA@XZ @ 0x1802DD048 (--0CSummaryGridTileProvider@@QEAA@XZ.c)
 */

__int64 __fastcall BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::Create(
        __int64 a1,
        __int64 a2,
        CSummaryGridTileProvider **a3)
{
  CSummaryGridTileProvider *v6; // rax
  CSummaryGridTileProvider *v7; // rdi
  int v8; // esi

  *a3 = 0LL;
  v6 = (CSummaryGridTileProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x118);
  v7 = v6;
  if ( v6 )
  {
    CSummaryGridTileProvider::CSummaryGridTileProvider(v6);
    v8 = (*(__int64 (__fastcall **)(CSummaryGridTileProvider *, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a1, a2);
    if ( v8 < 0 )
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v7 + 2) + 16LL))((_QWORD *)v7 + 2);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
