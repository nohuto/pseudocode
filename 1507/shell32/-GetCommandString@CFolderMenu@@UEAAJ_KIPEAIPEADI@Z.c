/*
 * XREFs of ?GetCommandString@CFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18034AAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z @ 0x18034A980 (-FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z.c)
 */

__int64 __fastcall CFolderMenu::GetCommandString(
        HMENU *this,
        int a2,
        int a3,
        unsigned int *a4,
        PSTR pszDst,
        unsigned int cchBuf)
{
  unsigned int v7; // esi
  const struct FOLDERMENUITEMDATA *ItemByCommandId; // rdi
  const WCHAR *v9; // rcx
  PCWSTR pwszSrc; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v7 = -2147467263;
  ItemByCommandId = CFolderMenu::FindItemByCommandId((CFolderMenu *)this, this[9], a2 + *((_DWORD *)this + 24));
  if ( !ItemByCommandId )
    return v7;
  switch ( a3 )
  {
    case 0:
      goto LABEL_13;
    case 1:
      goto LABEL_9;
    case 2:
      return 0;
    case 4:
LABEL_13:
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))ItemByCommandId + 2))(
             *((_QWORD *)ItemByCommandId + 2),
             &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
             &v12);
      if ( (v7 & 0x80000000) == 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, HKEY *, PCWSTR *))(*(_QWORD *)v12 + 32LL))(v12, &hKey, &pwszSrc);
        if ( (v7 & 0x80000000) == 0 )
        {
          if ( a3 )
            v7 = StringCchCopyW(pszDst, cchBuf, (char *)pwszSrc);
          else
            v7 = SHUnicodeToAnsi(pwszSrc, pszDst, cchBuf) == 0 ? 0x80004005 : 0;
          RegCloseKey(hKey);
          CoTaskMemFree((LPVOID)pwszSrc);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return v7;
    case 5:
LABEL_9:
      v9 = (const WCHAR *)*((_QWORD *)ItemByCommandId + 6);
      if ( v9 )
      {
        if ( a3 == 5 )
          return (unsigned int)StringCchCopyW(pszDst, cchBuf, *((char **)ItemByCommandId + 6));
        else
          return SHUnicodeToAnsi(v9, pszDst, cchBuf) == 0 ? 0x80004005 : 0;
      }
      return v7;
    case 6:
      return 0;
  }
  return v7;
}
