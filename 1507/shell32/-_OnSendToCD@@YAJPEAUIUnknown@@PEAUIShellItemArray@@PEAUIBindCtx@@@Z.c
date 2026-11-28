/*
 * XREFs of ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023DCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetUIObjectOf @ 0x1800B563C (SHGetUIObjectOf.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     SHILCreateFromPath @ 0x1801554D0 (SHILCreateFromPath.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x1801F16C4 (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     CDBurn_GetDefaultRecorderDriveLetter @ 0x1802008C0 (CDBurn_GetDefaultRecorderDriveLetter.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x18020CF84 (OpenFolderIfNotAlreadyOpen.c)
 *     SHCreateDataObjectFromShellItemsOrFolder @ 0x18020D9D8 (SHCreateDataObjectFromShellItemsOrFolder.c)
 *     SHSimulateDropWithSite @ 0x1804EA200 (SHSimulateDropWithSite.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 */

__int64 __fastcall _OnSendToCD(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v5; // r8
  int DefaultRecorderDriveLetter; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v8; // rdx
  LPITEMIDLIST v9; // rcx
  IUnknown *punka; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  WCHAR pszPath; // [rsp+50h] [rbp-10h] BYREF

  Fire_ExplorerTelemetryFromSiteWithShellItemArray(punk, 12416LL, a3, a2);
  v14 = 0LL;
  DefaultRecorderDriveLetter = SHCreateDataObjectFromShellItemsOrFolder(punk, (__int64)a2, v5, &v14);
  if ( DefaultRecorderDriveLetter >= 0 )
  {
    DefaultRecorderDriveLetter = CDBurn_GetDefaultRecorderDriveLetter(&pszPath, 4u);
    if ( DefaultRecorderDriveLetter >= 0 )
    {
      GetWindowFromSite(punk, (HWND *)&punka);
      DriveNumberW = PathGetDriveNumberW(&pszPath);
      DefaultRecorderDriveLetter = CDBurn_EnsureUserIntentForDisc((HWND)punka, DriveNumberW, 0);
      if ( DefaultRecorderDriveLetter >= 0 )
      {
        ppidl = 0LL;
        DefaultRecorderDriveLetter = SHILCreateFromPath(&pszPath, &ppidl, 0LL);
        if ( DefaultRecorderDriveLetter >= 0 )
        {
          punka = 0LL;
          DefaultRecorderDriveLetter = SHGetUIObjectOf(
                                         ppidl,
                                         v8,
                                         (__int64)&GUID_00000122_0000_0000_c000_000000000046,
                                         &punka);
          if ( DefaultRecorderDriveLetter >= 0 )
          {
            LODWORD(v13) = 1;
            DefaultRecorderDriveLetter = SHSimulateDropWithSite(punka, (__int64)&v13, punk);
          }
          OpenFolderIfNotAlreadyOpen(ppidl);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punka);
        }
        v9 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v9);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return (unsigned int)DefaultRecorderDriveLetter;
}
