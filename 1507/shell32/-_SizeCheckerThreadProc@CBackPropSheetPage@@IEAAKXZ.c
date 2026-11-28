/*
 * XREFs of ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x1804C3BAC
 * Callers:
 *     ?SizeCheckerThreadProc@CBackPropSheetPage@@KAKPEAX@Z @ 0x1804C1D50 (-SizeCheckerThreadProc@CBackPropSheetPage@@KAKPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x1804C0E44 (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x1804C1CC0 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1804C2400 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C2604 (-_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C27B0 (-_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C2908 (-_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C29C8 (-_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SizeCheckerThreadProc(CBackPropSheetPage *this)
{
  HANDLE CurrentThread; // rax
  CBackPropSheetPage *v3; // rcx
  CBackPropSheetPage *v4; // rcx
  CBackPropSheetPage *v5; // rcx
  CBackPropSheetPage *v6; // rcx
  __int64 v7; // rsi
  unsigned int v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_BackPropSheet_SizeCheckerThread_Start);
  v9[0] = 0;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, -1);
  if ( SHRegGetStringExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Setup",
         L"SharedDir",
         2u,
         Buffer,
         0x104u) < 0
    && !GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    Buffer[0] = 0;
  }
  CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v9, 0);
  Buffer[0] = 0;
  GetWallpaperDirName(Buffer, 260);
  if ( Buffer[0] )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v9, 1);
  if ( !(unsigned int)SHGetFolderPathEx(&FOLDERID_Pictures, 0LL, 0LL, Buffer, 260) )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v9, 1);
  if ( !(unsigned int)SHGetFolderPathEx(&FOLDERID_PublicPictures, 0LL, 0LL, Buffer, 260) )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v9, 1);
  if ( CBackPropSheetPage::_GetPlus98ThemesDir(v3, Buffer) >= 0
    || CBackPropSheetPage::_GetPlus95ThemesDir(v4, Buffer) >= 0
    || CBackPropSheetPage::_GetKidsThemesDir(v5, Buffer) >= 0
    || CBackPropSheetPage::_GetHardDirThemesDir(v6, Buffer) >= 0 )
  {
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v9, 1);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 694);
  v7 = *((_QWORD *)this + 695);
  *((_QWORD *)this + 695) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  *((_DWORD *)this + 1384) = 1;
  CBackPropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_BackPropSheet_SizeCheckerThread_Stop);
  return 0LL;
}
