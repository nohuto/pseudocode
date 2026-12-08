/*
 * XREFs of ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ
 * Callers:
 *     ?SizeCheckerThreadProc@CBackPropSheetPage@@KAKPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?GetWallpaperDirName@@YAHPEAGH@Z
 *     ?Release@CBackPropSheetPage@@UEAAKXZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CBackPropSheetPage::_SizeCheckerThreadProc(CBackPropSheetPage *this, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  CBackPropSheetPage *v5; // rcx
  CBackPropSheetPage *v6; // rcx
  CBackPropSheetPage *v7; // rcx
  CBackPropSheetPage *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int16 *v13; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v14; // [rsp+20h] [rbp-E0h]
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_BackPropSheet_SizeCheckerThread_Start, a3, 1u, &v16);
  }
  v15 = 0;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, -1);
  if ( (int)SHRegGetStringEx(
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
  CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v15, 0);
  Buffer[0] = 0;
  GetWallpaperDirName(Buffer, 260);
  if ( Buffer[0] )
  {
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v15, 1);
  }
  LODWORD(v13) = 260;
  if ( !(unsigned int)SHGetFolderPathEx((__int64)&FOLDERID_Pictures, 0LL, 0LL, (__int64)Buffer, (__int64)v13) )
  {
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v15, 1);
  }
  LODWORD(v14) = 260;
  if ( !(unsigned int)SHGetFolderPathEx((__int64)&FOLDERID_PublicPictures, 0LL, 0LL, (__int64)Buffer, (__int64)v14) )
  {
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v15, 1);
  }
  if ( CBackPropSheetPage::_GetPlus98ThemesDir(v5, Buffer) >= 0
    || CBackPropSheetPage::_GetPlus95ThemesDir(v6, Buffer) >= 0
    || CBackPropSheetPage::_GetKidsThemesDir(v7, Buffer) >= 0
    || CBackPropSheetPage::_GetHardDirThemesDir(v8, Buffer) >= 0 )
  {
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v15, 1);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 694);
  v9 = *((_QWORD *)this + 695);
  *((_QWORD *)this + 695) = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *((_DWORD *)this + 1384) = 1;
  CBackPropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTask_BackPropSheet_SizeCheckerThread_Stop, v11, 1u, &v16);
  }
  return 0LL;
}
