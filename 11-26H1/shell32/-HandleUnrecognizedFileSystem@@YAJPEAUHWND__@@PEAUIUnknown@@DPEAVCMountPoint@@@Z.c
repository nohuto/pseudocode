/*
 * XREFs of ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802D53EC
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem @ 0x18035A0A0 (SHELL32_HandleUnrecognizedFileSystem.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D5824 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x1800D6868 (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x180182408 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x1802A64F4 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     WPP_SF_S @ 0x1802D159C (WPP_SF_S.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___ @ 0x1802D3670 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___unsigned_short___.c)
 *     SHFormatDrive @ 0x1802D9130 (SHFormatDrive.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803CB404 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 */

__int64 __fastcall HandleUnrecognizedFileSystem(HWND hwnd, struct IUnknown *a2, char a3, struct CMountPoint *a4)
{
  int LocalMountPoint; // edi
  BOOL IsBitLockerLocked; // ebx
  CMountPoint *v10; // rcx
  int v11; // r14d
  CMountPoint *v12; // r10
  __int64 v13; // rax
  char v14; // cl
  unsigned int v15; // r13d
  unsigned int v16; // ebx
  __int64 v17; // r8
  void *v18; // rcx
  __int64 v19; // r8
  bool v20; // zf
  BOOL v21; // ebx
  __int64 v22; // r8
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 v27[16]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v29[256]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR RootPathName[264]; // [rsp+510h] [rbp+410h] BYREF

  *(_QWORD *)pszRoot = 0LL;
  if ( (int)CMountPoint::GetLocalMountPoint(a4, (struct CMtPtLocal **)pszRoot) < 0
    || (LocalMountPoint = 1,
        IsBitLockerLocked = CMtPtLocal::IsBitLockerLocked(*(CMtPtLocal **)pszRoot),
        CMountPoint::Release(v10),
        !IsBitLockerLocked) )
  {
    *(_QWORD *)pszRoot = 0LL;
    v11 = 0;
    LocalMountPoint = CMountPoint::GetLocalMountPoint(a4, (struct CMtPtLocal **)pszRoot);
    if ( LocalMountPoint >= 0 )
    {
      v12 = *(CMountPoint **)pszRoot;
      v13 = *(_QWORD *)(*(_QWORD *)pszRoot + 576LL);
      if ( v13 && *(_WORD *)(v13 + 88) )
      {
        LocalMountPoint = StringCchCopyW(v27, 9uLL, (unsigned __int16 *)(v13 + 88));
        v11 = 1;
      }
      else
      {
        LocalMountPoint = 0;
        v27[0] = 0;
      }
      CMountPoint::Release(v12);
    }
    if ( LocalMountPoint >= 0 )
    {
      v14 = a3;
      if ( (unsigned int)(a3 - 65) > 0x19 )
        v14 = a3 - 32;
      v15 = v14;
      v16 = v14 - 65;
      PathBuildRootW(pszRoot, v16);
      pszRoot[1] = 0;
      if ( v11 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_87a18d9fa93330302c1782f4e9546fbc_Traceguids,
            v27);
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___((__int64)v18, hwnd, v17);
      }
      else if ( (int)StringCchCopyW(RootPathName, 0x104uLL, (unsigned __int16 *)a4 + 26) >= 0
             && CMountPoint::IsDriveLetter(RootPathName)
             && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
             && GetLastError() == 1005 )
      {
        GoModal(hwnd, a2, 1LL);
        LoadStringW(g_hinst, 0x1001u, Buffer, 256);
        StringCchPrintfW(v29, 0x100uLL, Buffer, v15);
        memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.cbSize = 160;
        pTaskConfig.pszMainInstruction = v29;
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&unk_180660E70;
        pTaskConfig.hwndParent = hwnd;
        pTaskConfig.pszWindowTitle = (PCWSTR)4125;
        pTaskConfig.pszContent = (PCWSTR)4124;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.nDefaultButton = 6;
        pnButton = 0;
        MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton, v19);
        GoModal(hwnd, a2, 0LL);
        if ( pnButton == 6 )
        {
          GoModal(hwnd, a2, 1LL);
          if ( DriveType(v16) == 5 )
            v20 = (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(hwnd, v16, 0LL) == 0;
          else
            v20 = ((SHFormatDrive(hwnd, v16, 0xFFFFu, 0) + 3) & 0xFFFFFFFD) == 0;
          v21 = v20;
          GoModal(hwnd, a2, 0LL);
          if ( v21 )
          {
            GoModal(hwnd, a2, 1LL);
            LoadStringW(g_hinst, 0x100Au, Buffer, 256);
            StringCchPrintfW(v29, 0x100uLL, Buffer, pszRoot);
            memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.cbSize = 160;
            pTaskConfig.pszMainInstruction = v29;
            pTaskConfig.hwndParent = hwnd;
            pTaskConfig.pszWindowTitle = (PCWSTR)4219;
            pTaskConfig.pszContent = (PCWSTR)4107;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.nDefaultButton = 8;
            MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, 0LL, v22);
            GoModal(hwnd, a2, 0LL);
            return (unsigned int)-2147467259;
          }
          else
          {
            return 0;
          }
        }
      }
    }
  }
  return (unsigned int)LocalMountPoint;
}
