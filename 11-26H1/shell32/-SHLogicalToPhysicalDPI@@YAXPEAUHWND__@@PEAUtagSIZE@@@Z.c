/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1800AF118
 * Callers:
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1800AD958 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1800AEF90 (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18012ED04 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x180234650 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1803A8F0C (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BFFC4 (-UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BCC54 (-UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x18051CB30 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SHLogicalToPhysicalDPI(HWND a1, struct tagSIZE *a2)
{
  int (*v4)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v5; // rax
  int DeviceCaps; // edi
  int v7; // esi
  LONG v8; // eax
  LONG cy; // ecx
  HDC DC; // rax
  HDC v11; // rbx

  if ( a1
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v4 = s_pfnAreDpiAwarenessContextsEqual,
        v5 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        !((unsigned int (__fastcall *)(__int64, __int64))v4)(v5, -3LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
    v7 = DeviceCaps;
  }
  else
  {
    DC = GetDC(0LL);
    v11 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      v7 = GetDeviceCaps(v11, 90);
      ReleaseDC(0LL, v11);
    }
    else
    {
      DeviceCaps = 96;
      v7 = 96;
    }
  }
  v8 = MulDiv(a2->cx, DeviceCaps, 96);
  cy = a2->cy;
  a2->cx = v8;
  a2->cy = MulDiv(cy, v7, 96);
}
