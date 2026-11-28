/*
 * XREFs of ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18049F320
 * Callers:
 *     <none>
 * Callees:
 *     SHMapCmdIDToVerb @ 0x18001CF78 (SHMapCmdIDToVerb.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1804A15CC (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     SHMapCmdIDToHelpText @ 0x1804ED3E0 (SHMapCmdIDToHelpText.c)
 *     SHValidateCmdID @ 0x1804ED53C (SHValidateCmdID.c)
 */

__int64 __fastcall CNewMenu::GetCommandString(
        HMENU *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        PWSTR pszOutBuf,
        UINT cchOutBuf)
{
  char v6; // si
  int v9; // ebx
  CNewMenu *v11; // rcx
  int v12; // r8d
  struct NEWOBJECTINFO *ItemData; // rax
  CNewMenu *v14; // rcx
  int v15; // r8d
  struct NEWOBJECTINFO *v16; // rax
  char *v17; // r8

  v6 = a3;
  v9 = -2147467263;
  switch ( a3 )
  {
    case 0u:
      goto LABEL_14;
    case 1u:
LABEL_8:
      v9 = SHMapCmdIDToHelpText(a2, a3, g_hinst, &off_1806AA190, pszOutBuf, cchOutBuf);
      if ( v9 < 0 && ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
      {
        ItemData = CNewMenu::_GetItemData(v11, this[4], v12, (int)a2 + *((_DWORD *)this + 10));
        if ( ItemData )
        {
          if ( *((_WORD *)ItemData + 80) == 64 && (v6 & 4) != 0 )
            return (unsigned int)SHLoadIndirectString((PCWSTR)ItemData + 80, pszOutBuf, cchOutBuf, 0LL);
        }
      }
      return (unsigned int)v9;
    case 2u:
      return (unsigned int)SHValidateCmdID(a2, a3, &off_1806AA190, a4);
    case 4u:
LABEL_14:
      v9 = SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806AA190, pszOutBuf, cchOutBuf);
      if ( v9 < 0 && ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
      {
        v16 = CNewMenu::_GetItemData(v14, this[4], v15, (int)a2 + *((_DWORD *)this + 10));
        if ( v16 )
        {
          v17 = (char *)*((_QWORD *)v16 + 3);
          if ( (v6 & 4) != 0 )
            return (unsigned int)StringCchCopyW((char *)pszOutBuf, cchOutBuf, v17);
          if ( !WideCharToMultiByte(0, 0, (LPCWCH)v17, -1, (LPSTR)pszOutBuf, cchOutBuf, 0LL, 0LL) )
            return (unsigned int)ResultFromKnownLastError();
          return 0;
        }
      }
      return (unsigned int)v9;
    case 5u:
      goto LABEL_8;
    case 6u:
      return (unsigned int)SHValidateCmdID(a2, a3, &off_1806AA190, a4);
  }
  return (unsigned int)v9;
}
