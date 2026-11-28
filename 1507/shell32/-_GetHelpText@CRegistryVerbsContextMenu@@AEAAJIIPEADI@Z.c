/*
 * XREFs of ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18032DD88
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180072A50 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800736EC (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180076880 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHelpText(
        struct _DSA **this,
        unsigned int a2,
        char a3,
        char *a4,
        int cchBuf)
{
  struct _DSA *v9; // rcx
  _QWORD **ItemPtr; // rax
  unsigned int v11; // ebx
  char *v12; // rax
  char *v13; // rdi
  WCHAR *v14; // rcx
  struct IShellItemArray *v16; // [rsp+30h] [rbp-A1h] BYREF
  PCWSTR pwszSrc; // [rsp+38h] [rbp-99h] BYREF
  WCHAR pszMenu[80]; // [rsp+40h] [rbp-91h] BYREF

  v16 = 0LL;
  CRegistryVerbsContextMenu::_GetShellItemArray((CRegistryVerbsContextMenu *)this, &v16);
  v9 = this[15];
  pwszSrc = 0LL;
  ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(v9, a2);
  if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, PCWSTR *))(*ItemPtr[18] + 40LL))(
         ItemPtr[18],
         v16,
         &pwszSrc) < 0 )
  {
    v11 = -2147024882;
    if ( CRegistryVerbsContextMenu::_GetMenuString(this, a2, 0x100u, (char *)pszMenu) )
    {
      SHStripMneumonicW(pszMenu);
      v12 = (char *)ShellConstructMessageStringW((__int64)g_hinst, 4121LL, pszMenu);
      v13 = v12;
      if ( v12 )
      {
        if ( (a3 & 4) != 0 )
          v11 = StringCchCopyW(a4, (unsigned int)cchBuf, v12);
        else
          v11 = SHUnicodeToAnsi((PCWSTR)v12, a4, cchBuf) == 0 ? 0x80004005 : 0;
        LocalFree(v13);
      }
    }
  }
  else if ( (a3 & 4) != 0 )
  {
    v11 = StringCchCopyW(a4, (unsigned int)cchBuf, (char *)pwszSrc);
  }
  else
  {
    v11 = SHUnicodeToAnsi(pwszSrc, a4, cchBuf) == 0 ? 0x80004005 : 0;
  }
  v14 = (WCHAR *)pwszSrc;
  pwszSrc = 0LL;
  CoTaskMemFree(v14);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  return v11;
}
