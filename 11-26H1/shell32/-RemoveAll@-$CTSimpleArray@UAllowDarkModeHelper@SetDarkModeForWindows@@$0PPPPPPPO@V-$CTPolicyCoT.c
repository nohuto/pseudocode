/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800A2698
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A13A4 (--1CDefView@@EEAA@XZ.c)
 *     ??1SetDarkModeForWindows@@QEAA@XZ @ 0x1800A268C (--1SetDarkModeForWindows@@QEAA@XZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800AD37C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1801D78B0 (-Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 *     ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x1801EE160 (-Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x180234448 (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 *     ??1CConfirmationDlgBase@@QEAA@XZ @ 0x18038188C (--1CConfirmationDlgBase@@QEAA@XZ.c)
 *     ??1CHWNDView@@UEAA@XZ @ 0x1803ACBF0 (--1CHWNDView@@UEAA@XZ.c)
 *     ??1CEditElement@@MEAA@XZ @ 0x1803AE254 (--1CEditElement@@MEAA@XZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F20BC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1COperationStatusTileRateChart@@QEAA@XZ @ 0x1803F22D4 (--1COperationStatusTileRateChart@@QEAA@XZ.c)
 *     ??1OperationTileElement@@UEAA@XZ @ 0x1803F23BC (--1OperationTileElement@@UEAA@XZ.c)
 *     ??1OperationTileHost@@UEAA@XZ @ 0x1803F2440 (--1OperationTileHost@@UEAA@XZ.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18044B44C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1804B66D0 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 *     ??1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x1805927E4 (--1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ @ 0x1800A2704 (--1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper((SetDarkModeForWindows::AllowDarkModeHelper *)(*(_QWORD *)a1 + 16 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
