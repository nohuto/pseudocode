/*
 * XREFs of ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180488670
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x1800701EC (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     CTaskEnumHKCR_Create @ 0x1800BA9DC (CTaskEnumHKCR_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CheckWinIniForAssocs @ 0x18020AC60 (CheckWinIniForAssocs.c)
 */

void __fastcall CDesktopBrowser::_SetupAppRan(CDesktopBrowser *this)
{
  HKEY v2; // rax
  HKEY v3; // rbx
  __int64 v4; // rcx
  void *v5; // [rsp+30h] [rbp-308h] BYREF
  WCHAR ReturnedString[104]; // [rsp+40h] [rbp-2F8h] BYREF
  WCHAR Buffer[264]; // [rsp+110h] [rbp-228h] BYREF

  GetWindowsDirectoryW(Buffer, 0x104u);
  if ( PathAppendW(Buffer, L"123r5.ini") )
  {
    if ( (unsigned int)PathFileExistsAndAttributesW(Buffer, 0LL) )
    {
      GetPrivateProfileStringW(L"Country", L"driver", &pvParam, ReturnedString, 0x64u, L"123r5.ini");
      if ( !ReturnedString[0] )
        WritePrivateProfileStringW(L"Country", L"driver", L"L1WUSF", L"123r5.ini");
    }
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup");
  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)0x5021);
  v3 = v2;
  if ( v2 )
  {
    SHDeleteKeyA(v2, 0LL);
    RegCloseKey(v3);
  }
  NotifyRedirectedStringChange(0LL);
  if ( CDesktopBrowser::_InitScheduler(this) >= 0 && (int)CTaskEnumHKCR_Create(&v5) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, void *, GUID *, _QWORD, int))(**((_QWORD **)this + 91) + 24LL))(
      *((_QWORD *)this + 91),
      v5,
      &CLSID_QueryAssociations,
      0LL,
      0x10000000);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CheckWinIniForAssocs(v4);
}
