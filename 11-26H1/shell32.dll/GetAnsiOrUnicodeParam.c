/*
 * XREFs of ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z
 * Callers:
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

const unsigned __int16 *__fastcall GetAnsiOrUnicodeParam(
        int a1,
        unsigned __int16 *a2,
        const char *a3,
        unsigned __int16 *a4,
        int cwchBuf)
{
  if ( a1 && a2 )
  {
    StringCchCopyW(a4, (unsigned int)cwchBuf, a2);
  }
  else if ( a3 )
  {
    SHAnsiToUnicode(a3, a4, cwchBuf);
  }
  else
  {
    *a4 = 0;
  }
  return (const unsigned __int16 *)((unsigned __int64)a4 & -(__int64)(*a4 != 0));
}
