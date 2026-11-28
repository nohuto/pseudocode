/*
 * XREFs of ?Create@?$BaseElementProvider@VCGridGroupProvider@@VCGridGroupProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x1802E60C4
 * Callers:
 *     ?GetElementProviderImpl@CGridGroup@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802E6870 (-GetElementProviderImpl@CGridGroup@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CGridGroupProvider@@QEAA@XZ @ 0x1802E57E0 (--0CGridGroupProvider@@QEAA@XZ.c)
 */

__int64 __fastcall BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::Create(
        __int64 a1,
        __int64 a2,
        CGridGroupProvider **a3)
{
  CGridGroupProvider *v6; // rax
  CGridGroupProvider *v7; // rdi
  int v8; // esi

  *a3 = 0LL;
  v6 = (CGridGroupProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x118);
  v7 = v6;
  if ( v6 )
  {
    CGridGroupProvider::CGridGroupProvider(v6);
    v8 = (*(__int64 (__fastcall **)(CGridGroupProvider *, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a1, a2);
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
