/*
 * XREFs of ?_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@QEBGPEAPEAUHKEY__@@@Z @ 0x180569F78
 * Callers:
 *     ?Apply@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEBUAppStateUnit@@@Z @ 0x180569820 (-Apply@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEBUAppStateUnit@@@Z.c)
 *     ?_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@U_GUID@@PEAPEAUHKEY__@@@Z @ 0x18056A0AC (-_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@U_GUID@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801E3F38 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateMediumILSecurityAttributes@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1805698A0 (-CreateMediumILSecurityAttributes@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?_GetRootKeyName@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAGK@Z @ 0x18056A208 (-_GetRootKeyName@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAGK@Z.c)
 */

__int64 __fastcall CAppSyncRepository::_GetPackageKey(__int64 a1, __int64 a2, char *a3, HKEY *a4)
{
  int RootKeyName; // edi
  int MediumILSecurityAttributes; // eax
  _SECURITY_ATTRIBUTES *lpSecurityAttributes; // rbx
  LSTATUS v9; // eax
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-128h] BYREF
  WCHAR SubKey[128]; // [rsp+60h] [rbp-118h] BYREF

  RootKeyName = CAppSyncRepository::_GetRootKeyName(a1, a2, SubKey);
  if ( RootKeyName >= 0 )
  {
    RootKeyName = StringCchCatW((unsigned __int16 *)SubKey, 121LL, (char *)L"\\");
    if ( RootKeyName >= 0 )
      RootKeyName = StringCchCatW((unsigned __int16 *)SubKey, 121LL, a3);
  }
  if ( RootKeyName >= 0 )
  {
    phkResult[0] = 0LL;
    MediumILSecurityAttributes = CreateMediumILSecurityAttributes((struct _SECURITY_ATTRIBUTES **)phkResult);
    lpSecurityAttributes = (_SECURITY_ATTRIBUTES *)phkResult[0];
    RootKeyName = MediumILSecurityAttributes;
    if ( MediumILSecurityAttributes >= 0 )
    {
      v9 = RegOpenCurrentUser(0x2001Fu, phkResult);
      RootKeyName = v9;
      if ( v9 > 0 )
        RootKeyName = (unsigned __int16)v9 | 0x80070000;
      if ( RootKeyName >= 0 )
      {
        Key = RegCreateKeyExW(phkResult[0], SubKey, 0, 0LL, 0, 0x2001Fu, lpSecurityAttributes, a4, 0LL);
        RootKeyName = Key;
        if ( Key > 0 )
          RootKeyName = (unsigned __int16)Key | 0x80070000;
        RegCloseKey(phkResult[0]);
      }
    }
    CTContainer_PolicyLocalMem::DestroyMem(lpSecurityAttributes);
  }
  return (unsigned int)RootKeyName;
}
