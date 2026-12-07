/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 * Callers:
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
