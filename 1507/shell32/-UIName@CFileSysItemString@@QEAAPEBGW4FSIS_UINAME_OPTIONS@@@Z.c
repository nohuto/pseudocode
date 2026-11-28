/*
 * XREFs of ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x18043C2D8
 * Callers:
 *     ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x1803FBD60 (-_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x1804018D8 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x1803F9CD0 (-ShouldShowExtension@CFileSysItemString@@UEAAHXZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x18043BFF0 (-MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z.c)
 *     ?_LoadResource@CFileSysItemString@@IEAAHXZ @ 0x18043D744 (-_LoadResource@CFileSysItemString@@IEAAHXZ.c)
 */

__int64 __fastcall CFileSysItemString::UIName(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // r9d
  char *ExtensionW; // rax
  __int64 result; // rax
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  if ( *(_QWORD *)(a1 + 616) || (*(_BYTE *)(a1 + 632) & 2) != 0 )
    goto LABEL_22;
  if ( (unsigned int)CFileSysItemString::_LoadResource((CFileSysItemString *)a1) )
  {
    StringCchCopyW((char *)v9, 260LL, (char *)(a1 + 636));
    if ( (((*(_BYTE *)(*(_QWORD *)(a1 + 584) + 2LL) & 0x37) - 49) & 0xFB) != 0
      && (a2 == 1 || !a2 && (unsigned int)CFileSysItemString::ShouldShowExtension((CFileSysItemString *)a1)) )
    {
      CFileSysItemString::MayCopyFSName((CFileSysItemString *)a1, 1, pszPath);
      ExtensionW = (char *)PathFindExtensionW(pszPath);
      if ( ExtensionW )
        StringCchCatW(v9, 260LL, ExtensionW);
    }
    StringCchCopyW((char *)(a1 + 636), 260LL, (char *)v9);
  }
  else
  {
    if ( a2 == 2 )
    {
      if ( (((*(_BYTE *)(*(_QWORD *)(a1 + 584) + 2LL) & 0x37) - 49) & 0xFB) == 0 )
      {
LABEL_6:
        if ( (const unsigned __int16 *)(a1 + 636) == CFileSysItemString::FSName((CFileSysItemString *)a1, v4, v5, v6) )
          *(_DWORD *)(a1 + 632) = 3;
        else
          *(_QWORD *)(a1 + 616) = *(_QWORD *)(a1 + 608);
        goto LABEL_22;
      }
    }
    else if ( a2 || (unsigned int)CFileSysItemString::ShouldShowExtension((CFileSysItemString *)a1) )
    {
      goto LABEL_6;
    }
    if ( (*(_BYTE *)(a1 + 632) & 1) == 0 )
      CFileSysItemString::MayCopyFSName((CFileSysItemString *)a1, 1, (unsigned __int16 *)(a1 + 636));
    PathRemoveExtensionW((LPWSTR)(a1 + 636));
  }
  *(_DWORD *)(a1 + 632) = 2;
LABEL_22:
  result = *(_QWORD *)(a1 + 616);
  if ( !result )
    return a1 + 636;
  return result;
}
