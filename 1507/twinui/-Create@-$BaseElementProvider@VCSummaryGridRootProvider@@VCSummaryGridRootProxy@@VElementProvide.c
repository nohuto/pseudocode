/*
 * XREFs of ?Create@?$BaseElementProvider@VCSummaryGridRootProvider@@VCSummaryGridRootProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x1802ED960
 * Callers:
 *     ?GetElementProviderImpl@CSummaryGridRoot@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802EDDF0 (-GetElementProviderImpl@CSummaryGridRoot@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CSummaryGridRootProvider@@QEAA@XZ @ 0x1802ED37C (--0CSummaryGridRootProvider@@QEAA@XZ.c)
 */

__int64 __fastcall BaseElementProvider<CSummaryGridRootProvider,CSummaryGridRootProxy,DirectUI::ElementProvider>::Create(
        __int64 a1,
        __int64 a2,
        CSummaryGridRootProvider **a3)
{
  CSummaryGridRootProvider *v6; // rax
  CSummaryGridRootProvider *v7; // rdi
  int v8; // esi

  *a3 = 0LL;
  v6 = (CSummaryGridRootProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x118);
  v7 = v6;
  if ( v6 )
  {
    CSummaryGridRootProvider::CSummaryGridRootProvider(v6);
    v8 = (*(__int64 (__fastcall **)(CSummaryGridRootProvider *, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a1, a2);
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
