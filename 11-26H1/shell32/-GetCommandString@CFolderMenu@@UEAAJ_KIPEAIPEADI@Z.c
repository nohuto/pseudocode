/*
 * XREFs of ?GetCommandString@CFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18046DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z @ 0x18046DB90 (-FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderMenu::GetCommandString(
        HMENU *this,
        int a2,
        int a3,
        unsigned int *a4,
        unsigned __int16 *pszDst,
        unsigned int cchBuf)
{
  unsigned int v7; // ebx
  const struct FOLDERMENUITEMDATA *ItemByCommandId; // rcx
  unsigned __int16 *v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  PCWSTR pwszSrc; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF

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
      v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)ItemByCommandId + 2);
      v13 = 0LL;
      v7 = (**v10)(v10, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v13);
      if ( (v7 & 0x80000000) == 0 )
      {
        hKey = 0LL;
        pwszSrc = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, HKEY *, PCWSTR *))(*(_QWORD *)v13 + 32LL))(v13, &hKey, &pwszSrc);
        if ( (v7 & 0x80000000) == 0 )
        {
          if ( a3 )
            v7 = StringCchCopyW(pszDst, cchBuf, (unsigned __int16 *)pwszSrc);
          else
            v7 = SHUnicodeToAnsi(pwszSrc, (PSTR)pszDst, cchBuf) == 0 ? 0x80004005 : 0;
          RegCloseKey(hKey);
          CoTaskMemFree((LPVOID)pwszSrc);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return v7;
    case 5:
LABEL_9:
      v9 = (unsigned __int16 *)*((_QWORD *)ItemByCommandId + 6);
      if ( v9 )
      {
        if ( a3 == 5 )
          return (unsigned int)StringCchCopyW(pszDst, cchBuf, v9);
        else
          return SHUnicodeToAnsi(v9, (PSTR)pszDst, cchBuf) == 0 ? 0x80004005 : 0;
      }
      return v7;
    case 6:
      return 0;
  }
  return v7;
}
