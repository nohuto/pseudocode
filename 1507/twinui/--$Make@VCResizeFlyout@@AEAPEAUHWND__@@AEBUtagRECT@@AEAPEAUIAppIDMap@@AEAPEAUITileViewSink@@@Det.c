/*
 * XREFs of ??$Make@VCResizeFlyout@@AEAPEAUHWND__@@AEBUtagRECT@@AEAPEAUIAppIDMap@@AEAPEAUITileViewSink@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCResizeFlyout@@@12@AEAPEAUHWND__@@AEBUtagRECT@@AEAPEAUIAppIDMap@@AEAPEAUITileViewSink@@@Z @ 0x1802F3278
 * Callers:
 *     ?CreateInstance@CResizeFlyout@@SAJPEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAPEAUIGridFlyout@@@Z @ 0x1802F3564 (-CreateInstance@CResizeFlyout@@SAJPEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@AEB.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CResizeFlyout@@QEAA@PEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@@Z @ 0x1802F3320 (--0CResizeFlyout@@QEAA@PEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<CResizeFlyout,HWND__ * &,tagRECT const &,IAppIDMap * &,ITileViewSink * &>(
        __int64 a1,
        HWND *a2,
        const struct tagRECT *a3,
        struct IAppIDMap **a4,
        struct ITileViewSink **a5)
{
  CResizeFlyout *v9; // rax
  CResizeFlyout *v10; // rbp

  *(_QWORD *)a1 = 0LL;
  v9 = (CResizeFlyout *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CResizeFlyout::CResizeFlyout(v9, *a2, a3, *a4, *a5);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 16LL))(*(_QWORD *)a1 + 8LL);
    *(_QWORD *)a1 = v10;
  }
  return a1;
}
