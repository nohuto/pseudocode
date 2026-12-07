/*
 * XREFs of ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0CGraphicsInit@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z
 *     ?_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z
 *     ?_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _DrvPrshtInit(struct DRIVEPROPSHEETPAGE *a1)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rdi
  CGraphicsInit *v4; // rax
  int (__fastcall ***v5)(_QWORD, HICON *); // rcx
  HWND v6; // rsi
  PropSheetAccAnnotation *v7; // rax
  HICON v8; // [rsp+20h] [rbp-18h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  v4 = (CGraphicsInit *)operator new(8uLL);
  v8 = (HICON)v4;
  if ( v4 )
  {
    v4 = CGraphicsInit::CGraphicsInit(v4);
  }
  *((_QWORD *)a1 + 13) = v4;
  _DrvPrshtCreateSizeThread(a1);
  *((_DWORD *)a1 + 34) = 0;
  _DrvPrshtSetDriveAttributes(a1);
  v5 = (int (__fastcall ***)(_QWORD, HICON *))*((_QWORD *)a1 + 14);
  v6 = (HWND)*((_QWORD *)a1 + 16);
  v8 = 0LL;
  if ( (**v5)(v5, &v8) >= 0 )
  {
    ReplaceDlgIcon(v6, 14400, (WPARAM)v8);
  }
  _DrvPrshtSetFileSystem(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetVolumeLabel(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveType(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveText(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetStorageUsage(a1);
  v7 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
  }
  *((_QWORD *)a1 + 28) = v7;
  if ( v7 )
  {
    PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v7, *((HWND *)a1 + 16));
  }
  SetCursor(v3);
}
