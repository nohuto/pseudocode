/*
 * XREFs of ?CheckShortcutRename@@YAXPEBG0@Z @ 0x18024AEEC
 * Callers:
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024B568 (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 * Callees:
 *     PathIsLnk @ 0x1800323AC (PathIsLnk.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x180207E30 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?LoadUseLinkPrefixCount@@YAXXZ @ 0x18024B434 (-LoadUseLinkPrefixCount@@YAXXZ.c)
 *     ?SaveUseLinkPrefixCount@@YAXXZ @ 0x18024BAC4 (-SaveUseLinkPrefixCount@@YAXXZ.c)
 *     ?_StripNumber@@YAXPEAG@Z @ 0x18024C548 (-_StripNumber@@YAXPEAG@Z.c)
 */

void __fastcall CheckShortcutRename(LPCWSTR pszPath, LPCWSTR a2)
{
  char *FileNameW; // rbx
  char *v5; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int16 v10; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v11[158]; // [rsp+22h] [rbp-DEh] BYREF
  WCHAR pszPatha; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v13[526]; // [rsp+C2h] [rbp-3Eh] BYREF
  WCHAR String1; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v15[526]; // [rsp+2D2h] [rbp+1D2h] BYREF

  if ( *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_iUseLinkPrefix)() )
  {
    FileNameW = (char *)PathFindFileNameW(pszPath);
    if ( (unsigned int)PathIsLnk((const WCHAR *)FileNameW) )
    {
      pszPatha = 0;
      memset_0(v13, 0, 0x206uLL);
      v10 = 0;
      memset_0(v11, 0, sizeof(v11));
      String1 = 0;
      memset_0(v15, 0, 0x206uLL);
      v5 = (char *)PathFindFileNameW(a2);
      StringCchCopyW((char *)&pszPatha, 260LL, v5);
      PathRemoveExtensionW(&pszPatha);
      LoadNameTemplate(0, (char *)&v10, 0x50u);
      StringCchPrintfW(&String1, 260LL, &v10, &pszPatha);
      StringCchCopyW((char *)&pszPatha, 260LL, FileNameW);
      _StripNumber(&String1);
      _StripNumber(&pszPatha);
      if ( !lstrcmpW(&String1, &pszPatha) )
      {
        LoadUseLinkPrefixCount();
        v7 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix(v6);
        *v7 -= 5;
        if ( *(int *)Global_WindowsStorage_iUseLinkPrefix(v8) < 0 )
          *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix(v9) = 0;
        SaveUseLinkPrefixCount();
      }
    }
  }
}
